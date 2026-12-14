package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationImpl;
import com.oculus.graphql.oculus.calls.DeactivateSentApplicationInvitesSDKUserData;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CancelInviteMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<CancelInviteMutationResponse>, CancelInviteMutationResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutation.BuilderForInput
        Builder setInput(DeactivateSentApplicationInvitesSDKUserData deactivateSentApplicationInvitesSDKUserData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(DeactivateSentApplicationInvitesSDKUserData deactivateSentApplicationInvitesSDKUserData);
    }

    public static BuilderForInput create() {
        return new CancelInviteMutationImpl.Builder();
    }
}
