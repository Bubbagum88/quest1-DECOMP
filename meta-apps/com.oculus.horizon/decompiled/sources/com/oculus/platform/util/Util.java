package com.oculus.platform.util;

import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import com.oculus.ocms.eventhub.EventTelemetryHandler;
import com.oculus.platform.callback.OVRErrorOrReleaseCallback;
import com.oculus.platform.callback.OVRStringCallback;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class Util {
    public static final String TAG = "com.oculus.platform.util.Util";

    public static void handleClientError(Handler handler, final OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, final OVRError oVRError) {
        if (oVRErrorOrReleaseCallback != null) {
            handler.post(new Runnable() { // from class: com.oculus.platform.util.Util.2
                @Override // java.lang.Runnable
                public void run() {
                    OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback2 = oVRErrorOrReleaseCallback;
                    OVRError oVRError2 = oVRError;
                    oVRErrorOrReleaseCallback2.onClientError(oVRError2.mCode, oVRError2.mErrorMessage);
                }
            });
        }
    }

    public static boolean isServiceError(Bundle bundle) {
        if (bundle == null) {
            return false;
        }
        return bundle.containsKey("error_code");
    }

    public static Bundle makeErrorResult(Throwable th, String str, int i) {
        if (th == null) {
            th = new Throwable(EventTelemetryHandler.EXTRA_STACKTRACE);
        }
        Log.e(TAG, "operation failed", th);
        return makeErrorResultQuiet(str, i);
    }

    public static Bundle generateArgsBundle(String str, int i, int i2) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putInt("sdk_major_version", i);
        bundleA06.putInt("sdk_minor_version", i2);
        bundleA06.putString("app_id", str);
        return bundleA06;
    }

    public static OVRError getServiceError(Bundle bundle) {
        if (isServiceError(bundle)) {
            return OVRError.fromInt(bundle.getInt("error_code", OVRError.UNKNOWN_ERROR.mCode));
        }
        throw AnonymousClass000.A0H("tried to fetch error code from non-error");
    }

    public static String getServiceErrorMessage(Bundle bundle) {
        if (isServiceError(bundle)) {
            return bundle.getString("error_message");
        }
        throw AnonymousClass000.A0H("tried to fetch error message from non-error");
    }

    public static Bundle makeErrorResultQuiet(String str, int i) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putInt("error_code", i);
        bundleA06.putString("error_message", str);
        return bundleA06;
    }

    public static void handleClientError(Handler handler, final OVRStringCallback oVRStringCallback, final OVRError oVRError) {
        if (oVRStringCallback != null) {
            handler.post(new Runnable() { // from class: com.oculus.platform.util.Util.1
                @Override // java.lang.Runnable
                public void run() {
                    OVRStringCallback oVRStringCallback2 = oVRStringCallback;
                    OVRError oVRError2 = oVRError;
                    oVRStringCallback2.onClientError(oVRError2.mCode, oVRError2.mErrorMessage);
                }
            });
        }
    }

    public static Bundle makeErrorResult(OVRError oVRError) {
        return makeErrorResult(null, oVRError.mErrorMessage, oVRError.mCode);
    }
}
