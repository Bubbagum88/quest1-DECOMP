package com.oculus.horizon.api.media;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.Nullable;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2Ii;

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
        return C1Ge.A04(this.mWebRtcHandshakeId) + this.mUserId.hashCode();
    }

    public SetCastAllowedAnswererRequest(String str, String str2) {
        this.mWebRtcHandshakeId = str;
        this.mUserId = str2;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_mutation_id", C2Ii.A01());
        A0O.put("web_rtc_handshake_id", this.mWebRtcHandshakeId);
        return C1Gd.A0P(A0O, "user", this.mUserId);
    }
}
