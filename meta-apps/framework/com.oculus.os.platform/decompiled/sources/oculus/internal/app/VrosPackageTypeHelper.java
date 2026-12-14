package oculus.internal.app;

import android.app.ActivityThread;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.ActivityInfo;
import android.content.pm.ApplicationInfo;
import android.content.pm.IPackageManager;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.os.Build;
import android.os.Bundle;
import android.os.RemoteException;
import android.os.UserHandle;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.os.Version;
import com.oculus.os.instsampd.ProfileBuffer;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import oculus.internal.Constants;
import oculus.internal.Intent;

/* loaded from: classes.dex */
public class VrosPackageTypeHelper {
    public static final int BLACK_LISTED_PKG = -1;
    private static final Set<String> BLACK_LISTED_PKGS;
    private static final String CATEGORY_VR = "com.oculus.intent.category.VR";
    private static final boolean DEBUG = false;
    public static final int INVALID_PKG = -3;
    private static final String METADATA_VR_MODE_DUAL = "dual";
    private static final String METADATA_VR_MODE_VR_ONLY = "vr_only";
    private static final String OCULUS_INSTALLER;
    public static final int OCULUS_STORE_APP = 1;
    public static final int SIDE_LOADED_NON_VR_APP = 3;
    public static final int SIDE_LOADED_VR_APP = 2;
    public static final int SYSTEM_APP = 0;
    private static final String TAG = VrosPackageTypeHelper.class.getSimpleName();
    public static final int WHITE_LISTED_NON_VR_APP = -2;
    private static final Set<String> WHITE_LISTED_PKGS;
    private ActivityInfo mActivityInfo;
    private final ApplicationInfo mApplicationInfo;
    private final boolean mInvalidPackage;
    private final PackageManager mPackageManager;
    private final String mTargetPackageName;

    static {
        OCULUS_INSTALLER = Build.TYPE.equals("user") ? "com.facebook.system" : "com.facebook.system.dev";
        BLACK_LISTED_PKGS = new HashSet(Arrays.asList("com.android.cts.monkey", "com.android.cts.monkey2", "com.android.cts.net.hostside.app2", "com.android.cts.launcherapps.simpleapp", "com.oculus.home", Constants.HORIZON_PACKAGE, "com.oculus.lockscreen", Constants.MEDIA_PLAYER_PACKAGE, Constants.SYSTEM_ACTIVITIES_PACKAGE, Constants.SHELL_PACKAGE, "com.oculus.govrnux", "com.samsung.android.app.vrsetupwizard", "com.samsung.android.app.vrsetupwizardstub", "com.samsung.android.hmt.vrsvc", "com.samsung.android.hmt.vrsystem"));
        WHITE_LISTED_PKGS = new HashSet(Arrays.asList("com.oculus.os.vrlockscreen", "com.mobileiron.anyware.android", "com.android.settings", "com.airwatch.androidagent", "com.microsoft.intune.aospagent", "com.android.permissioncontroller"));
    }

    public static int getPackageType(Context context, String str) {
        return getPackageTypeAsUser(context, str, UserHandle.getCallingUserId());
    }

    public static int getPackageTypeAsUser(Context context, String str, int i) {
        return new VrosPackageTypeHelper(context, str, i).getPackageType();
    }

    public static int getPackageTypeAsUser(Context context, ComponentName componentName, int i) {
        return new VrosPackageTypeHelper(context, componentName, i).getPackageType();
    }

    private VrosPackageTypeHelper(Context context, String str, int i) {
        this.mPackageManager = context.getPackageManager();
        if (TextUtils.isEmpty(str)) {
            throw new NullPointerException("Target activity package name null");
        }
        this.mTargetPackageName = str;
        ApplicationInfo applicationInfo = null;
        boolean z = false;
        try {
            applicationInfo = this.mPackageManager.getApplicationInfoAsUser(this.mTargetPackageName, Version.VERSION_128, i);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Exception while getting package " + this.mTargetPackageName + " info", e);
            z = true;
        }
        this.mApplicationInfo = applicationInfo;
        this.mInvalidPackage = z;
    }

    private VrosPackageTypeHelper(Context context, ComponentName componentName, int i) {
        this(context, componentName.getPackageName(), i);
        this.mActivityInfo = getActivityInfo(componentName, i);
    }

