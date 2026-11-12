package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11380ef;
import X.AbstractC16150o7;
import X.AbstractC16440of;
import X.C12060fs;
import X.C15240mH;
import android.app.Activity;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.provider.Settings;
import android.util.Log;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = "DeviceEnvironmentModule")
/* loaded from: classes.dex */
public final class DeviceEnvironmentModule extends AbstractC16440of {
    public DeviceEnvironmentModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC16440of
    public final Map<String, Object> A0M() throws PackageManager.NameNotFoundException {
        String serial;
        HashMap map = new HashMap();
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        int i = 0;
        C12060fs.A0P(abstractC05910Op, 0);
        String string = Settings.Secure.getString(abstractC05910Op.getContentResolver(), "android_id");
        if (string == null) {
            string = "unknown";
        }
        String strA00 = AbstractC11380ef.A00(abstractC05910Op);
        String str = Build.MANUFACTURER;
        String str2 = Build.MODEL;
        C12060fs.A0O(str2);
        C12060fs.A0O(str);
        String strA01 = str2.startsWith(str) ? AbstractC11380ef.A01(str2) : AbstractC10410d4.A0O(AbstractC11380ef.A01(str), " ", str2);
        double dHashCode = Build.DEVICE.hashCode();
        try {
            serial = Build.getSerial();
            C12060fs.A0O(serial);
        } catch (SecurityException unused) {
            serial = "unknown";
        }
        double d = Build.VERSION.SDK_INT;
        String str3 = Build.DISPLAY;
        String packageName = abstractC05910Op.getPackageName();
        Activity activityA00 = abstractC05910Op.A00() != null ? abstractC05910Op.A00() : abstractC05910Op;
        C12060fs.A0P(activityA00, 0);
        String strA002 = C15240mH.A00(activityA00, System.getProperty("http.agent"));
        String packageName2 = abstractC05910Op.getPackageName();
        String str4 = "0.0";
        try {
            PackageManager packageManager = abstractC05910Op.getPackageManager();
            if (packageManager != null) {
                PackageInfo packageInfo = packageManager.getPackageInfo(packageName2, 0);
                i = packageInfo.versionCode;
                String str5 = packageInfo.versionName;
                if (str5 == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                str4 = str5;
            }
        } catch (PackageManager.NameNotFoundException unused2) {
        } catch (RuntimeException e) {
            Log.e("AppDetails", AbstractC10410d4.A0O("Failed to look up package: '", packageName2, "'"), e);
        }
        String strValueOf = String.valueOf(i);
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("deviceId", string);
        writableNativeMap.putString("deviceLocale", strA00);
        writableNativeMap.putString("deviceName", strA01);
        writableNativeMap.putString("deviceSerial", serial);
        writableNativeMap.putDouble("deviceTypeHash", dHashCode);
        writableNativeMap.putDouble("osAndroidVersion", d);
        writableNativeMap.putString("osVersionName", str3);
        writableNativeMap.putString("packageName", packageName);
        writableNativeMap.putString("userAgent", strA002);
        writableNativeMap.putString("versionCode", strValueOf);
        writableNativeMap.putString("versionName", str4);
        map.put("ENVIRONMENT", writableNativeMap);
        map.put("IS_DEVICE_UNLOCKED", Boolean.valueOf(!Build.TYPE.equals("user")));
        return map;
    }
}
