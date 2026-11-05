package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPartyInviteMultipleInput;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class InviteUserToPartyMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<InviteUserToPartyMutationResponse>, InviteUserToPartyMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.BuilderForInput
        Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput);
    }

    public static BuilderForInput create() {
        return InviteUserToPartyMutationImpl.create();
    }
}
