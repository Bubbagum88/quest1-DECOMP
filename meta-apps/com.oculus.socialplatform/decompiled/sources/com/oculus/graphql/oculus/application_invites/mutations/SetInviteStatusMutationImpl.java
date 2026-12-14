package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutation;
import com.oculus.graphql.oculus.calls.SetStatusApplicationInviteData;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class SetInviteStatusMutationImpl {
    public static final String QUERY_NAME = "SetInviteStatusMutation";

    @GeneratedGraphQL
    public static final class Builder implements SetInviteStatusMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<SetInviteStatusMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, SetInviteStatusMutationResponseImpl.class, SetInviteStatusMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutation.BuilderForInput
        public Builder setInput(SetStatusApplicationInviteData setStatusApplicationInviteData) {
            this.mParams.A01("input", setStatusApplicationInviteData);
            this.isInputSet = AnonymousClass001.A1W(setStatusApplicationInviteData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutation.Builder, com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutation.BuilderForInput
        public /* bridge */ /* synthetic */ SetInviteStatusMutation.Builder setInput(SetStatusApplicationInviteData setStatusApplicationInviteData) {
            setInput(setStatusApplicationInviteData);
            return this;
        }
    }

    public static SetInviteStatusMutation.BuilderForInput create() {
        return new Builder();
    }
}
