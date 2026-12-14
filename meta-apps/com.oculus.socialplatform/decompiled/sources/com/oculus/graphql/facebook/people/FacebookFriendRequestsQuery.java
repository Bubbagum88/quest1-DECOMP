package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FacebookFriendRequestsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFriendingChannel, C4ns<C2CT<FacebookFriendRequestsQueryResponse>, FacebookFriendRequestsQueryResponse> {
        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.BuilderForFriendingChannel
        Builder setFriendingChannel(@FriendingChannel String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFriendingChannel {
        Builder setFriendingChannel(@FriendingChannel String str);
    }

    public static BuilderForFriendingChannel create() {
        return new FacebookFriendRequestsQueryImpl.Builder();
    }
}
