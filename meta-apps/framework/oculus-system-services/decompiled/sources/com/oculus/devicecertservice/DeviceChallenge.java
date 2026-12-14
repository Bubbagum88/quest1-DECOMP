package com.oculus.devicecertservice;

import android.content.Context;
import com.oculus.devicecertservice.DeviceChallenge;
import com.oculus.restwrapper.ErrorCallback;
import com.oculus.restwrapper.RestWrapper;

/* loaded from: classes.dex */
public class DeviceChallenge {
    private static final String TAG = DeviceChallenge.class.getSimpleName();
    private final RestWrapper restWrapper;

    public interface DeviceChallengeCallback {
        void call(String str);
    }

    private class ChallengeRequest {
        public String access_token;
        public String device_access_token;
        public int ota_protocol_version;
        public String target_device_serial;

        private ChallengeRequest() {
            this.ota_protocol_version = 1;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class ChallengeResponse {
        public String challenge;
        public String signature_algorithm;

        private ChallengeResponse() {
        }
    }

    public DeviceChallenge(Context context) {
        this(context, null);
    }

    public DeviceChallenge(Context context, String str) {
        String str2;
        if (str == null) {
            str2 = "graph.facebook-hardware.com";
        } else {
            str2 = "graph." + str + ".facebook-hardware.com";
        }
        this.restWrapper = new RestWrapper(context, str2, 443);
    }

    public void fetchChallenge(String str, String str2, String str3, final DeviceChallengeCallback deviceChallengeCallback, DeviceAuthErrorCallback deviceAuthErrorCallback) {
        try {
            ChallengeRequest challengeRequest = new ChallengeRequest();
            challengeRequest.access_token = str;
            challengeRequest.device_access_token = str2;
            challengeRequest.target_device_serial = str3;
            this.restWrapper.send("/ota_request", ChallengeResponse.class, challengeRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceChallenge$eJXsFjBWMoI52eD5w9oj5yeKm8g
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceChallenge.DeviceChallengeCallback.this.call(((DeviceChallenge.ChallengeResponse) obj).challenge);
                }
            }, handleError(deviceAuthErrorCallback));
        } catch (Exception e) {
            deviceAuthErrorCallback.call(e.getMessage(), e);
        }
    }

    private ErrorCallback<Void> handleError(final DeviceAuthErrorCallback deviceAuthErrorCallback) {
        return new ErrorCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceChallenge$dVFSbZeSZnI2TlpgpyZ3Yto-XO8
            @Override // com.oculus.restwrapper.ErrorCallback
            public final void call(String str, Exception exc, int i, Object obj) {
                DeviceAuthErrorCallback.this.call(str, exc);
            }
        };
    }
}
