package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.OCPartyInviteMultipleInput;
import com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class InviteUserToPartyMutationImpl {
    public static final String QUERY_NAME = "InviteUserToPartyMutation";

    public static InviteUserToPartyMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements InviteUserToPartyMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.Builder, com.oculus.graphql.oculus.follower.mutations.InviteUserToPartyMutation.BuilderForInput
        public Builder setInput(OCPartyInviteMultipleInput oCPartyInviteMultipleInput) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, oCPartyInviteMultipleInput);
            this.isInputSet = oCPartyInviteMultipleInput != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<InviteUserToPartyMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(InviteUserToPartyMutationImpl.QUERY_NAME, this.mParams, InviteUserToPartyMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
