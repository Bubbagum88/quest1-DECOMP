package com.oculus.appsafety.platformintegrity;

import com.google.gson.annotations.SerializedName;

/* loaded from: classes.dex */
public class AttestationChallengeResponse {
    public Data data;

    public static class Data {

        @SerializedName("me")
        public DataMe meData;

        public static class DataMe {

            @SerializedName("hwm_device")
            public HwmDevice hwmDevice;

            public static class HwmDevice {

                @SerializedName("device_attestation_challenge_nonce")
                public String challenge;
            }
        }
    }
}
