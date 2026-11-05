package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoInvitationMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoInvitationMutationImpl {
    public static final String QUERY_NAME = "CreateParcoInvitationMutation";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements CreateParcoInvitationMutation.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<CreateParcoInvitationMutationResponse> build() {
            return new MinimalGraphQLRequest<>(CreateParcoInvitationMutationImpl.QUERY_NAME, this.mParams, CreateParcoInvitationMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
