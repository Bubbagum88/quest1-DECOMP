package com.oculus.common.packageutils;

import android.content.ComponentName;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.List;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PackageHelpers {
    private static String TAG = LoggingUtil.tag(PackageHelpers.class);

    private PackageHelpers() {
    }

    public static boolean requiresFeature(PackageManager packageManager, String str, String str2) throws PackageManager.NameNotFoundException {
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(str, iWnnEngine.CorrectType.CORRECT_ZEN_ON);
            if (packageInfo.reqFeatures == null) {
                return false;
            }
            for (FeatureInfo featureInfo : packageInfo.reqFeatures) {
                if (str2.equals(featureInfo.name)) {
                    return (featureInfo.flags & 1) == 1;
                }
            }
            return false;
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    public static boolean hasPermission(PackageManager packageManager, String str, String str2) throws PackageManager.NameNotFoundException {
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(str, iWnnEngine.CorrectType.CORRECT_YOSOKU_ON);
            if (packageInfo.requestedPermissions == null) {
                return false;
            }
            for (String str3 : packageInfo.requestedPermissions) {
                if (str2.equals(str3)) {
                    return true;
                }
            }
            return false;
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    public static Bundle getPackageMetaDataBundle(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException {
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(str, 128);
            if (packageInfo == null || packageInfo.applicationInfo == null) {
                return null;
            }
            return packageInfo.applicationInfo.metaData;
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    public static Intent getLaunchIntentForPackageOrComponent(PackageManager packageManager, String str) {
        ComponentName componentNameUnflattenFromString = ComponentName.unflattenFromString(str);
        if (componentNameUnflattenFromString != null) {
            str = componentNameUnflattenFromString.getPackageName();
            Intent component = new Intent("android.intent.action.MAIN").addCategory("android.intent.category.INFO").setComponent(componentNameUnflattenFromString);
            if (packageManager.resolveActivity(component, 0) != null) {
                component.setPackage(str);
                return component;
            }
            Intent component2 = new Intent("android.intent.action.MAIN").addCategory("android.intent.category.LAUNCHER").setComponent(componentNameUnflattenFromString);
            if (packageManager.resolveActivity(component2, 0) != null) {
                component2.setPackage(str);
                return component2;
            }
        }
        return packageManager.getLaunchIntentForPackage(str);
    }

    private static boolean hasActivityCategory(PackageManager packageManager, String str, String str2, String str3) {
        Intent intent = new Intent("android.intent.action.MAIN");
        intent.addCategory(str);
        intent.setPackage(str2);
        List<ResolveInfo> listQueryIntentActivities = packageManager.queryIntentActivities(intent, 0);
        if (TextUtils.isEmpty(str3)) {
            return !listQueryIntentActivities.isEmpty();
        }
        for (ResolveInfo resolveInfo : listQueryIntentActivities) {
            if (resolveInfo.activityInfo != null && str3.equals(resolveInfo.activityInfo.name)) {
                return true;
            }
        }
        return false;
    }

    public static boolean hasOpenXRAppCategories(PackageManager packageManager, String str, String str2) {
        return hasActivityCategory(packageManager, "com.oculus.intent.category.VR", str, str2);
    }

    public static boolean hasLegacyVrAppMetaData(ApplicationInfo applicationInfo) {
        if (applicationInfo == null || applicationInfo.metaData == null) {
            return false;
        }
        String string = applicationInfo.metaData.getString("com.samsung.android.vr.application.mode");
        return "vr_only".equals(string) || "dual".equals(string);
    }

    public static boolean isVrApp(PackageManager packageManager, String str) {
        ComponentName componentNameUnflattenFromString = ComponentName.unflattenFromString(str);
        if (componentNameUnflattenFromString != null) {
            str = componentNameUnflattenFromString.getPackageName();
        }
        String className = componentNameUnflattenFromString != null ? componentNameUnflattenFromString.getClassName() : null;
        try {
            boolean z = hasLegacyVrAppMetaData(packageManager.getPackageInfo(str, 128).applicationInfo) || hasOpenXRAppCategories(packageManager, str, className);
            return (!z || TextUtils.isEmpty(className)) ? z : !hasActivityCategory(packageManager, "com.oculus.intent.category.2D", str, className);
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    public static boolean isShellApp(String str) {
        return "com.oculus.vrshell".equals(str) || "com.oculus.shellenv".equals(str);
    }

    public static boolean isPackageAPanelApp(PackageManager packageManager, String str) {
        Bundle bundle;
        for (ResolveInfo resolveInfo : packageManager.queryIntentServices(new Intent("com.oculus.vrshell.SHELL_MAIN").setPackage(str), 128)) {
            if (resolveInfo.serviceInfo != null && (bundle = resolveInfo.serviceInfo.metaData) != null && !bundle.containsKey("com.oculus.appshell.is_default_service")) {
                return true;
            }
        }
        return false;
    }
}
