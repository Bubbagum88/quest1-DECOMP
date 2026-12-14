package com.oculus.graphql.oculus.presence.currentuserfetcher;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.oculus.graphql.oculus.presence.currentuserfetcher.CurrentUserFetcherQuery;

/* loaded from: classes2.dex */
public final class CurrentUserFetcherQueryImpl {
    public static final String QUERY_NAME = "CurrentUserFetcherQuery";

    public final class Builder implements CurrentUserFetcherQuery.Builder {
        public C1Mw mParams = new C1Mw();

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            return new C1MX(this.mParams, CurrentUserFetcherQueryResponseImpl.class, CurrentUserFetcherQueryImpl.QUERY_NAME);
        }
    }
}
