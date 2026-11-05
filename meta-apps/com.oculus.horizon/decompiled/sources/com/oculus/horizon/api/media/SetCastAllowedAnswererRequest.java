package com.oculus.horizon.api.media;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SetCastAllowedAnswererRequest extends ApiRequest<SetCastAllowedAnswererResponse> {
    public final String mUserId;
    public final String mWebRtcHandshakeId;

    public boolean equals(@Nullable Object obj) {
        SetCastAllowedAnswererRequest setCastAllowedAnswererRequest;
        return this == obj || ((obj instanceof SetCastAllowedAnswererRequest) && (setCastAllowedAnswererRequest = (SetCastAllowedAnswererRequest) obj) != null && TextUtils.equals(this.mUserId, setCastAllowedAnswererRequest.mUserId) && TextUtils.equals(this.mWebRtcHandshakeId, setCastAllowedAnswererRequest.mWebRtcHandshakeId));
    }

    public ImmutableMap<String, String> getParams() {
        Object[] objArr = new Object[8];
        String strA0g = C08530qc.A0g();
        C04550ex.A01("client_mutation_id", strA0g);
        AnonymousClass000.A1I(objArr, "client_mutation_id", strA0g);
        String str = this.mWebRtcHandshakeId;
        C04550ex.A01("web_rtc_handshake_id", str);
        objArr[2] = "web_rtc_handshake_id";
        objArr[3] = str;
        C08520qb.A1Y(objArr, "user", this.mUserId);
        return RegularImmutableMap.A00(objArr, 3);
    }

    public int hashCode() {
        return C08540qd.A06(this.mWebRtcHandshakeId) + this.mUserId.hashCode();
    }

    public SetCastAllowedAnswererRequest(String str, String str2) {
        this.mWebRtcHandshakeId = str;
        this.mUserId = str2;
    }
}
