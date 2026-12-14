package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutation;
import com.oculus.graphql.oculus.calls.CreateFromRichPresenceApplicationInviteData;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateInviteMutationImpl {
    public static final String QUERY_NAME = "CreateInviteMutation";

    @GeneratedGraphQL
    public static final class Builder implements CreateInviteMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<CreateInviteMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, CreateInviteMutationResponseImpl.class, CreateInviteMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutation.BuilderForInput
        public Builder setInput(CreateFromRichPresenceApplicationInviteData createFromRichPresenceApplicationInviteData) {
            this.mParams.A01("input", createFromRichPresenceApplicationInviteData);
            this.isInputSet = AnonymousClass001.A1W(createFromRichPresenceApplicationInviteData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutation.BuilderForInput
        public /* bridge */ /* synthetic */ CreateInviteMutation.Builder setInput(CreateFromRichPresenceApplicationInviteData createFromRichPresenceApplicationInviteData) {
            setInput(createFromRichPresenceApplicationInviteData);
            return this;
        }
    }

    public static CreateInviteMutation.BuilderForInput create() {
        return new Builder();
    }
}
