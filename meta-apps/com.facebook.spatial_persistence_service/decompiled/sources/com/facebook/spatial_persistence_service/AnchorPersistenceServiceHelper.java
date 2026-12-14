package com.facebook.spatial_persistence_service;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.vrshell.Constants;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.Version;
import java.io.File;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Locale;

/* loaded from: classes.dex */
public class AnchorPersistenceServiceHelper {
    public static final String GK_ANCHOR_DB = "oculus_spatial_anchor_db";
    public static final String GK_IAAPI_V2 = "oculus_spatial_anchor_iaapi_v2";
    public static final String GK_SCENE_MANAGER = "oculus_spatial_anchor_scene_manager";
    public static final String GK_SPS_DURABLE = "oculus_spatial_anchor_sps_durable";
    public static final String SYSPROP_SPS_DURABLE = "persist.spatial_anchor.sps_durable";
    private static final String TAG = AnchorPersistenceServiceHelper.class.getSimpleName();
    private static final Object lock = new Object();
    private final Service service;

    @Nullable
    private String userAgent = null;

    @Nullable
    private String filesDir = null;

    @Nullable
    private String cacheDir = null;

    public native void runAnchorPersistenceService(Object obj, String str, String str2, int i, boolean[] zArr, String str3);

    public native void shutdownAnchorPersistenceService();

    static {
        System.loadLibrary("jni");
    }

    public AnchorPersistenceServiceHelper(Service service) {
        this.service = service;
    }

    public void startForeground() {
        NotificationChannel chan = new NotificationChannel("com.facebook.spatial_persistence_service", "SPS Foreground", 0);
        chan.setLockscreenVisibility(0);
        NotificationManager manager = (NotificationManager) this.service.getSystemService("notification");
        if (manager != null) {
            manager.createNotificationChannel(chan);
            Bundle notificationExtras = new Bundle();
            notificationExtras.putString("oculus_notification_type", "SPS Foreground");
            notificationExtras.putBoolean(Constants.EXTRA_VRSHELL_AUI_PERSIST, false);
            Notification notification = new Notification.Builder(this.service).setPriority(-1).setSmallIcon(android.R.drawable.ic_dialog_info).setContentTitle("SPS Foreground").setExtras(notificationExtras).setChannelId("com.facebook.spatial_persistence_service").build();
            this.service.startForeground(1, notification);
            return;
        }
        Log.e(TAG, "Cannot get NotificationManager system service");
    }

    public static String[] getPackageRequestedFeatures(Context ctx, String packageName) {
        PackageInfo info = getPackageInfo(ctx, packageName, 16384);
        if (info == null) {
            Log.e(TAG, "Cannot get valid PackageInfo in getPackageRequestedFeatures");
        } else if (info.reqFeatures == null) {
            Log.w(TAG, "PackageInfo.reqFeatures is null");
        } else {
            ArrayList<String> featuresList = new ArrayList<>();
            for (FeatureInfo f : info.reqFeatures) {
                if (f.name != null) {
                    featuresList.add(f.name);
                }
            }
            String[] featuresArray = (String[]) featuresList.toArray(new String[0]);
            return featuresArray;
        }
        return new String[0];
    }

    public static String[] getPackageRequestedPermissions(Context ctx, String packageName) {
        PackageInfo info = getPackageInfo(ctx, packageName, 4096);
        if (info == null) {
            Log.e(TAG, "Cannot get valid PackageInfo in getPackageRequestedPermissions");
        } else if (info.requestedPermissions == null) {
            Log.w(TAG, "PackageInfo.requestedPermissions is null");
        } else {
            return info.requestedPermissions;
        }
        return new String[0];
    }

    @Nullable
    private static PackageInfo getPackageInfo(Context ctx, String packageName, int flags) {
        try {
            PackageManager manager = ctx.getPackageManager();
            if (manager == null) {
                Log.e(TAG, "Fail to get current context's package manager");
                return null;
            }
            return manager.getPackageInfo(packageName, flags);
        } catch (Throwable e) {
            Log.e(TAG, "Exception thrown in getPackageInfo", e);
            return null;
        }
    }

