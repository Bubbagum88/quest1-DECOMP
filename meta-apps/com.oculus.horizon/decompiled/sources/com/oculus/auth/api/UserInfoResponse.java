package com.oculus.auth.api;

import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class UserInfoResponse {

    @SerializedName("device_secret")
    public String deviceSecret;
}
