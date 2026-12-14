package com.oculus.graphql.oculus.presence.party;

import X.C0PP;
import X.C1MX;
import X.C1Mw;
import com.oculus.graphql.oculus.presence.party.CreatePartyMutation;

/* loaded from: classes2.dex */
public final class CreatePartyMutationImpl {
    public static final String QUERY_NAME = "CreatePartyMutation";

    public final class Builder implements CreatePartyMutation.Builder {
        public C1Mw mParams = new C1Mw();

        @Override // X.C1Qs
        public final /* bridge */ /* synthetic */ C0PP A1M() {
            return new C1MX(this.mParams, CreatePartyMutationResponseImpl.class, CreatePartyMutationImpl.QUERY_NAME);
        }
    }
}
