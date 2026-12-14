package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutation;
import com.oculus.graphql.oculus.calls.CreateOpenFromApplicationGroupLaunchData;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateInviteLinkMutationImpl {
    public static final String QUERY_NAME = "CreateInviteLink";

    @GeneratedGraphQL
    public static final class Builder implements CreateInviteLinkMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<CreateInviteLinkResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, CreateInviteLinkResponseImpl.class, CreateInviteLinkMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutation.BuilderForInput
        public Builder setInput(CreateOpenFromApplicationGroupLaunchData createOpenFromApplicationGroupLaunchData) {
            this.mParams.A01("input", createOpenFromApplicationGroupLaunchData);
            this.isInputSet = AnonymousClass001.A1W(createOpenFromApplicationGroupLaunchData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutation.BuilderForInput
        public /* bridge */ /* synthetic */ CreateInviteLinkMutation.Builder setInput(CreateOpenFromApplicationGroupLaunchData createOpenFromApplicationGroupLaunchData) {
            setInput(createOpenFromApplicationGroupLaunchData);
            return this;
        }
    }

    public static CreateInviteLinkMutation.BuilderForInput create() {
        return new Builder();
    }
}
