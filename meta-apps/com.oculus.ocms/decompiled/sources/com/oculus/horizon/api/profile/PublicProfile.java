package com.oculus.horizon.api.profile;

import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C03760hc;
import kotlin.C0LP;
import kotlin.C0Q6;

/* loaded from: classes2.dex */
public class PublicProfile {
    public static final String TAG = "PublicProfile";

    @Nullable
    public Map<String, Map<String, String>> value;

    public PublicProfile fromDataBlob(DataBlobResponse dataBlobResponse) {
        try {
            this.value = (Map) new C03760hc().A06(Map.class, dataBlobResponse.data_blob);
            return this;
        } catch (C0Q6 e) {
            C0LP.A0N(TAG, "Can't parse the data blob string as JSON, invalid syntax.", e);
            return this;
        }
    }
}
