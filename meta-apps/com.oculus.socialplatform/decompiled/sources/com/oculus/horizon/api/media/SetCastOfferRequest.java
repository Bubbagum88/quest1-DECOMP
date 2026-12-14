package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.Nullable;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2Ii;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SetCastOfferRequest extends ApiRequest<SetCastOfferResponse> {
    public final boolean mEnableDataChannel;
    public final String mSdpCastOffer;

    @Nullable
    public final String mSessionId;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof SetCastOfferRequest) {
            SetCastOfferRequest setCastOfferRequest = (SetCastOfferRequest) obj;
            if (this.mEnableDataChannel == setCastOfferRequest.mEnableDataChannel && this.mSdpCastOffer.equals(setCastOfferRequest.mSdpCastOffer)) {
                String str = this.mSessionId;
                String str2 = setCastOfferRequest.mSessionId;
                return str != null ? str.equals(str2) : str2 == null;
            }
        }
        return false;
    }

    public int hashCode() {
        return ((C1Ge.A04(this.mSdpCastOffer) + (this.mEnableDataChannel ? 1 : 0)) * 31) + C1Gc.A09(this.mSessionId);
    }

    public SetCastOfferRequest(String str, boolean z, String str2) {
        this.mSdpCastOffer = str;
        this.mEnableDataChannel = z;
        this.mSessionId = str2;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_mutation_id", C2Ii.A01());
        String str = this.mSessionId;
        if (str == null) {
            str = C2Ii.A01();
        }
        A0O.put("session_id", str);
        A0O.put("enable_data_channel", String.valueOf(this.mEnableDataChannel));
        return C1Gd.A0P(A0O, "offer", this.mSdpCastOffer);
    }

    public SetCastOfferRequest(String str, boolean z) {
        this.mSdpCastOffer = str;
        this.mEnableDataChannel = z;
        this.mSessionId = null;
    }
}
