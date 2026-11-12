package com.oculus.horizon.api.profile;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C03760hc;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class SetDataBlobRequest extends ApiRequest<Void> {
    public String dataBlob;

    public SetDataBlobRequest(PublicProfile publicProfile) {
        this.dataBlob = new C03760hc().A07(publicProfile.value);
    }

    public ImmutableMap<String, String> getParams() {
        return C04780kz.A0P(C04780kz.A0O(), ApiResponseConverter.KEY_DATA, this.dataBlob);
    }

    public SetDataBlobRequest(String str) {
        this.dataBlob = str;
    }
}
