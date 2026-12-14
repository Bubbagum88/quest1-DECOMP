package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowRequestsReceivedQueryImpl {
    public static final String QUERY_NAME = "OculusFollowRequestsReceived";

    @GeneratedGraphQL
    public static final class Builder implements OculusFollowRequestsReceivedQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OculusFollowRequestsReceivedResponse> build() {
            return C2IN.A00(this.mParams, OculusFollowRequestsReceivedResponseImpl.class, OculusFollowRequestsReceivedQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowRequestsReceivedQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowRequestsReceivedQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public /* bridge */ /* synthetic */ OculusFollowRequestsReceivedQuery.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
