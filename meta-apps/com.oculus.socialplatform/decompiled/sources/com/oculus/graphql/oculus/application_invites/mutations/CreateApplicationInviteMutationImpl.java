package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutation;
import com.oculus.graphql.oculus.calls.CreateApplicationInviteData;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateApplicationInviteMutationImpl {
    public static final String QUERY_NAME = "CreateApplicationInviteMutation";

    @GeneratedGraphQL
    public static final class Builder implements CreateApplicationInviteMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<CreateApplicationInviteMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, CreateApplicationInviteMutationResponseImpl.class, CreateApplicationInviteMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutation.BuilderForInput
        public Builder setInput(CreateApplicationInviteData createApplicationInviteData) {
            this.mParams.A01("input", createApplicationInviteData);
            this.isInputSet = AnonymousClass001.A1W(createApplicationInviteData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutation.BuilderForInput
        public /* bridge */ /* synthetic */ CreateApplicationInviteMutation.Builder setInput(CreateApplicationInviteData createApplicationInviteData) {
            setInput(createApplicationInviteData);
            return this;
        }
    }

    public static CreateApplicationInviteMutation.BuilderForInput create() {
        return new Builder();
    }
}
