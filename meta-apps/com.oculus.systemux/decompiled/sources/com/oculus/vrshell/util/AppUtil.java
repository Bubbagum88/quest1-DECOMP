package com.oculus.vrshell.util;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AppUtil {
    public static final List<String> SYSTEM_APP_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"));
    private static final List<String> NO_PERMISSION_SYSTEM_APP_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store"));
    public static final List<String> IMAGE_OVERRIDE_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"));
    public static final List<String> UNINSTALL_RESTRICTED_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.fitnesstracker", "com.oculus.gamingactivity", "com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv", "com.oculus.assistant", PackageUtil.PACKAGE_NAME_GUIDEBOOK));
    public static final List<String> VISIBLE_INTERNAL_APPS = new ArrayList(Arrays.asList("com.oculus.store", "com.oculus.explore"));

    public static List<App> excludeHiddenApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$_SdzR9RTbePitKbo6k5hOyDR5BE
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeHiddenApps$0((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeHiddenApps$0(App app) {
        return (app.category == Category.ENVIRONMENTS || app.category == Category.ENVIRONMENT_CUSTOMIZATION || app.category == Category.TRACKED_KEYBOARD || (app.category == Category.INTERNAL && !VISIBLE_INTERNAL_APPS.contains(app.packageName))) ? false : true;
    }

    public static List<App> excludeSystemApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$RuwLWv077OXIhDyJL-IsWaV5Vko
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeSystemApps$1((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeSystemApps$1(App app) {
        return !SYSTEM_APP_PACKAGE_NAMES.contains(app.packageName);
    }

    public static List<App> excludeSystemAppsWithNoUserPermissions(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$Vv3s0P8TqnDSNIlyrIkxbB3b-Qw
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeSystemAppsWithNoUserPermissions$2((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeSystemAppsWithNoUserPermissions$2(App app) {
        return !NO_PERMISSION_SYSTEM_APP_PACKAGE_NAMES.contains(app.packageName);
    }

    public static List<App> excludeIncompatibleApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$11sqcUpWFXSIx_41O2f5sQ1fWFg
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeIncompatibleApps$3((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeIncompatibleApps$3(App app) {
        return app.status != AppStatus.INCOMPATIBLE;
    }

    public static List<App> excludeDemos(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$8VR15_fDHboRzcYMRlWjvCkw7IY
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return TextUtils.isEmpty(((App) obj).isDemoOf);
            }
        }).collect(Collectors.toList());
    }

    public static List<App> excludeAutoInstallApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$nfF6O5wmPXEQoHTuxz2A2fSWLW4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeAutoInstallApps$5((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeAutoInstallApps$5(App app) {
        return !"com.facebook.horizon".equals(app.packageName);
    }

    public static List<App> excludeInstallingApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.-$$Lambda$AppUtil$Goehc1PtY1dG6jB3YYjsVClUEs0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeInstallingApps$6((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$excludeInstallingApps$6(App app) {
        return (app.status == AppStatus.INSTALLING || app.status == AppStatus.DOWNLOADING || app.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE || app.status == AppStatus.DOWNLOAD_QUEUED) ? false : true;
    }

    public static int getAppProgress(@Nullable App app) {
        if (app == null) {
            return 0;
        }
        if (app.status == AppStatus.INSTALLING) {
            return 100;
        }
        if ((app.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE || app.status == AppStatus.DOWNLOADING) && app.downloadSizeBytes != 0) {
            return (int) ((app.downloadedSizeBytes * 100) / app.downloadSizeBytes);
        }
        return 0;
    }
}
