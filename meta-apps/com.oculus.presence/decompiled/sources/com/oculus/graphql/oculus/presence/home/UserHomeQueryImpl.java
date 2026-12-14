package com.oculus.graphql.oculus.presence.home;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.oculus.graphql.oculus.presence.home.UserHomeQuery;

/* loaded from: classes2.dex */
public final class UserHomeQueryImpl {
    public static final String QUERY_NAME = "UserHomeQuery";

    public final class Builder implements UserHomeQuery.Builder {
        public C1Mw mParams = new C1Mw();

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            return new C1MX(this.mParams, UserHomeQueryResponseImpl.class, UserHomeQueryImpl.QUERY_NAME);
        }
    }
}
