package com.oculus.ocms.antipiracy.internal;

import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class OculusDeveloperQueryResponse {

    @SerializedName("viewer")
    public OculusDeveloperStatus mOculusDeveloperStatus;

    public static class OculusDeveloperStatus {
        public boolean is_oculus_developer_blocked;
    }
}
