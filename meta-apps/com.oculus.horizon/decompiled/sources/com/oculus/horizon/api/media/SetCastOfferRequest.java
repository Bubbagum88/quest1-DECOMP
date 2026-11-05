package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.cast.Message;
import com.oculus.http.core.base.ApiRequest;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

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

    public ImmutableMap<String, String> getParams() {
        Object[] objArrCopyOf = new Object[8];
        String strA0g = C08530qc.A0g();
        C04550ex.A01("client_mutation_id", strA0g);
        AnonymousClass000.A1I(objArrCopyOf, "client_mutation_id", strA0g);
        String strA0g2 = this.mSessionId;
        if (strA0g2 == null) {
            strA0g2 = C08530qc.A0g();
        }
        C08520qb.A1X(objArrCopyOf, "session_id", strA0g2);
        C08520qb.A1Y(objArrCopyOf, Message.KEY_ENABLE_DATACHANNEL, String.valueOf(this.mEnableDataChannel));
        String str = this.mSdpCastOffer;
        int length = objArrCopyOf.length;
        if (8 > length) {
            int iA00 = C08520qb.A00(length);
            if (iA00 < 8) {
                iA00 = C08520qb.A01(7);
            }
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
        }
        C08520qb.A1Z(objArrCopyOf, "offer", str);
        return RegularImmutableMap.A00(objArrCopyOf, 4);
    }

    public int hashCode() {
        return ((C08540qd.A06(this.mSdpCastOffer) + (this.mEnableDataChannel ? 1 : 0)) * 31) + C08540qd.A07(this.mSessionId);
    }

    public SetCastOfferRequest(String str, boolean z) {
        this.mSdpCastOffer = str;
        this.mEnableDataChannel = z;
        this.mSessionId = null;
    }

    public SetCastOfferRequest(String str, boolean z, String str2) {
        this.mSdpCastOffer = str;
        this.mEnableDataChannel = z;
        this.mSessionId = str2;
    }
}
