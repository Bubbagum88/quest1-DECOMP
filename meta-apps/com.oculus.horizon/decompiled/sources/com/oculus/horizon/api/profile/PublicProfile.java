package com.oculus.horizon.api.profile;

import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C01900Hl;
import kotlin.C09x;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public class PublicProfile {
    public static final String TAG = "PublicProfile";

    @Nullable
    public Map<String, Map<String, String>> value;

    public PublicProfile fromDataBlob(DataBlobResponse dataBlobResponse) {
        try {
            this.value = (Map) new C09x().A06(Map.class, dataBlobResponse.data_blob);
            return this;
        } catch (C01900Hl e) {
            C0Qr.A0I(TAG, "Can't parse the data blob string as JSON, invalid syntax.", e);
            return this;
        }
    }
}
