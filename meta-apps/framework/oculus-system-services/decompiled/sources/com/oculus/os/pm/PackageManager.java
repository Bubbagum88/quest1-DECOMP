package com.oculus.os.pm;

import android.content.Context;
import android.content.pm.IPackageStatsObserver;
import android.content.pm.PackageStats;
import android.content.pm.PermissionInfo;
import android.os.Build;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.AndroidException;
import android.util.ArrayMap;
import java.io.IOException;
import java.util.concurrent.CancellationException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.Future;
import oculus.internal.PackageManagerAdapter;

/* loaded from: classes.dex */
public class PackageManager {
    private static final String PERMISSION_ACCEPT_HANDOVER = "android.permission.ACCEPT_HANDOVER";
    private static final String PERMISSION_BACKGROUND_CAMERA = "android.permission.BACKGROUND_CAMERA";
    private static final String PERMISSION_BLUETOOTH_ADVERTISE = "android.permission.BLUETOOTH_ADVERTISE";
    private static final String PERMISSION_BLUETOOTH_CONNECT = "android.permission.BLUETOOTH_CONNECT";
    private static final String PERMISSION_BLUETOOTH_SCAN = "android.permission.BLUETOOTH_SCAN";
    private static final String PERMISSION_GROUP_NEARBY_DEVICES = "android.permission-group.NEARBY_DEVICES";
    private static final String PERMISSION_RECORD_BACKGROUND_AUDIO = "android.permission.RECORD_BACKGROUND_AUDIO";
    private static final String PERMISSION_UWB_RANGING = "android.permission.UWB_RANGING";
    private static final ArrayMap<String, String> PLATFORM_PERMISSIONS = new ArrayMap<>();
    private static final int VERSION_CODE_ANDROID_S = 31;
    private static PackageManager packageManager;

