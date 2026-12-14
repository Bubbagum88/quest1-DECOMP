package com.oculus.graphql.oculus.presence.party;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.oculus.graphql.oculus.presence.party.MyCurrentPartyLiveQuery;

/* loaded from: classes2.dex */
public final class MyCurrentPartyLiveQueryImpl {
    public static final String QUERY_NAME = "MyCurrentPartyLiveQuery";

    public final class Builder implements MyCurrentPartyLiveQuery.Builder {
        public C1Mw mParams = new C1Mw();

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            return new C1MX(this.mParams, MyCurrentPartyLiveQueryResponseImpl.class, MyCurrentPartyLiveQueryImpl.QUERY_NAME);
        }
    }
}
