package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FacebookFriendsSearchQueryParams;
import com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendSearchForPeopleQueryImpl {
    public static final String QUERY_NAME = "FBFriendSearchForPeople";

    @GeneratedGraphQL
    public static final class Builder implements FBFriendSearchForPeopleQuery.Builder {
        public boolean isQueryParamsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FBFriendSearchForPeopleResponse> build() {
            Preconditions.checkArgument(this.isQueryParamsSet);
            return C2IN.A00(this.mParams, FBFriendSearchForPeopleResponseImpl.class, FBFriendSearchForPeopleQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.Builder, com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.BuilderForQueryParams
        public Builder setQueryParams(FacebookFriendsSearchQueryParams facebookFriendsSearchQueryParams) {
            this.mParams.A01(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY, facebookFriendsSearchQueryParams);
            this.isQueryParamsSet = AnonymousClass001.A1W(facebookFriendsSearchQueryParams);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isQueryParamsSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.Builder
        public /* bridge */ /* synthetic */ FBFriendSearchForPeopleQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.Builder
        public /* bridge */ /* synthetic */ FBFriendSearchForPeopleQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.Builder, com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.BuilderForQueryParams
        public /* bridge */ /* synthetic */ FBFriendSearchForPeopleQuery.Builder setQueryParams(FacebookFriendsSearchQueryParams facebookFriendsSearchQueryParams) {
            setQueryParams(facebookFriendsSearchQueryParams);
            return this;
        }
    }

    public static FBFriendSearchForPeopleQuery.BuilderForQueryParams create() {
        return new Builder();
    }
}
