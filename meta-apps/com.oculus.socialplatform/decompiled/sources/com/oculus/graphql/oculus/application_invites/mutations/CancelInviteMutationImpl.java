package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutation;
import com.oculus.graphql.oculus.calls.DeactivateSentApplicationInvitesSDKUserData;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CancelInviteMutationImpl {
    public static final String QUERY_NAME = "CancelInviteMutation";

    @GeneratedGraphQL
    public static final class Builder implements CancelInviteMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<CancelInviteMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, CancelInviteMutationResponseImpl.class, CancelInviteMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutation.BuilderForInput
        public Builder setInput(DeactivateSentApplicationInvitesSDKUserData deactivateSentApplicationInvitesSDKUserData) {
            this.mParams.A01("input", deactivateSentApplicationInvitesSDKUserData);
            this.isInputSet = AnonymousClass001.A1W(deactivateSentApplicationInvitesSDKUserData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutation.BuilderForInput
        public /* bridge */ /* synthetic */ CancelInviteMutation.Builder setInput(DeactivateSentApplicationInvitesSDKUserData deactivateSentApplicationInvitesSDKUserData) {
            setInput(deactivateSentApplicationInvitesSDKUserData);
            return this;
        }
    }

    public static CancelInviteMutation.BuilderForInput create() {
        return new Builder();
    }
}
