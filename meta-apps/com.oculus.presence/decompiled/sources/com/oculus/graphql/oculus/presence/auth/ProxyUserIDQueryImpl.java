package com.oculus.graphql.oculus.presence.auth;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.oculus.graphql.oculus.presence.auth.ProxyUserIDQuery;

/* loaded from: classes2.dex */
public final class ProxyUserIDQueryImpl {
    public static final String QUERY_NAME = "ProxyUserIDQuery";

    public final class Builder implements ProxyUserIDQuery.Builder {
        public C1Mw mParams = new C1Mw();

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            return new C1MX(this.mParams, ProxyUserIDQueryResponseImpl.class, ProxyUserIDQueryImpl.QUERY_NAME);
        }
    }
}
