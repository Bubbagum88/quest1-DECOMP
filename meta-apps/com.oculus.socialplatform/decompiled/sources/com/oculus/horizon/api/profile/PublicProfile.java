package com.oculus.horizon.api.profile;

import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C04690nh;
import kotlin.C06E;
import kotlin.C0P1;

/* loaded from: classes2.dex */
public class PublicProfile {
    public static final String TAG = "PublicProfile";

    @Nullable
    public Map<String, Map<String, String>> value;

    public PublicProfile fromDataBlob(DataBlobResponse dataBlobResponse) {
        try {
            this.value = (Map) new C06E().A05(dataBlobResponse.data_blob, Map.class);
            return this;
        } catch (C04690nh e) {
            C0P1.A05(TAG, "Can't parse the data blob string as JSON, invalid syntax.", e);
            return this;
        }
    }
}
