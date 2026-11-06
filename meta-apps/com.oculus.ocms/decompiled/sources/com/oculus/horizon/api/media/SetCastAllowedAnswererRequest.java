package com.oculus.horizon.api.media;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C1Rv;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SetCastAllowedAnswererRequest extends ApiRequest<SetCastAllowedAnswererResponse> {
    public final String mUserId;
    public final String mWebRtcHandshakeId;

    public boolean equals(@Nullable Object obj) {
        SetCastAllowedAnswererRequest setCastAllowedAnswererRequest;
        return this == obj || ((obj instanceof SetCastAllowedAnswererRequest) && (setCastAllowedAnswererRequest = (SetCastAllowedAnswererRequest) obj) != null && TextUtils.equals(this.mUserId, setCastAllowedAnswererRequest.mUserId) && TextUtils.equals(this.mWebRtcHandshakeId, setCastAllowedAnswererRequest.mWebRtcHandshakeId));
    }

    public int hashCode() {
        return C04790l0.A02(this.mWebRtcHandshakeId) + this.mUserId.hashCode();
    }

    public SetCastAllowedAnswererRequest(String str, String str2) {
        this.mWebRtcHandshakeId = str;
        this.mUserId = str2;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("client_mutation_id", C1Rv.A02());
        builderA0F.put("web_rtc_handshake_id", this.mWebRtcHandshakeId);
        return C04780kz.A0P(builderA0F, "user", this.mUserId);
    }
}
