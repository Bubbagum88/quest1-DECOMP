package com.oculus.vrshell.util;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryFilterUtil {
    private static final int MAX_QUEUED_APP_COUNT_IN_INSTALLED = 5;
    public static final List<String> HIDDEN_IN_ALL_PACKAGE_NAMES = new ArrayList(Arrays.asList(FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME));
    public static final List<String> OCULUS_APP_PACKAGE_NAMES = new ArrayList(Arrays.asList(FakeAppUtil.EVENTS_PACKAGE_NAME, PackageUtil.PACKAGE_NAME_QUILL_PLAYER, PackageUtil.PACKAGE_NAME_CINEMA, "com.oculus.fitnesstracker", "com.oculus.gamingactivity", "com.oculus.venues", "com.oculus.browser", "com.oculus.tv", PackageUtil.PACKAGE_NAME_MEDIA_GALLERY, "com.oculus.explore", "com.oculus.systemsearch", "com.oculus.store", "com.oculus.helpcenter", FakeAppUtil.SOCIAL_PACKAGE_NAME, FakeAppUtil.FILE_MANAGER_PACKAGE_NAME, FakeAppUtil.FILE_VIEWER_PACKAGE_NAME, FakeAppUtil.SETTINGS_PACKAGE_NAME, "com.oculus.assistant", FakeAppUtil.SHARE_PACKAGE_NAME, FakeAppUtil.MESSENGER_PACKAGE_NAME, FakeAppUtil.FB_MESSENGER_PACKAGE_NAME));
    public static final List<String> TUTORIAL_PACKAGE_NAMES = new ArrayList(Arrays.asList(FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME, PackageUtil.PACKAGE_NAME_FIRST_STEPS, PackageUtil.PACKAGE_NAME_FIRST_STEPS_MIRAMAR, PackageUtil.PACKAGE_NAME_FIRST_CONTACT, "com.oculus.assistant"));

    public static List<App> filterMigratableApps(List<App> list, List<String> list2) {
        return filterAppsByPlatform(AppUtil.excludeInstallingApps(filterAppsByFilter(AppUtil.excludeAutoInstallApps(excludeTutorials(AppUtil.excludeDemos(excludePrototypes(AppUtil.excludeIncompatibleApps(AppUtil.excludeSystemApps(AppUtil.excludeHiddenApps(list))), list2)))), LibraryFilter.NOT_INSTALLED, list2)), LibraryPlatform.ANDROID_6DOF);
    }

    public static List<App> excludePrototypes(List<App> list, final List<String> list2) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$V86902R4ZlO_iBNwfCscr-CbaCU
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryFilterUtil.lambda$excludePrototypes$0(list2, (App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludePrototypes$0(List list, App app) {
        return !isAppPrototype(app, (List<String>) list);
    }

    public static List<App> filterAppsByPlatform(List<App> list, @Nullable LibraryPlatform libraryPlatform) {
        final SupportedPlatform supportedPlatform;
        if (libraryPlatform == null) {
            return list;
        }
        if (libraryPlatform == LibraryPlatform.ANDROID_6DOF) {
            supportedPlatform = SupportedPlatform.ANDROID_6DOF;
        } else {
            supportedPlatform = SupportedPlatform.ANDROID;
        }
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$ZX3TR_BTDYojo73YBHDlJXBUCXI
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryFilterUtil.lambda$filterAppsByPlatform$1(supportedPlatform, (App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$filterAppsByPlatform$1(SupportedPlatform supportedPlatform, App app) {
        return app.platform == supportedPlatform;
    }

    public static List<App> filterAppsByFilter(List<App> list, @Nullable LibraryFilter libraryFilter, final List<String> list2) {
        if (libraryFilter != LibraryFilter.INSTALLED_PROTOTYPES && libraryFilter != LibraryFilter.PROTOTYPES) {
            list = excludePrototypes(list, list2);
        }
        if (libraryFilter == null) {
            return filterHiddenApps(list);
        }
        switch (libraryFilter) {
            case INSTALLED:
                List<App> list3 = (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$vLLfdBCfjMKEGloOb3IhI-p1GQI
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return LibraryFilterUtil.lambda$filterAppsByFilter$4((App) obj);
                    }
                }).collect(Collectors.toList());
                int i = 0;
                for (int i2 = 0; i2 < list.size() && i < 5; i2++) {
                    App app = list.get(i2);
                    if (app.status == AppStatus.DOWNLOAD_QUEUED) {
                        list3.add(app);
                        i++;
                    }
                }
                break;
            case INSTALLED_PROTOTYPES:
            case PROTOTYPES:
                List<App> list4 = (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$mt0ETr7uC-GLGv52hxFV2iJ7x30
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return LibraryFilterUtil.isAppPrototype((App) obj, (List<String>) list2);
                    }
                }).collect(Collectors.toList());
                if (libraryFilter == LibraryFilter.INSTALLED_PROTOTYPES) {
                    break;
                }
                break;
        }
        return filterHiddenApps(list);
    }

    static /* synthetic */ boolean lambda$filterAppsByFilter$4(App app) {
        return app.status == AppStatus.INSTALLED || app.status == AppStatus.DOWNLOADING || app.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE || app.status == AppStatus.INCOMPLETE_AND_LAUNCHABLE || app.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE || app.status == AppStatus.INSTALLING || app.status == AppStatus.UNINSTALLING;
    }

    static /* synthetic */ boolean lambda$filterAppsByFilter$5(App app) {
        return AppTileUtil.appHasPendingUpdate(app) || app.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE;
    }

    static /* synthetic */ boolean lambda$filterAppsByFilter$6(App app) {
        return app.versionCode == LibraryDBContract.VERSION_NOT_INSTALLED && (app.status == AppStatus.ENTITLED || app.status == AppStatus.INSTALL_AVAILABLE || app.status == AppStatus.INCOMPATIBLE || app.status == AppStatus.DOWNLOADING || app.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE || app.status == AppStatus.INCOMPLETE_AND_LAUNCHABLE || app.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE || app.status == AppStatus.DOWNLOAD_QUEUED || app.status == AppStatus.INSTALLING);
    }

    static /* synthetic */ boolean lambda$filterAppsByFilter$7(App app) {
        return !TextUtils.isEmpty(app.isDemoOf);
    }

    static /* synthetic */ boolean lambda$filterAppsByFilter$10(App app) {
        return app.status == AppStatus.INSTALLED;
    }

    static /* synthetic */ boolean lambda$filterAppsByFilter$11(App app) {
        return app.grantReason == GrantReason.SHARED_ON_DEVICE;
    }

    public static List<App> filterHiddenApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$2P0DQwcgIWtFg0HlhemecIHK6bY
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryFilterUtil.lambda$filterHiddenApps$12((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$filterHiddenApps$12(App app) {
        return !HIDDEN_IN_ALL_PACKAGE_NAMES.contains(app.packageName);
    }

    public static boolean isAppPrototype(@Nullable final App app, List<String> list) {
        return list.stream().anyMatch(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$Z0YTs56Fanuq6dixf5pOl8ytoeI
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryFilterUtil.isAppPrototype(app, (String) obj);
            }
        });
    }

    public static boolean isAppPrototype(@Nullable App app, String str) {
        return (TextUtils.isEmpty(str) || app == null || !str.equals(app.applicationOrganizationId)) ? false : true;
    }

    public static List<App> excludeTutorials(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$LibraryFilterUtil$Sl4zLwIZPXVYDwaIaw8teKvacdI
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryFilterUtil.lambda$excludeTutorials$14((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeTutorials$14(App app) {
        return !TUTORIAL_PACKAGE_NAMES.contains(app.packageName);
    }
}
