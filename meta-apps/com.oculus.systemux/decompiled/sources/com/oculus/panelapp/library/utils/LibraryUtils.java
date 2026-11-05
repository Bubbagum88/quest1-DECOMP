package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryFilterUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.Locale;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryUtils {
    private static final String LIBRARY_SHARED_PREFERENCES_FILE = "library_v2_state";
    private static final String TAG = LoggingUtil.tag(LibraryUtils.class);
    public static final String LIBRARY_SYNCING_TAG = LoggingUtil.tag("LibrarySyncing");
    public static final String LIBRARY_TTI_TAG = LoggingUtil.tag("LibraryTTI");
    private static final List<String> LOCAL_ACCOUNT_COMPATIBLE_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.browser", FakeAppUtil.FILE_MANAGER_PACKAGE_NAME, FakeAppUtil.SETTINGS_PACKAGE_NAME));
    public static final List<String> SYSTEM_APP_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv", FakeAppUtil.FB_MESSENGER_PACKAGE_NAME));
    public static final List<String> IMAGE_OVERRIDE_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"));

    public static List<App> excludeLocalAccountIncompatibleApps(List<App> list) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$Fd5n3qN4PX8_MACpYwWDf_NtYVw
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryUtils.LOCAL_ACCOUNT_COMPATIBLE_PACKAGE_NAMES.contains(((App) obj).packageName);
            }
        }).collect(Collectors.toList());
    }

    public static List<App> filterLibraryDefaultViewAllApps(List<App> list, List<String> list2) {
        return (List) LibraryFilterUtil.excludePrototypes(list, list2).stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$FyUSrvZ2jr8DI_w4TFGPGUuHRP4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryUtils.lambda$filterLibraryDefaultViewAllApps$1((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$filterLibraryDefaultViewAllApps$1(App app) {
        return app.status == AppStatus.INSTALLED || app.status == AppStatus.INSTALLING || app.status == AppStatus.DOWNLOADING || app.status == AppStatus.DOWNLOAD_QUEUED || (app.status == AppStatus.ENTITLED && app.totalActivitySecs == 0);
    }

    public static List<App> filterLibraryDefaultViewNotInstalledApps(List<App> list, List<String> list2) {
        return (List) LibraryFilterUtil.excludePrototypes(list, list2).stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$tqps29juuzuXxpWAK7wVn0SKTbY
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryUtils.lambda$filterLibraryDefaultViewNotInstalledApps$2((App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$filterLibraryDefaultViewNotInstalledApps$2(App app) {
        return app.status == AppStatus.ENTITLED && app.totalActivitySecs > 0;
    }

    public static List<UnknownSource> filter3PCompanyManagedApps(List<UnknownSource> list, @Nullable final String str) {
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$l3BePPgti-zgp33jj4OgVaGDLy8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryUtils.isUnknownSource3PCompanyManaged((UnknownSource) obj, str);
            }
        }).collect(Collectors.toList());
    }

    public static boolean isUnknownSource3PCompanyManaged(UnknownSource unknownSource, @Nullable String str) {
        return unknownSource.getPackageName().equals(str) || (unknownSource.getInstallerName() != null && unknownSource.getInstallerName().equals(str));
    }

    public static List<App> filterAppsByKeyword(List<App> list, String str) {
        final String lowerCase = str.toLowerCase(Locale.getDefault());
        final String lowerCase2 = str.toLowerCase(Locale.US);
        return (List) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$3pJ7orN8f1NBnZbJrINOXnsSqNc
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryUtils.lambda$filterAppsByKeyword$4(lowerCase, lowerCase2, (App) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ boolean lambda$filterAppsByKeyword$4(String str, String str2, App app) {
        return app.displayName.toLowerCase(Locale.getDefault()).contains(str) || app.displayName.toLowerCase(Locale.US).contains(str2);
    }

    /* renamed from: com.oculus.panelapp.library.utils.LibraryUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter = new int[LibrarySorter.values().length];

        static {
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.MOST_RECENT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.LEAST_RECENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.A_TO_Z.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[LibrarySorter.Z_TO_A.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static void sortUnknownSourcesBySorter(List<UnknownSource> list, LibrarySorter librarySorter) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$tablet$library$common$models$LibrarySorter[librarySorter.ordinal()];
        if (i == 1 || i == 2) {
            Collections.sort(list, new Comparator() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$iIJyDl80Snnmk5gZDU8b3aBIx_Y
                @Override // java.util.Comparator
                public final int compare(Object obj, Object obj2) {
                    return LibraryUtils.lambda$sortUnknownSourcesBySorter$5((UnknownSource) obj, (UnknownSource) obj2);
                }
            });
            if (librarySorter == LibrarySorter.LEAST_RECENT) {
                Collections.reverse(list);
                return;
            }
            return;
        }
        if (i == 3 || i == 4) {
            Collections.sort(list, new Comparator() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$nGgxsTxfiJsMITS6h2iQHe3ff_U
                @Override // java.util.Comparator
                public final int compare(Object obj, Object obj2) {
                    return ((UnknownSource) obj).getApplicationName().compareTo(((UnknownSource) obj2).getApplicationName());
                }
            });
            if (librarySorter == LibrarySorter.Z_TO_A) {
                Collections.reverse(list);
            }
        }
    }

    static /* synthetic */ int lambda$sortUnknownSourcesBySorter$5(UnknownSource unknownSource, UnknownSource unknownSource2) {
        return (unknownSource2.getLastModified() > unknownSource.getLastModified() ? 1 : (unknownSource2.getLastModified() == unknownSource.getLastModified() ? 0 : -1));
    }

    public static void openUriWithBrowser(String str, LibraryPanelApp libraryPanelApp) {
        Log.d(TAG, String.format("Launching %s", str));
        libraryPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER.path(), str);
        libraryPanelApp.logButtonClick(ClickEventButtonId.AUI_LIBRARY_BROWSER);
    }

    public static void promoteAvailableApps(List<App> list, boolean z, boolean z2) {
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        for (App app : list) {
            if (LibraryAppUtils.isAppAvailable(z, z2, app)) {
                arrayList.add(app);
            } else {
                arrayList2.add(app);
            }
        }
        list.clear();
        list.addAll(arrayList);
        list.addAll(arrayList2);
    }

    public static boolean appsContainPrototypes(Collection<App> collection, @Nullable LibraryPlatform libraryPlatform, final List<String> list) {
        final SupportedPlatform supportedPlatform;
        if (libraryPlatform == LibraryPlatform.ANDROID_6DOF) {
            supportedPlatform = SupportedPlatform.ANDROID_6DOF;
        } else {
            supportedPlatform = SupportedPlatform.ANDROID;
        }
        return ((List) collection.stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryUtils$AQrlof4WOisUsH-7602ZSWQuOUc
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LibraryUtils.lambda$appsContainPrototypes$7(list, supportedPlatform, (App) obj);
            }
        }).collect(Collectors.toList())).size() > 0;
    }

    static /* synthetic */ boolean lambda$appsContainPrototypes$7(List list, SupportedPlatform supportedPlatform, App app) {
        return LibraryFilterUtil.isAppPrototype(app, (List<String>) list) && app.platform == supportedPlatform;
    }

    public static boolean isAppInstalled(Context context, String str) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            try {
                if (packageManager.getPackageInfo(str, 0) != null) {
                    return true;
                }
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        return false;
    }

    public static SharedPreferences loadSharedPreferences(Context context) {
        return context.getSharedPreferences(LIBRARY_SHARED_PREFERENCES_FILE, 0);
    }
}
