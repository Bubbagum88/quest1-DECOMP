package com.oculus.appsafety.platformintegrity;

import com.google.gson.annotations.SerializedName;

/* loaded from: classes.dex */
public class KeyboxProvisionResponse {
    public Data data;

    public static class Data {

        @SerializedName("me")
        public DataMe meData;

        public static class DataMe {

            @SerializedName("hwm_device")
            public HwmDevice hwmDevice;

            public static class HwmDevice {

                @SerializedName("remote_kb_provision_payload")
                public String remote_kb_provision_payload;
            }
        }
    }
}
