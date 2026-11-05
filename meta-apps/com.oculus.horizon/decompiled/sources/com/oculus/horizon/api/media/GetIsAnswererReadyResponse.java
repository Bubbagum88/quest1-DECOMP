package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.gson.annotations.SerializedName;
import com.oculus.horizon.api.common.WebRTCHandshake;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;

@SingleEntryMapResponse
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GetIsAnswererReadyResponse {

    @SerializedName("cast_session_handshake")
    @Nullable
    public WebRTCHandshake mCastSessionHandshake;
}
