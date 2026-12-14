package com.oculus.vrapi;

import android.app.Activity;
import android.app.Service;
import android.content.ComponentName;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.IBinder;
import android.util.Log;
import com.facebook.secure.trustedapp.signatures.AllFamilyPackageNames;
import com.oculus.os.ContextUtils;
import com.oculus.os.DialogContext;
import com.oculus.os.WindowTokenContext;
import java.lang.ref.WeakReference;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
class VrRuntimeClient {
    private static final int FEATURE_MISSING = 0;
    private static final int FEATURE_PRESENT = 2;
    private static final int FEATURE_REQUIRED = 1;
    public static final String INTENT_KEY_DATA = "intent_data";
    public static final String INTENT_KEY_FROM_PKG = "intent_pkg";
    private static final int MODE_RETURN_3DOF_PLATFORM = 3;
    private static final int MODE_RETURN_ALLOW_6DOF = 1;
    private static final int MODE_RETURN_REQUIRES_3DOF = 0;
    private static final int MODE_RETURN_REQUIRES_6DOF = 2;
    private static final String PLATFORM_TYPE_3DOF = "ANDROID";
    private static final String REMOTE_RESOURCE_PKG_NAME = "com.oculus.systemdriver";
    private static final int SECURE_TRACKING_AUDIT = 2;
    private static final int SECURE_TRACKING_NONE = 0;
    private static final int SECURE_TRACKING_SECURE = 1;
    private static final String SHELL_KEYBOARD_CLOSE_CMD = "keyboard_close";
    private static final String SHELL_KEYBOARD_SHOW_DATA = "systemux://keyboard";
    private static final String SHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    private static final String SHELL_OVERLAY_ACTION = "com.oculus.vrshell.intent.action.OVERLAY";
    private static final String SHELL_OVERLAY_COMMAND = "com.oculus.vrshell.OVERLAY_COMMAND";
    private static final String TAG = "VrRuntimeClient";
    private static final String TRACKING_MODE_ALLOW_6DOF = "ALLOW_6DOF";
    private static final String TRACKING_MODE_REQUIRES_3DOF = "REQUIRE_3DOF";
    private static final String TRACKING_MODE_REQUIRES_6DOF = "REQUIRE_6DOF";
    private static final String TRACKING_MODE_UNKNOWN = "UNKNOWN";
    private static final String VRSHELL_BROADCAST_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    private static final String VRSHELL_PKG_NAME = "com.oculus.vrshell";
    private static WeakReference<Context> cachedContext = null;
    private static final Set<String> OCULUS_SYSTEM_PACKAGES = new HashSet(Arrays.asList(AllFamilyPackageNames.OCULUS_EXPLORE, "com.oculus.fitnesstracker", "com.oculus.guardian", "com.oculus.linefrequencyservice", "com.oculus.memorytester", "com.oculus.mrservice", "com.oculus.presence", "com.oculus.os.vrlockscreen", AllFamilyPackageNames.OCULUS_SHELLENV, AllFamilyPackageNames.OCULUS_SYSTEMUX, "com.oculus.vrguardianservice", com.oculus.vrruntimeservice.BuildConfig.APPLICATION_ID, "com.oculus.vrshell"));

    VrRuntimeClient() {
    }

    private static Context getContext() {
        WeakReference<Context> weakReference = cachedContext;
        if (weakReference != null && weakReference.get() != null) {
            return cachedContext.get();
        }
        return null;
    }

    public static void initialize(Context inContext) {
        cachedContext = new WeakReference<>(inContext);
        Log.d(TAG, "VrRuntimeClient: initialize. inContext: " + inContext);
    }