    static {
        PLATFORM_PERMISSIONS.put("android.permission.READ_CONTACTS", "android.permission-group.CONTACTS");
        PLATFORM_PERMISSIONS.put("android.permission.WRITE_CONTACTS", "android.permission-group.CONTACTS");
        PLATFORM_PERMISSIONS.put("android.permission.GET_ACCOUNTS", "android.permission-group.CONTACTS");
        PLATFORM_PERMISSIONS.put("android.permission.READ_CALENDAR", "android.permission-group.CALENDAR");
        PLATFORM_PERMISSIONS.put("android.permission.WRITE_CALENDAR", "android.permission-group.CALENDAR");
        PLATFORM_PERMISSIONS.put("android.permission.SEND_SMS", "android.permission-group.SMS");
        PLATFORM_PERMISSIONS.put("android.permission.RECEIVE_SMS", "android.permission-group.SMS");
        PLATFORM_PERMISSIONS.put("android.permission.READ_SMS", "android.permission-group.SMS");
        PLATFORM_PERMISSIONS.put("android.permission.RECEIVE_MMS", "android.permission-group.SMS");
        PLATFORM_PERMISSIONS.put("android.permission.RECEIVE_WAP_PUSH", "android.permission-group.SMS");
        PLATFORM_PERMISSIONS.put("android.permission.READ_CELL_BROADCASTS", "android.permission-group.SMS");
        PLATFORM_PERMISSIONS.put("android.permission.READ_EXTERNAL_STORAGE", "android.permission-group.STORAGE");
        PLATFORM_PERMISSIONS.put("android.permission.WRITE_EXTERNAL_STORAGE", "android.permission-group.STORAGE");
        PLATFORM_PERMISSIONS.put("android.permission.ACCESS_MEDIA_LOCATION", "android.permission-group.STORAGE");
        PLATFORM_PERMISSIONS.put("android.permission.ACCESS_FINE_LOCATION", "android.permission-group.LOCATION");
        PLATFORM_PERMISSIONS.put("android.permission.ACCESS_COARSE_LOCATION", "android.permission-group.LOCATION");
        PLATFORM_PERMISSIONS.put("android.permission.ACCESS_BACKGROUND_LOCATION", "android.permission-group.LOCATION");
        if (Build.VERSION.SDK_INT >= 31) {
            PLATFORM_PERMISSIONS.put(PERMISSION_BLUETOOTH_ADVERTISE, PERMISSION_GROUP_NEARBY_DEVICES);
            PLATFORM_PERMISSIONS.put(PERMISSION_BLUETOOTH_CONNECT, PERMISSION_GROUP_NEARBY_DEVICES);
            PLATFORM_PERMISSIONS.put(PERMISSION_BLUETOOTH_SCAN, PERMISSION_GROUP_NEARBY_DEVICES);
            PLATFORM_PERMISSIONS.put(PERMISSION_UWB_RANGING, PERMISSION_GROUP_NEARBY_DEVICES);
        }
        PLATFORM_PERMISSIONS.put("android.permission.READ_CALL_LOG", "android.permission-group.CALL_LOG");
        PLATFORM_PERMISSIONS.put("android.permission.WRITE_CALL_LOG", "android.permission-group.CALL_LOG");
        PLATFORM_PERMISSIONS.put("android.permission.PROCESS_OUTGOING_CALLS", "android.permission-group.CALL_LOG");
        PLATFORM_PERMISSIONS.put("android.permission.READ_PHONE_STATE", "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put("android.permission.READ_PHONE_NUMBERS", "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put("android.permission.CALL_PHONE", "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put("com.android.voicemail.permission.ADD_VOICEMAIL", "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put("android.permission.USE_SIP", "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put("android.permission.ANSWER_PHONE_CALLS", "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put(PERMISSION_ACCEPT_HANDOVER, "android.permission-group.PHONE");
        PLATFORM_PERMISSIONS.put("android.permission.RECORD_AUDIO", "android.permission-group.MICROPHONE");
        if (Build.VERSION.SDK_INT >= 31) {
            PLATFORM_PERMISSIONS.put(PERMISSION_RECORD_BACKGROUND_AUDIO, "android.permission-group.MICROPHONE");
        }
        PLATFORM_PERMISSIONS.put("android.permission.ACTIVITY_RECOGNITION", "android.permission-group.ACTIVITY_RECOGNITION");
        PLATFORM_PERMISSIONS.put("android.permission.CAMERA", "android.permission-group.CAMERA");
        if (Build.VERSION.SDK_INT >= 31) {
            PLATFORM_PERMISSIONS.put(PERMISSION_BACKGROUND_CAMERA, "android.permission-group.CAMERA");
        }
        PLATFORM_PERMISSIONS.put("android.permission.BODY_SENSORS", "android.permission-group.SENSORS");
        packageManager = null;
    }

    @Deprecated
    public Future<OculusPackageStats> getPackageSizeInfoAsUser(final String str, int i) throws RemoteException {
        final CompletableFuture completableFuture = new CompletableFuture();
        PackageManagerAdapter.getInstance().getPackageSizeInfoAsUser(str, i, new IPackageStatsObserver.Stub() { // from class: com.oculus.os.pm.PackageManager.1
            public void onGetStatsCompleted(PackageStats packageStats, boolean z) throws RemoteException {
                if (z) {
                    completableFuture.complete(PackageManager.convertPackageStatsToOculusPackageStats(packageStats));
                    return;
                }
                completableFuture.completeExceptionally(new CancellationException("Could not get stats for package: " + str));
            }
        });
        return completableFuture;
    }

    @Deprecated
    public Future<OculusPackageStats> getPackageSizeInfo(String str) throws RemoteException {
        return getPackageSizeInfoAsUser(str, UserHandle.myUserId());
    }

    public Future<OculusPackageStats> getPackageSizeInfoAsUser(Context context, final String str, int i) throws AndroidException, IOException {
        final CompletableFuture completableFuture = new CompletableFuture();
        PackageManagerAdapter.getInstance().getPackageSizeInfoAsUser(context, str, i, new IPackageStatsObserver.Stub() { // from class: com.oculus.os.pm.PackageManager.2
            public void onGetStatsCompleted(PackageStats packageStats, boolean z) throws RemoteException {
                if (z) {
                    completableFuture.complete(PackageManager.convertPackageStatsToOculusPackageStats(packageStats));
                    return;
                }
                completableFuture.completeExceptionally(new CancellationException("Could not get stats for package: " + str));
            }
        });
        return completableFuture;
    }

    public Future<OculusPackageStats> getPackageSizeInfo(Context context, String str) throws AndroidException, IOException {
        return getPackageSizeInfoAsUser(context, str, UserHandle.myUserId());
    }

    public static String getGroupOfPermission(PermissionInfo permissionInfo) {
        String str = PLATFORM_PERMISSIONS.get(permissionInfo.name);
        if (str == null) {
            return permissionInfo.group;
        }
        return str;
    }

    private PackageManager() {
    }

    public static synchronized PackageManager getInstance() {
        PackageManager packageManager2;
        synchronized (PackageManager.class) {
            if (packageManager == null) {
                packageManager = new PackageManager();
            }
            packageManager2 = packageManager;
        }
        return packageManager2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static OculusPackageStats convertPackageStatsToOculusPackageStats(PackageStats packageStats) {
        if (packageStats == null) {
            return null;
        }
        OculusPackageStats oculusPackageStats = new OculusPackageStats();
        oculusPackageStats.packageName = packageStats.packageName;
        oculusPackageStats.cacheSize = packageStats.cacheSize;
        oculusPackageStats.codeSize = packageStats.codeSize;
        oculusPackageStats.dataSize = packageStats.dataSize;
        oculusPackageStats.externalCacheSize = packageStats.externalCacheSize;
        oculusPackageStats.externalCodeSize = packageStats.externalCodeSize;
        oculusPackageStats.externalDataSize = packageStats.externalDataSize;
        oculusPackageStats.externalMediaSize = packageStats.externalMediaSize;
        oculusPackageStats.externalObbSize = packageStats.externalObbSize;
        return oculusPackageStats;
    }
}
