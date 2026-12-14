package com.oculus.vrshell.util;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import java.util.List;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppUtil {
    public static final List<String> SYSTEM_APP_PACKAGE_NAMES = C1Gc.A11(new String[]{"com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"});
    public static final List<String> NO_PERMISSION_SYSTEM_APP_PACKAGE_NAMES = C1Gc.A11(new String[]{"com.oculus.explore", "com.oculus.store"});
    public static final List<String> IMAGE_OVERRIDE_PACKAGE_NAMES = C1Gc.A11(new String[]{"com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"});
    public static final List<String> UNINSTALL_RESTRICTED_PACKAGE_NAMES = C1Gc.A11(new String[]{"com.oculus.fitnesstracker", "com.oculus.gamingactivity", "com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv", "com.oculus.assistant", PackageUtil.PACKAGE_NAME_GUIDEBOOK});
    public static final List<String> VISIBLE_INTERNAL_APPS = C1Gc.A11(new String[]{"com.oculus.store", "com.oculus.explore"});

    public static int getAppProgress(@Nullable App app) {
        if (app == null) {
            return 0;
        }
        AppStatus appStatus = app.status;
        if (appStatus == AppStatus.INSTALLING) {
            return 100;
        }
        if (appStatus != AppStatus.DOWNLOADING_AND_LAUNCHABLE && appStatus != AppStatus.DOWNLOADING) {
            return 0;
        }
        long j = app.downloadSizeBytes;
        if (j != 0) {
            return (int) ((app.downloadedSizeBytes * 100) / j);
        }
        return 0;
    }

    public static /* synthetic */ boolean lambda$excludeAutoInstallApps$5(App app) {
        return !"com.facebook.horizon".equals(app.packageName);
    }

    public static /* synthetic */ boolean lambda$excludeHiddenApps$0(App app) {
        Category category = app.category;
        if (category == Category.ENVIRONMENTS || category == Category.ENVIRONMENT_CUSTOMIZATION || category == Category.TRACKED_KEYBOARD) {
            return false;
        }
        return category != Category.INTERNAL || VISIBLE_INTERNAL_APPS.contains(app.packageName);
    }

    public static /* synthetic */ boolean lambda$excludeInstallingApps$6(App app) {
        AppStatus appStatus = app.status;
        return (appStatus == AppStatus.INSTALLING || appStatus == AppStatus.DOWNLOADING || appStatus == AppStatus.DOWNLOADING_AND_LAUNCHABLE || appStatus == AppStatus.DOWNLOAD_QUEUED) ? false : true;
    }

    public static /* synthetic */ boolean lambda$excludeSystemApps$1(App app) {
        return !SYSTEM_APP_PACKAGE_NAMES.contains(app.packageName);
    }

    public static /* synthetic */ boolean lambda$excludeSystemAppsWithNoUserPermissions$2(App app) {
        return !NO_PERMISSION_SYSTEM_APP_PACKAGE_NAMES.contains(app.packageName);
    }

    public static List<App> excludeAutoInstallApps(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeAutoInstallApps$5((App) obj);
            }
        }));
    }

    public static List<App> excludeDemos(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return TextUtils.isEmpty(((App) obj).isDemoOf);
            }
        }));
    }

    public static List<App> excludeHiddenApps(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda2
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeHiddenApps$0((App) obj);
            }
        }));
    }

    public static List<App> excludeIncompatibleApps(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean A1Z;
                A1Z = C1Gd.A1Z(((App) obj).status, AppStatus.INCOMPATIBLE);
                return A1Z;
            }
        }));
    }

    public static List<App> excludeInstallingApps(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeInstallingApps$6((App) obj);
            }
        }));
    }

    public static List<App> excludeSystemApps(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda5
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeSystemApps$1((App) obj);
            }
        }));
    }

    public static List<App> excludeSystemAppsWithNoUserPermissions(List<App> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.vrshell.util.AppUtil$$ExternalSyntheticLambda6
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AppUtil.lambda$excludeSystemAppsWithNoUserPermissions$2((App) obj);
            }
        }));
    }
}
