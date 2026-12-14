package com.oculus.graphql.oculus.presence.home;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.oculus.graphql.oculus.presence.home.HomeGroupsInvitedLiveQuery;

/* loaded from: classes2.dex */
public final class HomeGroupsInvitedLiveQueryImpl {
    public static final String QUERY_NAME = "HomeGroupsInvitedLiveQuery";

    public final class Builder implements HomeGroupsInvitedLiveQuery.Builder {
        public C1Mw mParams = new C1Mw();

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            return new C1MX(this.mParams, HomeGroupsInvitedLiveQueryResponseImpl.class, HomeGroupsInvitedLiveQueryImpl.QUERY_NAME);
        }
    }
}
