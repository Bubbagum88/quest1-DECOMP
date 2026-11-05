package com.oculus.common.settings;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.net.Uri;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.library.model.ComfortRating;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.DeviceProperties;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class EnvironmentUtil {
    private static final String DEFAULT_ENV = "default";
    private static final String ENVIRONMENT_PATH_SCHEME = "apk://";
    private static final String ENVIRONMENT_PATH_URI = "/assets/scene.zip";
    public static final String PASSTHROUGH_PACKAGE_NAME = "passthrough";
    public static final String PASSTHROUGH_PATH = "system:///passthrough/";
    private static final String TAG = LoggingUtil.tag(EnvironmentUtil.class);
    private static final String UNKNOWN_SOURCE_ID = "UNKNOWN_SOURCE";
    private final String EXCLUSIVE_ENV_PACKAGE_NAME = "com.meta.environment.prod.vista";
    private final String EXCLUSIVE_ENV_UNLOCKED_KEY = "exclusive_vista_env_unlocked";
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    public static String getActiveEnvironmentPackageName() {
        SettingsManager settingsManager = new SettingsManager();
        String string = settingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, "");
        if (string.equals("default") || string.equals("")) {
            string = settingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_DEFAULT, "");
        }
        return string.equals("") ? "" : PASSTHROUGH_PATH.equals(string) ? PASSTHROUGH_PACKAGE_NAME : Uri.parse(string).getHost();
    }

    public static String getEnvironmentPath(String str) {
        if (PASSTHROUGH_PACKAGE_NAME.equals(str)) {
            return PASSTHROUGH_PATH;
        }
        return ENVIRONMENT_PATH_SCHEME + str + ENVIRONMENT_PATH_URI;
    }

    public static List<App> getUnknownSourceEnvironments(Context context, Set<String> set) throws Resources.NotFoundException {
        PackageManager packageManager = context.getPackageManager();
        ArrayList arrayList = new ArrayList();
        if (packageManager == null) {
            Log.w(TAG, "Unexpected null PackageManager in getUnknownSourceEnvironments()");
            return arrayList;
        }
        String string = context.getResources().getString(R.string.settings_environment_unknown_source);
        for (ApplicationInfo applicationInfo : packageManager.getInstalledApplications(128)) {
            if (applicationInfo.metaData != null && !set.contains(applicationInfo.packageName) && applicationInfo.metaData.getInt("com.oculus.environmentVersion", 0) >= 1 && packageManager.getInstallerPackageName(applicationInfo.packageName) == null) {
                arrayList.add(new App.Builder().withDisplayName(packageManager.getApplicationLabel(applicationInfo).toString()).withStatus(AppStatus.INSTALLED).withImages(new HashMap()).withEntitlementHash(applicationInfo.packageName).withPackageName(applicationInfo.packageName).withCategory(Category.ENVIRONMENTS).withIsTest(false).withComfortRating(ComfortRating.COMFORTABLE_FOR_ALL).withEnvironmentSourceDisplayName(string).withEnvironmentSourceId(UNKNOWN_SOURCE_ID).build());
            }
        }
        return arrayList;
    }

    public static boolean isUnknownSource(App app) {
        return app.environmentSourceId != null && app.environmentSourceId.equals(UNKNOWN_SOURCE_ID);
    }

    public boolean isExclusiveEnvironment(String str) {
        return str.equals("com.meta.environment.prod.vista");
    }

    public boolean isExclusiveEnvironmentUnlocked() {
        Pair pair = this.mPreferencesManager.getBoolean("exclusive_vista_env_unlocked");
        return DeviceProperties.supportsExclusiveVistaEnvironmentByDefault() || (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public void unlockExclusiveEnvironment() {
        this.mPreferencesManager.set("exclusive_vista_env_unlocked", true);
    }
}
