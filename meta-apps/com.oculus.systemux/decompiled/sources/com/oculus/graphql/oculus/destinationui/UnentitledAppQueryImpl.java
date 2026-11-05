package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.destinationui.UnentitledAppQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnentitledAppQueryImpl {
    public static final String QUERY_NAME = "UnentitledAppQuery";

    public static UnentitledAppQuery.BuilderForPackage create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements UnentitledAppQuery.Builder {
        private boolean isPackageSet;
        private boolean isScaleSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQuery.BuilderForPackage
        public Builder setPackage(String str) {
            this.mParams.put("package", str);
            this.isPackageSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQuery.Builder, com.oculus.graphql.oculus.destinationui.UnentitledAppQuery.BuilderForScale
        public Builder setScale(Double d) {
            this.mParams.put("scale", d);
            this.isScaleSet = d != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<UnentitledAppQueryResponse> build() {
            Preconditions.checkArgument(this.isPackageSet);
            Preconditions.checkArgument(this.isScaleSet);
            return new MinimalGraphQLRequest<>(UnentitledAppQueryImpl.QUERY_NAME, this.mParams, UnentitledAppQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isPackageSet = false;
            this.isScaleSet = false;
        }
    }
}
