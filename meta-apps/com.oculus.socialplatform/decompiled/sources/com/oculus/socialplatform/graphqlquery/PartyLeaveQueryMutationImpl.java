package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.PartyLeaveData;
import com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyLeaveQueryMutationImpl {
    public static final String QUERY_NAME = "PartyLeaveQuery";

    @GeneratedGraphQL
    public static final class Builder implements PartyLeaveQueryMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<PartyLeaveQueryResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, PartyLeaveQueryResponseImpl.class, PartyLeaveQueryMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutation.Builder, com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutation.BuilderForInput
        public Builder setInput(PartyLeaveData partyLeaveData) {
            this.mParams.A01("input", partyLeaveData);
            this.isInputSet = AnonymousClass001.A1W(partyLeaveData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutation.Builder, com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutation.BuilderForInput
        public /* bridge */ /* synthetic */ PartyLeaveQueryMutation.Builder setInput(PartyLeaveData partyLeaveData) {
            setInput(partyLeaveData);
            return this;
        }
    }

    public static PartyLeaveQueryMutation.BuilderForInput create() {
        return new Builder();
    }
}
