package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FacebookFriendRequestsQueryImpl {
    public static final String QUERY_NAME = "FacebookFriendRequestsQuery";

    @GeneratedGraphQL
    public static final class Builder implements FacebookFriendRequestsQuery.Builder {
        public boolean isFriendingChannelSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FacebookFriendRequestsQueryResponse> build() {
            Preconditions.checkArgument(this.isFriendingChannelSet);
            return C2IN.A00(this.mParams, FacebookFriendRequestsQueryResponseImpl.class, FacebookFriendRequestsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.Builder, com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.BuilderForFriendingChannel
        public Builder setFriendingChannel(@FriendingChannel String str) {
            this.mParams.A04("friending_channel", str);
            this.isFriendingChannelSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFriendingChannelSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.Builder
        public /* bridge */ /* synthetic */ FacebookFriendRequestsQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.Builder, com.oculus.graphql.facebook.people.FacebookFriendRequestsQuery.BuilderForFriendingChannel
        public /* bridge */ /* synthetic */ FacebookFriendRequestsQuery.Builder setFriendingChannel(@FriendingChannel String str) {
            setFriendingChannel(str);
            return this;
        }
    }

    public static FacebookFriendRequestsQuery.BuilderForFriendingChannel create() {
        return new Builder();
    }
}
