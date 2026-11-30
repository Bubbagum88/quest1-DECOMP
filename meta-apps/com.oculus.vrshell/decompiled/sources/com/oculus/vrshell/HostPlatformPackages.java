package com.oculus.vrshell;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.RemoteException;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.LockscreenManager;
import com.oculus.os.PreferencesManager;
import com.oculus.vrshell.config.DeviceConfigHolder;
import java.lang.ref.WeakReference;

/* loaded from: classes.dex */
class HostPlatformPackages {
    private static final String DC_PARAM_DISABLE_COPRESENT_LIBRARY_AND_PRELAUNCH = "oculus_shared_systemshell:disable_copresent_library_and_prelaunch";
    private static final String EYETRACKING_PERMISSION = "com.oculus.permission.EYE_TRACKING";
    private static final String FACETRACKING_PREMISSION = "com.oculus.permission.FACE_TRACKING";
    private static final String PACKAGE_INFO_KEY_ACTIVE_ANCHORED_HOME = "activeAnchoredHome";
    private static final String PACKAGE_INFO_KEY_ACTIVE_PARTY = "activeParty";
    private static final String PACKAGE_INFO_KEY_CAN_UPDATE = "canUpdate";
    private static final String PACKAGE_INFO_KEY_DISPLAY_NAME = "displayName";
    private static final String PACKAGE_INFO_KEY_DUC_NON_COMPLIANT_NEEDS_DIALOG = "needsDucNonCompliantDialog";
    private static final String PACKAGE_INFO_KEY_HAS_CLOUD_STORAGE_ENABLED = "hasCloudStorageEnabled";
    private static final String PACKAGE_INFO_KEY_HAS_UPDATE = "hasUpdate";
    private static final String PACKAGE_INFO_KEY_IS_DEGRADED = "isDegraded";
    private static final String PACKAGE_INFO_KEY_IS_DEVICE_LOCK_SET = "isDeviceLockSet";
    private static final String PACKAGE_INFO_KEY_IS_DISABLED = "isDisabled";
    private static final String PACKAGE_INFO_KEY_IS_INSTALLED = "isInstalled";
    private static final String PACKAGE_INFO_KEY_IS_MVAN_LAUNCH_RESTRICTED = "isMvanLaunchRestricted";
    private static final String PACKAGE_INFO_KEY_IS_TRIAL_APP_DATA_OUT_OF_SYNC = "isTrialAppDataOutOfSync";
    private static final String PACKAGE_INFO_KEY_IS_TRIAL_APP_EXPIRED = "isTrialAppExpired";
    private static final String PACKAGE_INFO_KEY_NO_NETWORK_FOR_FIRST_TRIAL_START = "noNetworkForFirstTrialStart";
    private static final String PACKAGE_INFO_KEY_PACKAGE_NAME = "packageName";
    private static final String PACKAGE_INFO_KEY_PERMISSION_EYE_TRACKING = "permissionEyeTracking";
    private static final String PACKAGE_INFO_KEY_PERMISSION_FACE_TRACKING = "permissionFaceTracking";
    private static final String PACKAGE_INFO_KEY_REQUIRES_6DOF = "requires6dof";
    private static final String PACKAGE_INFO_KEY_SHOULD_SHOW_SPATIAL_DATA_SHARING_NOTICE = "shouldShowSpatialDataSharingNotice";
    private static final String PACKAGE_INFO_KEY_SUPPORTED_INPUT_METHODS = "supportedInputMethods";
    private static final String PACKAGE_INFO_KEY_USES_PASSTHROUGH = "usesPassthrough";
    private static final String TAG = LoggingUtil.tag(HostPlatformPackages.class);
    private final WeakReference<ShellApplication> shellContext;

    public HostPlatformPackages(ShellApplication shellApplication) {
        this.shellContext = new WeakReference<>(shellApplication);
        DeviceConfigHolder.initialize(shellApplication);
    }

    /* JADX WARN: Removed duplicated region for block: B:47:0x0114 A[Catch: JSONException -> 0x0180, TRY_ENTER, TryCatch #5 {JSONException -> 0x0180, blocks: (B:12:0x0046, B:16:0x0051, B:20:0x0067, B:24:0x0075, B:28:0x0081, B:31:0x00cf, B:36:0x00eb, B:39:0x00fa, B:41:0x0104, B:47:0x0114, B:49:0x011c, B:54:0x0127, B:56:0x0132, B:58:0x013a, B:62:0x0147, B:64:0x0150, B:69:0x015f, B:71:0x0168, B:73:0x016e, B:77:0x0179), top: B:143:0x0046 }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0126  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0132 A[Catch: JSONException -> 0x0180, TryCatch #5 {JSONException -> 0x0180, blocks: (B:12:0x0046, B:16:0x0051, B:20:0x0067, B:24:0x0075, B:28:0x0081, B:31:0x00cf, B:36:0x00eb, B:39:0x00fa, B:41:0x0104, B:47:0x0114, B:49:0x011c, B:54:0x0127, B:56:0x0132, B:58:0x013a, B:62:0x0147, B:64:0x0150, B:69:0x015f, B:71:0x0168, B:73:0x016e, B:77:0x0179), top: B:143:0x0046 }] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0144  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x015c  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0176  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getPackageInfoJson(java.lang.String r22) throws org.json.JSONException, android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 654
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.HostPlatformPackages.getPackageInfoJson(java.lang.String):java.lang.String");
    }

    private boolean hasNetworkConnectivity(Context context) {
        try {
            NetworkInfo activeNetworkInfo = ((ConnectivityManager) context.getSystemService("connectivity")).getActiveNetworkInfo();
            if (activeNetworkInfo != null) {
                if (activeNetworkInfo.isConnected()) {
                    return true;
                }
            }
            return false;
        } catch (Exception unused) {
            Log.d(TAG, "hasNetworkConnectivity exception: Make sure android.permission.ACCESS_NETWORK_STATE is set in the manifest.");
            return false;
        }
    }

    private boolean hasSeenFeatureGuidancePerUser(PreferencesManager preferencesManager, String str, int i) {
        Pair integer = preferencesManager.getInteger(str);
        return !((Boolean) integer.first).booleanValue() || ((Integer) integer.second).intValue() >= i;
    }

    private boolean isLockSet(Context context) {
        try {
            return new LockscreenManager(context).lockStatus() > 0;
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while fetching lock status", e);
            return false;
        }
    }
}
