package X;

import android.os.Build;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.constants.ReportField;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.oculus.device.DeviceEnvironmentLib;
import com.oculus.device.NetworkHeaders;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.panellib.AppDetails;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.16W, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C16W extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void getDeviceEnvironmentHeaders(Promise promise);

    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        String str;
        HashMap A0j = AnonymousClass000.A0j();
        C0QP reactApplicationContext = getReactApplicationContext();
        String deviceId = DeviceEnvironmentLib.getDeviceId(reactApplicationContext);
        String deviceLocale = DeviceEnvironmentLib.getDeviceLocale(reactApplicationContext);
        String deviceName = DeviceEnvironmentLib.getDeviceName();
        double hashCode = Build.DEVICE.hashCode();
        try {
            str = Build.getSerial();
        } catch (SecurityException unused) {
            str = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        }
        String str2 = Build.DISPLAY;
        String packageName = reactApplicationContext.getPackageName();
        String userAgent = NetworkHeaders.getUserAgent();
        AppDetails appDetails = AppDetails.get(reactApplicationContext, reactApplicationContext.getPackageName(), false);
        String valueOf = String.valueOf(appDetails.versionCode);
        String str3 = appDetails.versionName;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("deviceId", deviceId);
        writableNativeMap.putString("deviceLocale", deviceLocale);
        writableNativeMap.putString("deviceName", deviceName);
        writableNativeMap.putString("deviceSerial", str);
        writableNativeMap.putDouble("deviceTypeHash", hashCode);
        writableNativeMap.putString("osVersionName", str2);
        writableNativeMap.putString(FitnessTrackerMoveContract.Session.PACKAGE_NAME, packageName);
        writableNativeMap.putString("userAgent", userAgent);
        writableNativeMap.putString("versionCode", valueOf);
        writableNativeMap.putString("versionName", str3);
        A0j.put(ReportField.ENVIRONMENT, writableNativeMap);
        A0j.put("IS_DEVICE_UNLOCKED", Boolean.valueOf(!Build.TYPE.equals("user")));
        return A0j;
    }

    public C16W(C0QP c0qp) {
        super(c0qp);
    }
}