    private int getPackageType() {
        if (this.mInvalidPackage) {
            return -3;
        }
        if (isWhiteListedNonVrApp()) {
            return -2;
        }
        if (isBlackListedPackage()) {
            return -1;
        }
        if (isSystemApp()) {
            return 0;
        }
        if (isOculusStoreApp()) {
            return 1;
        }
        if (isSideloadedVrApp()) {
            return 2;
        }
        return 3;
    }

    private boolean isWhiteListedNonVrApp() {
        return WHITE_LISTED_PKGS.contains(this.mTargetPackageName);
    }

    private boolean isBlackListedPackage() {
        return BLACK_LISTED_PKGS.contains(this.mTargetPackageName);
    }

    private boolean isSystemApp() {
        return (this.mApplicationInfo.flags & 1) != 0;
    }

    private boolean isOculusStoreApp() {
        String installerPackageName = this.mPackageManager.getInstallerPackageName(this.mTargetPackageName);
        return !TextUtils.isEmpty(installerPackageName) && installerPackageName.equals(OCULUS_INSTALLER);
    }

    private boolean isSideloadedVrApp() {
        boolean z;
        ActivityInfo activityInfo = this.mActivityInfo;
        if (activityInfo == null) {
            z = false;
        } else {
            z = activityInfo.oculusActivityType == 1;
        }
        ApplicationInfo applicationInfo = this.mApplicationInfo;
        if (applicationInfo != null && !z) {
            Bundle bundle = applicationInfo.metaData;
            return bundle != null && bundle.containsKey(Intent.METADATA_SAMSUNG_VR_MODE);
        }
        return z;
    }

    private ActivityInfo getActivityInfo(ComponentName componentName, int i) {
        IPackageManager packageManager = ActivityThread.getPackageManager();
        if (packageManager != null) {
            try {
                return packageManager.getActivityInfo(componentName, 0, i);
            } catch (RemoteException e) {
                Log.w(TAG, "Failed to call getActivityInfo for " + componentName, e);
                return null;
            }
        }
        return null;
    }

    public static boolean isVrActivity(Context context, ActivityInfo activityInfo, UserHandle userHandle) {
        Context createPackageContextAsUser;
        ActivityInfo activityInfo2;
        if (activityInfo.oculusActivityType == 1) {
            return true;
        }
        if (activityInfo.oculusActivityType == 5) {
            return false;
        }
        if (hasLegacyVrAppMetaData(activityInfo) || hasLegacyVrAppMetaData(activityInfo.applicationInfo)) {
            return true;
        }
        android.content.Intent intent = new android.content.Intent();
        intent.addCategory(CATEGORY_VR);
        intent.setPackage(activityInfo.packageName);
        List queryIntentActivitiesAsUser = context.getPackageManager().queryIntentActivitiesAsUser(intent, ProfileBuffer.DEFAULT_SIZE, userHandle);
        int size = queryIntentActivitiesAsUser.size();
        for (int i = 0; i < size; i++) {
            if (((ResolveInfo) queryIntentActivitiesAsUser.get(i)).getComponentInfo().getComponentName().equals(activityInfo.getComponentName())) {
                return true;
            }
        }
        try {
            createPackageContextAsUser = context.createPackageContextAsUser(context.getPackageName(), 0, userHandle);
            activityInfo2 = createPackageContextAsUser.getPackageManager().getActivityInfo(activityInfo.getComponentName(), Version.VERSION_128);
        } catch (PackageManager.NameNotFoundException e) {
        }
        if (hasLegacyVrAppMetaData(activityInfo2)) {
            return true;
        }
        return hasLegacyVrAppMetaData(createPackageContextAsUser.getPackageManager().getApplicationInfo(activityInfo2.packageName, Version.VERSION_128));
    }

    private static boolean hasLegacyVrAppMetaData(PackageItemInfo packageItemInfo) {
        if (packageItemInfo == null || packageItemInfo.metaData == null) {
            return false;
        }
        String string = packageItemInfo.metaData.getString(Intent.METADATA_SAMSUNG_VR_MODE);
        return METADATA_VR_MODE_VR_ONLY.equals(string) || METADATA_VR_MODE_DUAL.equals(string);
    }
}
