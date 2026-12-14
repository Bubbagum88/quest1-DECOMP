package com.oculus.graphql.oculus.presence.party;

import X.C0PP;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.party.LeavePartyMutation;

/* loaded from: classes2.dex */
public final class LeavePartyMutationImpl {
    public static final String QUERY_NAME = "LeavePartyMutation";

    public final class Builder implements LeavePartyMutation.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isPartyIdSet = false;

        @Override // X.C1Qs
        public final /* bridge */ /* synthetic */ C0PP A1M() {
            Preconditions.checkArgument(this.isPartyIdSet);
            return new C1MX(this.mParams, LeavePartyMutationResponseImpl.class, LeavePartyMutationImpl.QUERY_NAME);
        }
    }
}
