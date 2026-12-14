package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.OCPartyInviteMultipleInput;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class InviteUserToPartyMutationImpl {
    public static final String QUERY_NAME = "InviteUserToPartyMutation";

    @GeneratedGraphQL
    public static final class Builder implements InviteUserToPartyMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<InviteUserToPartyMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, InviteUserToPartyMutationResponseImpl.class, InviteUserToPartyMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.Builder, com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.BuilderForInput
        public Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput) {
            this.mParams.A01("input", oCPartyInviteMultipleInput);
            this.isInputSet = AnonymousClass001.A1W(oCPartyInviteMultipleInput);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.Builder, com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.BuilderForInput
        public /* bridge */ /* synthetic */ InviteUserToPartyMutation.Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput) {
            setInput(oCPartyInviteMultipleInput);
            return this;
        }
    }

    public static InviteUserToPartyMutation.BuilderForInput create() {
        return new Builder();
    }
}
