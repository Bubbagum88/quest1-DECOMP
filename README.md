# Quest 1 Developer Options

A one-tap icon for a rooted Oculus Quest 1 that opens Android's own
Developer options page. The Quest sends the usual "developer settings"
request to Meta's settings, so this app names the page directly
(`com.android.settings/.Settings$DevelopmentSettingsDashboardActivity`).

On the Quest 1 the page crashes on open because Meta's SELinux policy stops
Settings reading `/proc/zoneinfo`. Install the Magisk module
`quest1-devsettings-fix.zip` (three `sepolicy.rule` lines) first.

The APK is built by GitHub Actions (Actions tab, artifact `devoptions-N`).
After installing it, find "Developer Options" under Unknown Sources in the
app library.
