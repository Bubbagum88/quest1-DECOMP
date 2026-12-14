package com.oculus.graphql.oculus.presence.party;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.party.CurrentPartyInfoLiveQuery;

/* loaded from: classes2.dex */
public final class CurrentPartyInfoLiveQueryImpl {
    public static final String QUERY_NAME = "CurrentPartyInfoLiveQuery";

    public final class Builder implements CurrentPartyInfoLiveQuery.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isPartyIdSet = false;

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            Preconditions.checkArgument(this.isPartyIdSet);
            return new C1MX(this.mParams, CurrentPartyInfoLiveQueryResponseImpl.class, CurrentPartyInfoLiveQueryImpl.QUERY_NAME);
        }
    }
}
