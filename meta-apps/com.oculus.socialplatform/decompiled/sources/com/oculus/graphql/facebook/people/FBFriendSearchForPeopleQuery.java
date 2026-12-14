package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FacebookFriendsSearchQueryParams;
import com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendSearchForPeopleQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForQueryParams, C4ns<C2CT<FBFriendSearchForPeopleResponse>, FBFriendSearchForPeopleResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.facebook.people.FBFriendSearchForPeopleQuery.BuilderForQueryParams
        Builder setQueryParams(FacebookFriendsSearchQueryParams facebookFriendsSearchQueryParams);
    }

    @GeneratedGraphQL
    public interface BuilderForQueryParams {
        Builder setQueryParams(FacebookFriendsSearchQueryParams facebookFriendsSearchQueryParams);
    }

    public static BuilderForQueryParams create() {
        return new FBFriendSearchForPeopleQueryImpl.Builder();
    }
}
