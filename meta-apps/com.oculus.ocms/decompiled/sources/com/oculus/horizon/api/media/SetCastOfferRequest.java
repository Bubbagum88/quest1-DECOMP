package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C1Rv;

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
        return ((C04790l0.A02(this.mSdpCastOffer) + (this.mEnableDataChannel ? 1 : 0)) * 31) + C04790l0.A03(this.mSessionId);
    }

    public SetCastOfferRequest(String str, boolean z) {
        this.mSdpCastOffer = str;
        this.mEnableDataChannel = z;
        this.mSessionId = null;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("client_mutation_id", C1Rv.A02());
        String strA02 = this.mSessionId;
        if (strA02 == null) {
            strA02 = C1Rv.A02();
        }
        builderA0F.put("session_id", strA02);
        builderA0F.put("enable_data_channel", String.valueOf(this.mEnableDataChannel));
        return C04780kz.A0P(builderA0F, "offer", this.mSdpCastOffer);
    }

    public SetCastOfferRequest(String str, boolean z, String str2) {
        this.mSdpCastOffer = str;
        this.mEnableDataChannel = z;
        this.mSessionId = str2;
    }
}
