package com.oculus.deviceconfigservice.verifiedapps;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConstants;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigVersionMapBuilder {
    private static final String GENERIC_ERROR_MSG = "Something went wrong when building version map.";
    private static final String TAG = "DeviceConfigVersionMapBuilder";

    @SuppressLint({"LogMethodNoExceptionInCatch"})
    public static String getVersionMapString(Context context) throws PackageManager.NameNotFoundException {
        JSONObject jSONObject = new JSONObject();
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            BLog.e(TAG, "No package manager found.");
            return "";
        }
        for (DeviceConfigVerifiedApps deviceConfigVerifiedApps : DeviceConfigVerifiedApps.values()) {
            String packageName = deviceConfigVerifiedApps.getPackageName();
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(packageName, 0);
                String appId = deviceConfigVerifiedApps.getAppId();
                String strOptString = jSONObject.optString(appId);
                String str = packageInfo.versionName;
                if (TextUtils.isEmpty(strOptString)) {
                    jSONObject.put(appId, str);
                } else {
                    BLog.e(TAG, "Two apps with the same ID found in verified apps for %s. Including version %s, and ignoring version %s", packageName, strOptString, str);
                }
            } catch (PackageManager.NameNotFoundException | JSONException e) {
                if (BuildConstants.isDebugOS()) {
                    BLog.e(TAG, "Could not get version for (%s) with error message : %s", packageName, e.getMessage());
                } else {
                    BLog.e(TAG, GENERIC_ERROR_MSG);
                }
            }
        }
        String string = jSONObject.toString();
        BLog.d(TAG, "DC version map: %s", string);
        return string;
    }
}
