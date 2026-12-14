package com.oculus.vrapi;

import android.app.Activity;
import android.app.ActivityManager;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.net.Uri;
import android.os.BatteryManager;
import android.os.Environment;
import android.provider.Settings;
import android.util.Log;
import android.view.Display;
import android.view.WindowManager;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class VrApi {
    public static final String TAG = "VrApi";

    public static String getSystemDriverVersion(Context context) {
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr == null) {
            return "<none>";
        }
        try {
            PackageInfo packageInfo = packageMgr.getPackageInfo("com.oculus.systemdriver", 0);
            String versionName = packageInfo.versionName;
            int i = packageInfo.versionCode;
            return versionName;
        } catch (PackageManager.NameNotFoundException e) {
            return "<none>";
        }
    }

    public static String getApplicationName(Context context) {
        ApplicationInfo ai = context.getApplicationContext().getApplicationInfo();
        String name = context.getApplicationContext().getPackageManager().getApplicationLabel(ai).toString();
        return name;
    }

    public static String getApplicationVersion(Context context) {
        String versionName = "<none>";
        String internalVersionName = "<none>";
        int versionCode = 0;
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr != null) {
            try {
                PackageInfo packageInfo = packageMgr.getPackageInfo(context.getApplicationContext().getPackageName(), 0);
                versionName = packageInfo.versionName;
                versionCode = packageInfo.versionCode;
                ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(context.getApplicationContext().getPackageName(), 128);
                if (appInfo != null) {
                    Log.d(TAG, "targetSDKVersion " + appInfo.targetSdkVersion);
                    if (appInfo.metaData != null) {
                        internalVersionName = appInfo.metaData.getString("internalVersionName", "<none>");
                    }
                }
            } catch (PackageManager.NameNotFoundException e) {
                versionName = "<none>";
                versionCode = 0;
            }
        }
        return versionName + " versionCode " + versionCode + " internalVersionName " + internalVersionName;
    }

    public static String getApplicationModeType(Context context) {
        Intent mainIntent = new Intent("android.intent.action.MAIN", (Uri) null);
        mainIntent.addCategory("com.oculus.intent.category.VR");
        mainIntent.addFlags(32);
        mainIntent.setPackage(context.getPackageName());
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr != null) {
            List<ResolveInfo> activityInfoList = packageMgr.queryIntentActivities(mainIntent, 32);
            if (!activityInfoList.isEmpty()) {
                return "VR";
            }
            return "<none>";
        }
        return "<none>";
    }

    public static String getApplicationVrType(Context context) {
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr == null) {
            return "<none>";
        }
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(context.getApplicationContext().getPackageName(), 128);
            if (appInfo == null || appInfo.metaData == null) {
                return "<none>";
            }
            String vrType = appInfo.metaData.getString("com.samsung.android.vr.application.mode", "<none>");
            return vrType;
        } catch (PackageManager.NameNotFoundException e) {
            return "<none>";
        }
    }

    public static boolean isSystemApp(ApplicationInfo applicationInfo) {
        return (applicationInfo.flags & 129) != 0;
    }

    public static boolean isActivityFocusAware(Context context) {
        Log.d(TAG, "isActivityFocusAware context = " + context);
        String packageName = context.getApplicationContext().getPackageName();
        PackageManager packageMgr = context.getPackageManager();
        if (packageMgr == null) {
            Log.e(TAG, "isActivityFocusAware with unavailable getPackageManager. Returning true as default");
            return true;
        }
        boolean isSystemApp = false;
        try {
            ApplicationInfo applicationInfo = packageMgr.getApplicationInfo(packageName, 0);
            isSystemApp = isSystemApp(applicationInfo);
            Log.d(TAG, "isSystemApp = " + isSystemApp + " for " + packageName);
        } catch (Exception e) {
            Log.w(TAG, "isActivityFocusAware failed in system app check with exception: " + e);
        }
        if (!isSystemApp) {
            return true;
        }
        return false;
    }

    public static String getApplicationColorspace(Context context) {
        PackageManager packageMgr = context.getApplicationContext().getPackageManager();
        if (packageMgr == null) {
            return "<none>";
        }
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(context.getApplicationContext().getPackageName(), 128);
            if (appInfo == null || appInfo.metaData == null) {
                return "<none>";
            }
            String colorspace = appInfo.metaData.getString("com.oculus.application.colorspace", "<none>");
            return colorspace;
        } catch (PackageManager.NameNotFoundException e) {
            return "<none>";
        }
    }

    public static long getThresholdMemory(Context context) {
        ActivityManager.MemoryInfo mi = new ActivityManager.MemoryInfo();
        ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
        activityManager.getMemoryInfo(mi);
        long thresholdMB = mi.threshold / 1048576;
        return thresholdMB;
    }

    public static long getTotalMemory(Context context) {
        ActivityManager.MemoryInfo mi = new ActivityManager.MemoryInfo();
        ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
        activityManager.getMemoryInfo(mi);
        long totalMB = mi.totalMem / 1048576;
        return totalMB;
    }

    public static void setActivityWindowFullscreen(Context context) {
        if (!(context instanceof Activity)) {
            Log.w(TAG, "Can't set FLAG_FULLSCREEN without an Activity");
        } else {
            final Activity act = (Activity) context;
            act.runOnUiThread(new Runnable() { // from class: com.oculus.vrapi.VrApi.1
                @Override // java.lang.Runnable
                public void run() {
                    Log.d(VrApi.TAG, "getWindow().addFlags( WindowManager.LayoutParams.FLAG_FULLSCREEN )");
                    act.getWindow().addFlags(1024);
                }
            });
        }
    }

    public static boolean isWifiConnected(Context context) {
        try {
            ConnectivityManager connManager = (ConnectivityManager) context.getSystemService("connectivity");
            NetworkInfo mWifi = connManager.getNetworkInfo(1);
            return mWifi.isConnected();
        } catch (Exception e) {
            Log.d(TAG, "VrApi::isWifiConnected exception: Make sure android.permission.ACCESS_NETWORK_STATE is set in the manifest.");
            return false;
        }
    }

    public static boolean getBluetoothEnabled(Context context) {
        return Settings.Global.getInt(context.getContentResolver(), "bluetooth_on", 0) != 0;
    }

    public static boolean isAirplaneModeEnabled(Context context) {
        return Settings.Global.getInt(context.getContentResolver(), "airplane_mode_on", 0) != 0;
    }

    public static boolean isDeveloperModeEnabled(Context context) {
        return Settings.Global.getInt(context.getContentResolver(), "adb_enabled", 0) != 0;
    }

    public static String getSystemProperty(String propertyTypeName) {
        return SystemProps.getString(propertyTypeName, "");
    }

    public static boolean getHmtMounted(Context context) {
        boolean mounted = SystemProps.getBool("sys.hmt.mounted", true);
        return mounted;
    }

    public static String getExternalStorageDirectory() {
        return Environment.getExternalStorageDirectory().getAbsolutePath();
    }

    public static long getBatteryCurrent(Context context) {
        BatteryManager mgr = (BatteryManager) context.getSystemService("batterymanager");
        return Math.abs(mgr.getLongProperty(2));
    }

    public static long getBatteryVoltage(Context context) {
        IntentFilter filter = new IntentFilter("android.intent.action.BATTERY_CHANGED");
        Intent intent = context.registerReceiver(null, filter);
        return intent.getIntExtra("voltage", -1);
    }

    public static int[] getDisplayDimensions(Context context, int displayId) {
        WindowManager wm = (WindowManager) context.getSystemService("window");
        Display display = wm.getDefaultDisplay();
        int[] dims = {display.getWidth(), display.getHeight()};
        return dims;
    }

    public static String[] getPackageRequestedFeatures(Context ctx, String packageName) {
        try {
            PackageInfo info = ctx.getPackageManager().getPackageInfo(packageName, 16384);
            if (info.reqFeatures == null) {
                return null;
            }
            ArrayList<String> featuresList = new ArrayList<>();
            for (FeatureInfo f : info.reqFeatures) {
                if (f.name != null) {
                    featuresList.add(f.name);
                }
            }
            String[] featuresArray = (String[]) featuresList.toArray(new String[0]);
            return featuresArray;
        } catch (Throwable e) {
            Log.e(TAG, e.getMessage());
            return null;
        }
    }

    public static String[] getPackageRequestedPermissions(Context ctx, String packageName) {
        try {
            PackageInfo info = ctx.getPackageManager().getPackageInfo(packageName, 4096);
            if (info.requestedPermissions != null) {
                return info.requestedPermissions;
            }
            return null;
        } catch (Throwable e) {
            Log.e(TAG, e.getMessage());
            return null;
        }
    }
}
