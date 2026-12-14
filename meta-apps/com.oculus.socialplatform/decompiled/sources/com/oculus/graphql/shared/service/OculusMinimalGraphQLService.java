package com.oculus.graphql.shared.service;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.shared.interfaces.Token;
import kotlin.C00A;
import kotlin.C05Q;
import kotlin.C08682Er;
import kotlin.C28d;
import kotlin.C2CQ;
import kotlin.C2CS;
import kotlin.C2CT;
import kotlin.C2Cc;
import kotlin.C2Et;
import kotlin.C2Ev;
import kotlin.C2F2;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusMinimalGraphQLService extends C08682Er {
    @Nullable
    public <T> Token createTokenAndFetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        C2Et A00 = C2Et.A00(c2ct, this.mPersistedQueryProvider, c05q);
        if (A00 == null) {
            return null;
        }
        C2Ev newGraphQLCall = this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(A00, c2ct), getAdditionalRequestHeaders());
        newGraphQLCall.enqueue(new C2CS(this, c2ct, c05q, C00A.INSTANCE));
        return new Token(newGraphQLCall);
    }

    public OculusMinimalGraphQLService(C2Cc<C2Ev<C2CQ>> c2Cc, C2F2 c2f2) {
        super(c2Cc, c2f2);
    }
}
