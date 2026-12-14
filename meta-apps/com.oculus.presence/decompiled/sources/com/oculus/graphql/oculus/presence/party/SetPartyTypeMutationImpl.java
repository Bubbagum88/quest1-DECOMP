package com.oculus.graphql.oculus.presence.party;

import X.C0PP;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.party.SetPartyTypeMutation;

/* loaded from: classes2.dex */
public final class SetPartyTypeMutationImpl {
    public static final String QUERY_NAME = "SetPartyTypeMutation";

    public final class Builder implements SetPartyTypeMutation.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isPartyIdSet = false;
        public boolean isPartyTypeSet = false;

        @Override // X.C1Qs
        public final /* bridge */ /* synthetic */ C0PP A1M() {
            Preconditions.checkArgument(this.isPartyIdSet);
            Preconditions.checkArgument(this.isPartyTypeSet);
            return new C1MX(this.mParams, SetPartyTypeMutationResponseImpl.class, SetPartyTypeMutationImpl.QUERY_NAME);
        }
    }
}