    public void registerDumpService() {
        if (Version.CURRENT_SDK_VERSION >= 92) {
            DumpsysProxyClientService.register(this.service, AnchorPersistenceDumpService.class, "SPS");
        } else {
            Intent startServiceIntent = new Intent(this.service, (Class<?>) AnchorPersistenceDumpService.class);
            this.service.startService(startServiceIntent);
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private int getUserId() {
        try {
            Method m = Context.class.getMethod("getUserId", new Class[0]);
            Object o = m.invoke(this.service, new Object[0]);
            int userId = ((Integer) o).intValue();
            Log.d(TAG, "UserId: " + userId);
            return userId;
        } catch (Exception e) {
            Log.e(TAG, "Exception caught: exception: " + e.getClass().toString() + "; message: " + e.getMessage(), e);
            Log.w(TAG, "Cannot find UserId, return invalid userId -1");
            return -1;
        }
    }

    public void runNativeService() {
        String cacheDir = getCacheDir();
        String filesDir = getFilesDir();
        boolean[] boolGkValues = getGatekeepers();
        boolean iaapiV2Enabled = boolGkValues[0];
        boolean anchorDbEnabled = boolGkValues[1];
        boolean spsDurable = AnchorSystemProperties.getBoolean(SYSPROP_SPS_DURABLE, boolGkValues[2]);
        boolGkValues[2] = spsDurable;
        boolean sceneManagerEnabled = boolGkValues[3];
        String userAgent = getUserAgent();
        int userId = getUserId();
        Log.i(TAG, " userId: " + userId + "; cacheDir: " + cacheDir + "; filesDir: " + filesDir + " iaapiV2: " + iaapiV2Enabled + " anchorDb: " + anchorDbEnabled + " spsDurable: " + spsDurable + " userAgent: " + userAgent + " sceneManagerEnabled: " + sceneManagerEnabled);
        synchronized (lock) {
            try {
                try {
                    runAnchorPersistenceService(this.service.getBaseContext(), cacheDir, filesDir, userId, boolGkValues, userAgent);
                } catch (Throwable th) {
                    th = th;
                    throw th;
                }
            } catch (Throwable th2) {
                th = th2;
            }
        }
    }

    public void shutdownNativeService() {
        Log.i(TAG, "shutdownNativeService() ");
        shutdownAnchorPersistenceService();
    }

    public String getFilesDir() {
        if (this.filesDir == null) {
            this.filesDir = getFilesDirString();
        }
        return this.filesDir;
    }

    public String getCacheDir() {
        if (this.cacheDir == null) {
            this.cacheDir = getCacheDirString();
        }
        return this.cacheDir;
    }

    private String getFilesDirString() {
        String path = this.service.getApplicationContext().getFilesDir().getAbsolutePath();
        File file = new File(path);
        if (!file.exists() && !file.mkdir()) {
            Log.e(TAG, "Failed to create files dir: " + path);
        }
        return path;
    }

    private String getCacheDirString() {
        String path = this.service.getApplicationContext().getCacheDir().getAbsolutePath();
        File file = new File(path);
        if (!file.exists() && !file.mkdir()) {
            Log.e(TAG, "Failed to create cache dir: " + path);
        }
        return path;
    }

    private boolean[] getGatekeepers() {
        return new boolean[]{GatekeeperFetcher.getBoolean(this.service, GK_IAAPI_V2), GatekeeperFetcher.getBoolean(this.service, GK_ANCHOR_DB), GatekeeperFetcher.getBoolean(this.service, GK_SPS_DURABLE), GatekeeperFetcher.getBoolean(this.service, GK_SCENE_MANAGER)};
    }

    private String getUserAgent() {
        if (this.userAgent == null) {
            this.userAgent = createUserAgent(this.service.getApplicationContext());
        }
        return this.userAgent;
    }

    private static String createUserAgent(Context context) {
        String packageName = context.getPackageName();
        String versionName = "";
        long versionCode = 0;
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                PackageInfo info = packageManager.getPackageInfo(packageName, 0);
                versionName = info.versionName;
                versionCode = info.versionCode;
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Package is not installed", e);
        }
        String httpAgent = System.getProperty("http.agent");
        return new UserAgentBuilder(context).setHttpAgent(httpAgent != null ? httpAgent : "").setAppName("SpatialPersistenceService").setAppVersion(versionName).setBuildVersion(String.valueOf(versionCode)).setLocale(getLocale(context)).setPackageName(packageName).build();
    }

    private static String getLocale(Context context) {
        Locale locale = context.getResources().getConfiguration().getLocales().get(0);
        if (locale == null) {
            locale = Locale.getDefault();
        }
        return locale.toString();
    }
}
