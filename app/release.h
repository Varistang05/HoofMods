#pragma once
/* fill these in b4 uploading */

#define HM_VERSION_TEXT L"1.2.0" /* change FILEVERSION and "FileVersion" in app.rc too */

/* "Whats new" popup ppl see once after updating, one bullet per line */
#define HM_WHATS_NEW L"\x2022 A whole new look, your mods are sorted into Horses, Rider, Farm and more\n\x2022 Search box to find your mods fast\n\x2022 BepInEx mods have their own colour and one switch at the top\n\x2022 Bug fixes and small improvements"

/* where ppl get ReShade from. leave empty and theres no Get ReShade link */
#define HM_RESHADE_URL L"https://reshade.me/#download"

/* where ppl get new versions, the update note + popup open this. leave it empty and theres no button */
#define HM_UPDATE_URL L"https://www.patreon.com/cw/Varistang"

/* where Update now downloads the new version from, %ls = the version (twice). the version file needs the zips SHA256 on line 2 */
#define HM_UPDATE_ZIP_URL L"https://github.com/Varistang05/HoofMods/releases/download/v%ls/HoofMods_v%ls.zip"

/* where bug reports go: the bug report popup opens this link + shows the email */
#define HM_REPORT_URL L"https://www.patreon.com/cw/Varistang"
#define HM_REPORT_EMAIL L"varistang05@gmail.com"

/* link to a tiny text file w/ the newest version on the first line, like "1.0.1" (a raw GitHub file works)
   leave it empty and HoofMods never checks for updates or goes online */
#define HM_VERSION_FILE_URL L"https://raw.githubusercontent.com/Varistang05/HoofMods/main/version.txt"

/* 1 = update check is built in (needs HM_VERSION_FILE_URL and winhttp linked, build.bat does that)
   0 = no internet code at all, antivirus programs like that better */
#define HM_CHECK_UPDATES 1
