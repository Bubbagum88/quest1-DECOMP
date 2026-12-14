package com.oculus.deviceconfigservice.verifiedapps;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConstants;
import kotlin.C0P1;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigVersionMapBuilder {
    public static final String GENERIC_ERROR_MSG = "Something went wrong when building version map.";
    public static final String TAG = "DeviceConfigVersionMapBuilder";

    @SuppressLint({"LogMethodNoExceptionInCatch"})
    public static String getVersionMapString(Context context) {
        JSONObject A11 = C1Gd.A11();
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            C0P1.A01(TAG, "No package manager found.");
            return "";
        }
        for (DeviceConfigVerifiedApps deviceConfigVerifiedApps : DeviceConfigVerifiedApps.values()) {
            String packageName = deviceConfigVerifiedApps.getPackageName();
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(packageName, 0);
                String appId = deviceConfigVerifiedApps.getAppId();
                String optString = A11.optString(appId);
                String str = packageInfo.versionName;
                if (TextUtils.isEmpty(optString)) {
                    A11.put(appId, str);
                } else {
                    C0P1.A0A(TAG, "Two apps with the same ID found in verified apps for %s. Including version %s, and ignoring version %s", packageName, optString, str);
                }
            } catch (PackageManager.NameNotFoundException | JSONException e) {
                if (!BuildConstants.isReleaseOS()) {
                    C0P1.A0A(TAG, "Could not get version for (%s) with error message : %s", packageName, e.getMessage());
                } else {
                    C0P1.A01(TAG, GENERIC_ERROR_MSG);
                }
            }
        }
        return A11.toString();
    }
}
