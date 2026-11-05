package com.oculus.graphql.frl.accountscenter;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery;
import com.oculus.graphql.frl.calls.MAEntAccountType;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchFRLLinkedSSOTokenQueryImpl {
    public static final String QUERY_NAME = "FetchFRLLinkedSSOToken";

    public static FetchFRLLinkedSSOTokenQuery.BuilderForAccountId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FetchFRLLinkedSSOTokenQuery.Builder {
        private boolean isAccountIdSet;
        private boolean isAccountTypeSet;
        private boolean isPackageNameSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountId
        public Builder setAccountId(String str) {
            this.mParams.put("account_id", str);
            this.isAccountIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountType
        public Builder setAccountType(@MAEntAccountType String str) {
            this.mParams.put("account_type", str);
            this.isAccountTypeSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForPackageName
        public Builder setPackageName(String str) {
            this.mParams.put("package_name", str);
            this.isPackageNameSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<FetchFRLLinkedSSOTokenResponse> build() {
            Preconditions.checkArgument(this.isAccountIdSet);
            Preconditions.checkArgument(this.isAccountTypeSet);
            Preconditions.checkArgument(this.isPackageNameSet);
            return new MinimalGraphQLRequest<>(FetchFRLLinkedSSOTokenQueryImpl.QUERY_NAME, this.mParams, FetchFRLLinkedSSOTokenResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isAccountIdSet = false;
            this.isAccountTypeSet = false;
            this.isPackageNameSet = false;
        }
    }
}
