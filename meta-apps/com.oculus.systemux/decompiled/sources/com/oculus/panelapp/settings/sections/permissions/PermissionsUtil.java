package com.oculus.panelapp.settings.sections.permissions;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.PermissionInfo;
import android.os.Process;
import android.os.UserHandle;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.permissions.PermissionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.LibrarySortUtil;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.function.Predicate;
import java.util.stream.Collectors;

/* loaded from: classes2.dex */
public class PermissionsUtil {
    private static final String TAG = LoggingUtil.tag(PermissionsUtil.class);

    public interface GetAppsCallback {
        void onResult(List<App> list, Executor executor);
    }

    public static Map<PermissionGroup, List<AppPermission>> getDangerousPermissionGroupsFromApps(Context context, List<App> list) {
        HashMap map = new HashMap();
        Iterator<App> it = list.iterator();
        while (it.hasNext()) {
            for (AppPermission appPermission : getDangerousPermissionsForApp(context, it.next())) {
                PermissionGroup permissionGroup = appPermission.getPermissionGroup();
                List arrayList = (List) map.get(permissionGroup);
                if (arrayList == null) {
                    arrayList = new ArrayList();
                }
                arrayList.add(appPermission);
                map.put(permissionGroup, arrayList);
            }
        }
        return map;
    }

    public static boolean isPermissionGranted(Context context, List<AppPermission> list, String str) {
        PackageManager packageManager = context.getPackageManager();
        Iterator<AppPermission> it = list.iterator();
        while (it.hasNext()) {
            if (packageManager.checkPermission(it.next().getName(), str) == 0) {
                return true;
            }
        }
        return false;
    }

    public static boolean grantPermissionForApp(Context context, String str, List<AppPermission> list) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        PackageManager packageManager = context.getPackageManager();
        try {
            Method declaredMethod = packageManager.getClass().getDeclaredMethod("grantRuntimePermission", String.class, String.class, UserHandle.class);
            Iterator<AppPermission> it = list.iterator();
            while (it.hasNext()) {
                try {
                    declaredMethod.invoke(packageManager, str, it.next().getName(), Process.myUserHandle());
                } catch (InvocationTargetException e) {
                    Log.e(TAG, "Call to grant permission failed", e);
                }
            }
            return true;
        } catch (IllegalAccessException | NoSuchMethodException unused) {
            Log.e(TAG, "Unable to access method to grant runtime permission");
            return false;
        }
    }

    public static void revokePermissionForAllApps(Context context, String str) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        for (App app : AppUtil.excludeSystemAppsWithNoUserPermissions(AppUtil.excludeHiddenApps((List) LibraryApiUtil.getApplications_BLOCKING(context).stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.permissions.-$$Lambda$PermissionsUtil$Bi_aMU382rnPnaq7Y2ONwffUEjw
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return PermissionsUtil.lambda$revokePermissionForAllApps$0((App) obj);
            }
        }).collect(Collectors.toList())))) {
            if (com.oculus.common.settings.permissions.PermissionsUtil.getRequestedPermissionsForApp(context, app.packageName).contains(str)) {
                Log.d(TAG, "Revoking " + app.packageName + " " + str + " permission");
                revokePermissionForApp(context, app.packageName, Arrays.asList(str));
            }
        }
    }

    static /* synthetic */ boolean lambda$revokePermissionForAllApps$0(App app) {
        return app.status == AppStatus.INSTALLED || app.status == AppStatus.UNINSTALLING;
    }

    public static boolean revokePermissionForApp(Context context, String str, List<String> list) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            Log.w(TAG, "PackageManager is empty");
            return false;
        }
        try {
            Method declaredMethod = packageManager.getClass().getDeclaredMethod("revokeRuntimePermission", String.class, String.class, UserHandle.class);
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                try {
                    declaredMethod.invoke(packageManager, str, it.next(), Process.myUserHandle());
                } catch (InvocationTargetException e) {
                    Log.e(TAG, "Call to revoke permission failed ", e);
                }
            }
            return true;
        } catch (IllegalAccessException | NoSuchMethodException unused) {
            Log.e(TAG, "Unable to access method to revoke runtime permission");
            return false;
        }
    }

    public static List<AppPermission> getDangerousPermissionsForApp(Context context, App app) throws PackageManager.NameNotFoundException {
        ArrayList arrayList = new ArrayList();
        PackageManager packageManager = context.getPackageManager();
        for (String str : com.oculus.common.settings.permissions.PermissionsUtil.getRequestedPermissionsForApp(context, app.packageName)) {
            try {
                if (isPermissionSupported(context, str)) {
                    PermissionInfo permissionInfo = packageManager.getPermissionInfo(str, 0);
                    if ((permissionInfo.protectionLevel & 1) != 0) {
                        String groupOfPermission = com.oculus.os.pm.PackageManager.getGroupOfPermission(permissionInfo);
                        arrayList.add(new AppPermission(app, str, new PermissionGroup(groupOfPermission, packageManager.getPermissionGroupInfo(groupOfPermission, 0).loadLabel(packageManager).toString()), permissionInfo.loadLabel(packageManager).toString()));
                    }
                }
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        return arrayList;
    }

    public static void getApps(final Context context, final GetAppsCallback getAppsCallback) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.permissions.-$$Lambda$PermissionsUtil$WIUf2YR5kadJtLiidGIdZXWOhyc
            @Override // java.lang.Runnable
            public final void run() {
                PermissionsUtil.lambda$getApps$2(context, getAppsCallback);
            }
        });
    }

    static /* synthetic */ void lambda$getApps$2(Context context, GetAppsCallback getAppsCallback) {
        List<App> listExcludeSystemAppsWithNoUserPermissions = AppUtil.excludeSystemAppsWithNoUserPermissions(AppUtil.excludeHiddenApps((List) LibraryApiUtil.getApplications_BLOCKING(context).stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.permissions.-$$Lambda$PermissionsUtil$yTvuncZD5WPxNz1dzvhXXJrbTwU
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return PermissionsUtil.lambda$getApps$1((App) obj);
            }
        }).collect(Collectors.toList())));
        LibrarySortUtil.sortAppsBySorter(listExcludeSystemAppsWithNoUserPermissions, LibrarySorter.A_TO_Z);
        getAppsCallback.onResult(listExcludeSystemAppsWithNoUserPermissions, UiThreadExecutor.getInstance());
    }

    static /* synthetic */ boolean lambda$getApps$1(App app) {
        return app.status == AppStatus.INSTALLED || app.status == AppStatus.UNINSTALLING;
    }

    public static void sortPermissionGroupsByDisplayName(List<PermissionGroup> list) {
        Collections.sort(list, new Comparator() { // from class: com.oculus.panelapp.settings.sections.permissions.-$$Lambda$PermissionsUtil$BJxq9ShAdWY9-Lnn4bM6_RSIRQg
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return ((PermissionGroup) obj).getDisplayName().compareTo(((PermissionGroup) obj2).getDisplayName());
            }
        });
    }

    private static boolean isPermissionSupported(Context context, String str) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return true;
        }
        if (!PermissionNames.ET_PERMISSION.equalsIgnoreCase(str) || packageManager.hasSystemFeature("oculus.hardware.vr.eyetracking")) {
            return (!PermissionNames.FT_PERMISSION.equalsIgnoreCase(str) || packageManager.hasSystemFeature("oculus.hardware.vr.facetracking")) && !PermissionNames.BODY_TRACKING_PERMISSION.equalsIgnoreCase(str);
        }
        return false;
    }
}
