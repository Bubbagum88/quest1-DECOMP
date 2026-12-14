package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutationImpl;
import com.oculus.graphql.oculus.calls.CreateOpenFromApplicationGroupLaunchData;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateInviteLinkMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<CreateInviteLinkResponse>, CreateInviteLinkResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutation.BuilderForInput
        Builder setInput(CreateOpenFromApplicationGroupLaunchData createOpenFromApplicationGroupLaunchData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(CreateOpenFromApplicationGroupLaunchData createOpenFromApplicationGroupLaunchData);
    }

    public static BuilderForInput create() {
        return new CreateInviteLinkMutationImpl.Builder();
    }
}
