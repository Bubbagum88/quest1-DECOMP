package com.oculus.userserver.net;

import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public final class AddUserToDeviceResponse {

    @SerializedName("sid")
    public String mSyncId;
}
