package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.gson.annotations.SerializedName;
import com.oculus.horizon.api.common.WebRTCHandshake;
import com.oculus.http.core.base.ValidatableApiResponse;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GetCastAnswerResponse implements ValidatableApiResponse {

    @SerializedName("cast_session_handshake")
    @Nullable
    public WebRTCHandshake mCastSessionHandshake;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        if (this.mCastSessionHandshake == null) {
            throw AnonymousClass000.A0I("cast_session_handshake null");
        }
    }
}
