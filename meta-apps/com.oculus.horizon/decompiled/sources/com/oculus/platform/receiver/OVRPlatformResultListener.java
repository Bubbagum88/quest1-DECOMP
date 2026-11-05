package com.oculus.platform.receiver;

import android.os.Bundle;
import android.os.Handler;
import com.oculus.platform.callback.OVRStringCallback;
import com.oculus.platform.receiver.OVRPlatformResultReceiver;
import com.oculus.platform.util.OVRError;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class OVRPlatformResultListener implements OVRPlatformResultReceiver.Listener {
    public static final String TAG = "OVRPlatformResultListener";
    public final String mBundleKey;
    public final OVRStringCallback mCallback;
    public final Handler mResultsHandler;

    @Override // com.oculus.platform.receiver.OVRPlatformResultReceiver.Listener
    public void onReceiveResult(int i, Bundle bundle) {
        final String string;
        String str = this.mBundleKey;
        if (!str.isEmpty() && !bundle.containsKey(str)) {
            this.mResultsHandler.post(new Runnable() { // from class: com.oculus.platform.receiver.OVRPlatformResultListener.1
                @Override // java.lang.Runnable
                public void run() {
                    OVRPlatformResultListener oVRPlatformResultListener = OVRPlatformResultListener.this;
                    oVRPlatformResultListener.mCallback.onClientError(OVRError.UNKNOWN_ERROR.mCode, C003303x.A02("Unable to get data from bundle with key ", oVRPlatformResultListener.mBundleKey));
                }
            });
            return;
        }
        String str2 = this.mBundleKey;
        if (str2.isEmpty() || (string = bundle.getString(str2)) == null) {
            string = "";
        }
        Handler handler = this.mResultsHandler;
        if (i == -1) {
            handler.post(new Runnable() { // from class: com.oculus.platform.receiver.OVRPlatformResultListener.2
                @Override // java.lang.Runnable
                public void run() {
                    OVRPlatformResultListener.this.mCallback.onSuccess(string);
                }
            });
        } else {
            handler.post(new Runnable() { // from class: com.oculus.platform.receiver.OVRPlatformResultListener.3
                @Override // java.lang.Runnable
                public void run() {
                    OVRStringCallback oVRStringCallback = OVRPlatformResultListener.this.mCallback;
                    int i2 = OVRError.UNKNOWN_ERROR.mCode;
                    String str3 = string;
                    if (str3 == null) {
                        str3 = "Unknown error getting current result";
                    }
                    oVRStringCallback.onClientError(i2, str3);
                }
            });
        }
    }

    public OVRPlatformResultListener(OVRStringCallback oVRStringCallback, Handler handler, String str) {
        this.mResultsHandler = handler;
        this.mCallback = oVRStringCallback;
        this.mBundleKey = str;
    }
}
