package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FacebookUsersSearchQueryParams;
import com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQuery;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerFacebookUsersSearchQueryImpl {
    public static final String QUERY_NAME = "MessengerFacebookUsersSearchQuery";

    @GeneratedGraphQL
    public static final class Builder implements MessengerFacebookUsersSearchQuery.Builder {
        public boolean isQueryParamsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<MessengerFacebookUsersSearchQueryResponse> build() {
            Preconditions.checkArgument(this.isQueryParamsSet);
            return C2IN.A00(this.mParams, MessengerFacebookUsersSearchQueryResponseImpl.class, MessengerFacebookUsersSearchQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQuery.Builder, com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQuery.BuilderForQueryParams
        public Builder setQueryParams(FacebookUsersSearchQueryParams facebookUsersSearchQueryParams) {
            this.mParams.A01(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY, facebookUsersSearchQueryParams);
            this.isQueryParamsSet = AnonymousClass001.A1W(facebookUsersSearchQueryParams);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isQueryParamsSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQuery.Builder, com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQuery.BuilderForQueryParams
        public /* bridge */ /* synthetic */ MessengerFacebookUsersSearchQuery.Builder setQueryParams(FacebookUsersSearchQueryParams facebookUsersSearchQueryParams) {
            setQueryParams(facebookUsersSearchQueryParams);
            return this;
        }
    }

    public static MessengerFacebookUsersSearchQuery.BuilderForQueryParams create() {
        return new Builder();
    }
}
