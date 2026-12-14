package com.oculus.graphql.shared.service;

import X.C000200j;
import X.C0Xo;
import X.C0Xw;
import X.C1KK;
import X.C1LK;
import X.C1LX;
import X.C1LZ;
import X.C1La;
import X.C1Lb;
import X.C1Lc;
import X.C1Lf;
import X.C1Lg;
import X.C1Li;
import X.InterfaceC16431Lj;
import com.oculus.graphql.shared.interfaces.Token;

/* loaded from: classes2.dex */
public final class OculusMinimalGraphQLService extends C1LZ {
    public Token createTokenAndFetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw) {
        C1Li c1Li = this.mPersistedQueryProvider;
        String str = ((C1Lf) interfaceC16431Lj).A02;
        String clientDocIdForQuery = c1Li.clientDocIdForQuery(str);
        if (clientDocIdForQuery == null) {
            c0Xw.onFailure(new C1Lg(C000200j.A0E("No Persist ID found for operation ", str)));
            return null;
        }
        C1LK newGraphQLCall = this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(new C1Lb(clientDocIdForQuery), interfaceC16431Lj), getAdditionalRequestHeaders());
        C1KK c1kk = (C1KK) newGraphQLCall;
        c1kk.A00.enqueue(new C1La(new C1Lc(this, interfaceC16431Lj, c0Xw, C0Xo.INSTANCE), c1kk));
        return new Token(newGraphQLCall);
    }

    public OculusMinimalGraphQLService(C1LX c1lx, C1Li c1Li) {
        super(c1lx, c1Li);
    }
}
