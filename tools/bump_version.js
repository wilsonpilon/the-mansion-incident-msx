// ============================================================================
// tools/bump_version.js
// Incrementa automaticamente o numero de build (Y em X.Y) a cada compilacao
// e gera src/version.h para uso no codigo C (SDCC + MSXgl).
// ============================================================================
const fs = require('fs');
const path = require('path');

const ROOT_DIR = path.resolve(__dirname, '..');
const VERSION_FILE = path.join(ROOT_DIR, 'VERSION');
const HEADER_FILE = path.join(ROOT_DIR, 'src', 'version.h');

// Mapa de codinomes por kit X (Stephen King, Neil Gaiman, Clive Barker)
const CODENAMES = {
	1: { title: 'The Shining',                     author: 'Stephen King' },
	2: { title: 'Coraline',                        author: 'Neil Gaiman'  },
	3: { title: 'The Hellbound Heart',             author: 'Clive Barker' },
	4: { title: 'The Stand',                       author: 'Stephen King' },
	5: { title: 'Neverwhere',                      author: 'Neil Gaiman'  },
	6: { title: 'Books of Blood',                  author: 'Clive Barker' },
	7: { title: 'Pet Sematary',                    author: 'Stephen King' },
	8: { title: 'The Ocean at the End of the Lane',author: 'Neil Gaiman'  },
	9: { title: 'Cabal',                           author: 'Clive Barker' },
	10:{ title: 'It',                              author: 'Stephen King' },
};

const noBump = process.argv.includes('--no-bump');

let major = 1;
let minor = 1;

if (fs.existsSync(VERSION_FILE)) {
	const raw = fs.readFileSync(VERSION_FILE, 'utf8').trim();
	const parts = raw.split('.');
	if (parts.length >= 2) {
		const parsedMajor = parseInt(parts[0], 10);
		const parsedMinor = parseInt(parts[1], 10);
		if (!isNaN(parsedMajor) && !isNaN(parsedMinor)) {
			major = parsedMajor;
			minor = parsedMinor;
		}
	}
}

if (!noBump) {
	minor += 1;
	fs.writeFileSync(VERSION_FILE, `${major}.${minor}\n`, 'utf8');
}

const info = CODENAMES[major] || { title: 'Stepford Estate', author: 'Horror Classics' };
const versionStr = `${major}.${minor}`;
const now = new Date();
const buildDate = now.toISOString().slice(0, 10);

const headerContent = `// ============================================================================
// ARQUIVO GERADO AUTOMATICAMENTE POR tools/bump_version.js - NAO EDITAR
// ============================================================================
#pragma once

#define APP_VERSION_MAJOR       ${major}
#define APP_VERSION_MINOR       ${minor}
#define APP_VERSION_STR         "${versionStr}"
#define APP_VERSION_CODENAME    "${info.title}"
#define APP_VERSION_AUTHOR      "${info.author}"
#define APP_BUILD_DATE          "${buildDate}"
`;

fs.mkdirSync(path.dirname(HEADER_FILE), { recursive: true });
fs.writeFileSync(HEADER_FILE, headerContent, 'utf8');

console.log(`[VERSION] The Mansion Incident MSX2+ -> v${versionStr} "${info.title}" (${info.author})${noBump ? ' [no-bump]' : ''}`);
