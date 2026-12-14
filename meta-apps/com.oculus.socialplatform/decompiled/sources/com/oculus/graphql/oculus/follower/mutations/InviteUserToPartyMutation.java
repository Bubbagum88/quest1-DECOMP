package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPartyInviteMultipleInput;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class InviteUserToPartyMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<InviteUserToPartyMutationResponse>, InviteUserToPartyMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.BuilderForInput
        Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForInput {
        Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput);
    }

    public static BuilderForInput create() {
        return new InviteUserToPartyMutationImpl.Builder();
    }
}
