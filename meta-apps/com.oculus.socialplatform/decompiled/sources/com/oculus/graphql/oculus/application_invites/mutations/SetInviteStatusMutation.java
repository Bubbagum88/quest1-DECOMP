package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationImpl;
import com.oculus.graphql.oculus.calls.SetStatusApplicationInviteData;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class SetInviteStatusMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<SetInviteStatusMutationResponse>, SetInviteStatusMutationResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutation.BuilderForInput
        Builder setInput(SetStatusApplicationInviteData setStatusApplicationInviteData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(SetStatusApplicationInviteData setStatusApplicationInviteData);
    }

    public static BuilderForInput create() {
        return new SetInviteStatusMutationImpl.Builder();
    }
}
