package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationImpl;
import com.oculus.graphql.oculus.calls.CreateApplicationInviteData;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateApplicationInviteMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<CreateApplicationInviteMutationResponse>, CreateApplicationInviteMutationResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutation.BuilderForInput
        Builder setInput(CreateApplicationInviteData createApplicationInviteData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(CreateApplicationInviteData createApplicationInviteData);
    }

    public static BuilderForInput create() {
        return new CreateApplicationInviteMutationImpl.Builder();
    }
}
