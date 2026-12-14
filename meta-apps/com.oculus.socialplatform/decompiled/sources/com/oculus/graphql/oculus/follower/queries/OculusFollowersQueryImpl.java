package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowersQueryImpl {
    public static final String QUERY_NAME = "OculusFollowersQuery";

    @GeneratedGraphQL
    public static final class Builder implements OculusFollowersQuery.Builder {
        public boolean isNodeIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OculusFollowersQueryResponse> build() {
            Preconditions.checkArgument(this.isNodeIdSet);
            return C2IN.A00(this.mParams, OculusFollowersQueryResponseImpl.class, OculusFollowersQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.BuilderForNodeId
        public Builder setNodeId(String str) {
            this.mParams.A04("node_id", str);
            this.isNodeIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setSearchString(@Nullable String str) {
            this.mParams.A04(LoggingConstants.SEARCH_STRING, str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isNodeIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowersQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowersQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.BuilderForNodeId
        public /* bridge */ /* synthetic */ OculusFollowersQuery.Builder setNodeId(String str) {
            setNodeId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowersQuery.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowersQuery.Builder setSearchString(@Nullable String str) {
            setSearchString(str);
            return this;
        }
    }

    public static OculusFollowersQuery.BuilderForNodeId create() {
        return new Builder();
    }
}
