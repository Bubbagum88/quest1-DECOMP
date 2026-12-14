package com.oculus.graphql.oculus.presence.presencestate;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.presencestate.PresenceStateUserFetcherLiveQuery;

/* loaded from: classes2.dex */
public final class PresenceStateUserFetcherLiveQueryImpl {
    public static final String QUERY_NAME = "PresenceStateUserFetcherLiveQuery";

    public final class Builder implements PresenceStateUserFetcherLiveQuery.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isUserIdSet = false;

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            Preconditions.checkArgument(this.isUserIdSet);
            return new C1MX(this.mParams, PresenceStateUserFetcherLiveQueryResponseImpl.class, PresenceStateUserFetcherLiveQueryImpl.QUERY_NAME);
        }
    }
}