    public static void shutdown() {
        Log.d(TAG, "VrRuntimeClient: shutdown.");
        cachedContext = null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00c2, code lost:
    
        r2.close();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int getClient6dofEntitlementMode(java.lang.String r10) {
        /*
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "getClient6dofEntitlementMode for "
            r0.append(r1)
            r0.append(r10)
            java.lang.String r0 = r0.toString()
            java.lang.String r1 = "VrRuntimeClient"
            android.util.Log.d(r1, r0)
            r0 = -1
            if (r10 == 0) goto Leb
            boolean r2 = r10.isEmpty()
            if (r2 == 0) goto L23
            goto Leb
        L23:
            java.util.Set<java.lang.String> r2 = com.oculus.vrapi.VrRuntimeClient.OCULUS_SYSTEM_PACKAGES
            boolean r2 = r2.contains(r10)
            if (r2 == 0) goto L2c
            return r0
        L2c:
            r2 = 0
            android.content.Context r3 = getContext()     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            android.content.ContentResolver r4 = r3.getContentResolver()     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            r3.<init>()     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            java.lang.String r5 = "content://com.oculus.ocms.publiclibrary/apps/"
            r3.append(r5)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            r3.append(r10)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            java.lang.String r3 = r3.toString()     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            android.net.Uri r5 = android.net.Uri.parse(r3)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            r6 = 0
            r7 = 0
            r8 = 0
            r9 = 0
            android.database.Cursor r3 = r4.query(r5, r6, r7, r8, r9)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            r2 = r3
            if (r2 == 0) goto Lbf
            boolean r3 = r2.moveToNext()     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r3 != 0) goto L5d
            goto Lbf
        L5d:
            java.lang.String r3 = "platform"
            int r3 = r2.getColumnIndexOrThrow(r3)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            java.lang.String r4 = r2.getString(r3)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r4 == 0) goto L79
            java.lang.String r5 = "ANDROID"
            boolean r5 = r4.equals(r5)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r5 == 0) goto L79
            r0 = 3
            r2.close()
            return r0
        L79:
            java.lang.String r3 = "head_tracking"
            int r3 = r2.getColumnIndexOrThrow(r3)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            java.lang.String r4 = r2.getString(r3)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r4 != 0) goto L8c
        L88:
            r2.close()
            return r0
        L8c:
            java.lang.String r5 = "REQUIRE_3DOF"
            boolean r5 = r4.equals(r5)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r5 == 0) goto L9b
            r0 = 0
            r2.close()
            return r0
        L9b:
            java.lang.String r5 = "ALLOW_6DOF"
            boolean r5 = r4.equals(r5)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r5 == 0) goto Laa
            r0 = 1
            r2.close()
            return r0
        Laa:
            java.lang.String r5 = "REQUIRE_6DOF"
            boolean r1 = r4.equals(r5)     // Catch: java.lang.Throwable -> Lc6 java.lang.Exception -> Lc8
            if (r1 == 0) goto Lb9
            r0 = 2
            r2.close()
            return r0
        Lb9:
            r2.close()
            return r0
        Lbf:
            if (r2 == 0) goto Lc5
            r2.close()
        Lc5:
            return r0
        Lc6:
            r0 = move-exception
            goto Le5
        Lc8:
            r3 = move-exception
            java.lang.StringBuilder r4 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Lc6
            r4.<init>()     // Catch: java.lang.Throwable -> Lc6
            java.lang.String r5 = "Failed getClient6dofEntitlement "
            r4.append(r5)     // Catch: java.lang.Throwable -> Lc6
            r4.append(r3)     // Catch: java.lang.Throwable -> Lc6
            java.lang.String r4 = r4.toString()     // Catch: java.lang.Throwable -> Lc6
            android.util.Log.d(r1, r4)     // Catch: java.lang.Throwable -> Lc6
            if (r2 == 0) goto Le4
            r2.close()
        Le4:
            return r0
        Le5:
            if (r2 == 0) goto Lea
            r2.close()
        Lea:
            throw r0
        Leb:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrapi.VrRuntimeClient.getClient6dofEntitlementMode(java.lang.String):int");
    }

    public static void finishClient() {
        Context context = getContext();
        if (context == null) {
            Log.e(TAG, "VrRuntimeClient: client not finished, invalid context");
            return;
        }
        if (context instanceof Activity) {
            Log.d(TAG, "VrRuntimeClient: finishing client Activity");
            ((Activity) context).setResult(0);
            ((Activity) context).finishAffinity();
            return;
        }
        if (context instanceof ContextWrapper) {
            Log.d(TAG, "VrRuntimeClient: ContextWrapper found.");
            Context baseContext = ((ContextWrapper) context).getBaseContext();
            if (baseContext instanceof Service) {
                Log.d(TAG, "VrRuntimeClient: stopping ContextWrapper Service. stopself called");
                ((Service) baseContext).stopSelf();
                return;
            } else {
                if (baseContext instanceof Activity) {
                    Log.d(TAG, "VrRuntimeClient: stopping ContextWrapper Activity. finishAffinity called");
                    ((Activity) baseContext).setResult(0);
                    ((Activity) baseContext).finishAffinity();
                    return;
                }
                return;
            }
        }
        Log.e(TAG, "VrRuntimeClient: client not finished, unknown context type" + context);
    }

    public static IBinder getClientWindow(Context context) {
        if (context == null) {
            context = getContext();
        }
        if (context == null) {
            Log.e(TAG, "VrRuntimeClient: getClientWindow: null Context");
            return null;
        }
        if (context instanceof Activity) {
            Log.d(TAG, "VrRuntimeClient: getClientWindow: activity client");
        } else if (context instanceof DialogContext) {
            Log.d(TAG, "VrRuntimeClient: getClientWindow: dialog client");
        } else if (context instanceof WindowTokenContext) {
            Log.d(TAG, "VrRuntimeClient: getClientWindow: windowtoken client");
        }
        try {
            return ContextUtils.getWindowToken(context);
        } catch (Exception ex) {
            Log.e(TAG, "VrRuntimeClient: getClientWindow: unable to get clientWindow token: " + ex);
            return null;
        }
    }

    public static void sendBroadcastIntent(String actionName, String dataStr, String currentPkgStr) {
        Log.d(TAG, "sendBroadcastIntent - action: '" + actionName + "' data: '" + dataStr + "' intent_pkg: " + currentPkgStr);
        Intent intent = new Intent(actionName);
        if (dataStr != null && !dataStr.isEmpty()) {
            intent.putExtra("intent_data", dataStr);
        }
        if (currentPkgStr != null && !currentPkgStr.isEmpty()) {
            intent.putExtra("intent_pkg", currentPkgStr);
        }
        intent.addFlags(65536);
        getContext().sendBroadcast(intent);
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:13:0x004e
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public static byte[] loadDriverResource(java.lang.String r7) {
        /*
            java.lang.String r0 = "com.oculus.systemdriver"
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "loadDriverResource - resourceName: '"
            r1.append(r2)
            r1.append(r7)
            java.lang.String r2 = "' "
            r1.append(r2)
            java.lang.String r1 = r1.toString()
            java.lang.String r2 = "VrRuntimeClient"
            android.util.Log.d(r2, r1)
            r1 = 0
            r3 = 0
            android.content.Context r4 = getContext()     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            android.content.Context r4 = r4.getApplicationContext()     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            android.content.pm.PackageManager r4 = r4.getPackageManager()     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            android.content.res.Resources r5 = r4.getResourcesForApplication(r0)     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            java.lang.String r6 = "raw"
            int r0 = r5.getIdentifier(r7, r6, r0)     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            java.io.InputStream r6 = r5.openRawResource(r0)     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            r3 = r6
            int r6 = r3.available()     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            byte[] r6 = new byte[r6]     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            r1 = r6
            r3.read(r1)     // Catch: java.lang.Throwable -> L50 java.lang.Exception -> L52
            r3.close()     // Catch: java.lang.Exception -> L4e
        L4d:
            goto L60
        L4e:
            r0 = move-exception
            goto L4d
        L50:
            r0 = move-exception
            goto L61
        L52:
            r0 = move-exception
            java.lang.String r4 = "loadDriverResource - Couldn't load resource from package com.oculus.systemdriver"
            android.util.Log.d(r2, r4)     // Catch: java.lang.Throwable -> L50
            if (r3 == 0) goto L60
            r3.close()     // Catch: java.lang.Exception -> L4e
            goto L4d
        L60:
            return r1
        L61:
            if (r3 == 0) goto L68
            r3.close()     // Catch: java.lang.Exception -> L67
            goto L68
        L67:
            r2 = move-exception
        L68:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrapi.VrRuntimeClient.loadDriverResource(java.lang.String):byte[]");
    }

    public static int checkPackageHasFeature(Context ctx, String packageName, String featureName) {
        StringBuffer result = new StringBuffer();
        int foundManifestValue = 0;
        try {
            PackageInfo info = ctx.getPackageManager().getPackageInfo(packageName, 16384);
            if (info.reqFeatures != null) {
                for (FeatureInfo f : info.reqFeatures) {
                    if (f.name != null && f.name.equals(featureName)) {
                        foundManifestValue = f.flags != 0 ? 1 : 2;
                    }
                }
            }
        } catch (Throwable e) {
            result.append("Could not retrieve data: ");
            result.append(e.getMessage());
        }
        return foundManifestValue;
    }

    public static boolean checkPackageHasPermission(Context ctx, String packageName, String permissionName) {
        StringBuffer result = new StringBuffer();
        try {
            PackageInfo info = ctx.getPackageManager().getPackageInfo(packageName, 4096);
            if (info.requestedPermissions != null) {
                for (String s : info.requestedPermissions) {
                    if (s.compareTo(permissionName) == 0) {
                        return true;
                    }
                }
            }
        } catch (Throwable e) {
            result.append("Could not retrieve data: ");
            result.append(e.getMessage());
        }
        return false;
    }

    public static String getApplicationMetadata(Context context, String key, String defaultValue) {
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(context.getApplicationContext().getPackageName(), 128);
            if (appInfo.metaData != null) {
                return appInfo.metaData.getString(key, defaultValue);
            }
        } catch (PackageManager.NameNotFoundException e) {
        }
        return defaultValue;
    }

    public static String getApplicationDevicesSupportedList(Context context) {
        return getApplicationMetadata(context, "com.oculus.supportedDevices", "quest");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int getSecureTrackingRequest(Context context) {
        String str = "getSecureTrackingRequest OSSDKTRACKING " + context.getPackageName();
        String str2 = TAG;
        Log.d(TAG, str);
        boolean z = false;
        boolean z2 = false;
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(context.getPackageName(), 128).metaData;
            if (bundle == null) {
                Log.w(TAG, "OSSDKTRACKING No package metadata available for " + context.getPackageName());
                str2 = str2;
            } else {
                z = bundle.getBoolean("com.oculus.tracking_service.request_secure_tracking");
                boolean z3 = bundle.getBoolean("com.oculus.tracking_service.request_audit_secure_tracking");
                z2 = z3;
                str2 = z3;
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(str2, "OSSDKTRACKING Failed to find package: " + e.getMessage());
        }
        if (z) {
            return 1;
        }
        if (z2) {
            return 2;
        }
        return 0;
    }

    public static void safePokeGuardianUserServiceForThisClient(Context context) {
        try {
            pokeGuardianUserServiceForThisClient(context);
        } catch (Exception e) {
            Log.w(TAG, "pokeGuardianUserServiceForThisClient: failed", e);
        }
    }

    private static void pokeGuardianUserServiceForThisClient(Context context) {
        if (context == null) {
            context = getContext();
        }
        if (context.getApplicationInfo() == null) {
            Log.d(TAG, "pokeGuardianUserServiceForThisClient: failed, no application info");
            return;
        }
        int appUid = context.getApplicationInfo().uid;
        int userId = appUid / 100000;
        Log.d(TAG, "pokeGuardianUserServiceForThisClient: " + context.getPackageName() + ":" + appUid);
        String guardianPackageName = SystemProps.getString("persist.oculus.guardian.package", "com.oculus.guardian");
        Intent intent = new Intent("FOREGROUND_CLIENT").setComponent(new ComponentName(guardianPackageName, "com.oculus.vrguardianservice.VrGuardianUserService")).putExtra("android.intent.extra.user_handle", userId);
        context.startService(intent);
    }
}
