package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HandleGroupLaunchMutationImpl {
    public static final String QUERY_NAME = "HandleGroupLaunchMutation";

    public static HandleGroupLaunchMutation.BuilderForGroupLaunchId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements HandleGroupLaunchMutation.Builder {
        private boolean isGroupLaunchIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.Builder, com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.BuilderForGroupLaunchId
        public Builder setGroupLaunchId(String str) {
            this.mParams.put("group_launch_id", str);
            this.isGroupLaunchIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.Builder
        public Builder setLaunchWithPresenceApi(@Nullable Boolean bool) {
            this.mParams.put("launch_with_presence_api", bool);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<HandleGroupLaunchMutationResponse> build() {
            Preconditions.checkArgument(this.isGroupLaunchIdSet);
            return new MinimalGraphQLRequest<>(HandleGroupLaunchMutationImpl.QUERY_NAME, this.mParams, HandleGroupLaunchMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isGroupLaunchIdSet = false;
        }
    }
}
