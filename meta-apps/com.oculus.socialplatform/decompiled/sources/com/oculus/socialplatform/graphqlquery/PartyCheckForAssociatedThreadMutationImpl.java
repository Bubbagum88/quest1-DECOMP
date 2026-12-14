package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.PartyCheckThreadData;
import com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCheckForAssociatedThreadMutationImpl {
    public static final String QUERY_NAME = "PartyCheckForAssociatedThread";

    @GeneratedGraphQL
    public static final class Builder implements PartyCheckForAssociatedThreadMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<PartyCheckForAssociatedThreadResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, PartyCheckForAssociatedThreadResponseImpl.class, PartyCheckForAssociatedThreadMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutation.Builder, com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutation.BuilderForInput
        public Builder setInput(PartyCheckThreadData partyCheckThreadData) {
            this.mParams.A01("input", partyCheckThreadData);
            this.isInputSet = AnonymousClass001.A1W(partyCheckThreadData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutation.Builder, com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutation.BuilderForInput
        public /* bridge */ /* synthetic */ PartyCheckForAssociatedThreadMutation.Builder setInput(PartyCheckThreadData partyCheckThreadData) {
            setInput(partyCheckThreadData);
            return this;
        }
    }

    public static PartyCheckForAssociatedThreadMutation.BuilderForInput create() {
        return new Builder();
    }
}
