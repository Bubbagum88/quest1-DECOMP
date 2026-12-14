package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsQueryImpl {
    public static final String QUERY_NAME = "RecentlyMetGroupsQuery";

    @GeneratedGraphQL
    public static final class Builder implements RecentlyMetGroupsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<RecentlyMetGroupsQueryResponse> build() {
            return C2IN.A00(this.mParams, RecentlyMetGroupsQueryResponseImpl.class, RecentlyMetGroupsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public Builder setAppId(@Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("appId", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public Builder setMaxPeers(@Nullable Integer num) {
            this.mParams.A03("maxPeers", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public /* bridge */ /* synthetic */ RecentlyMetGroupsQuery.Builder setAppId(@Nullable ImmutableList immutableList) {
            setAppId((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public /* bridge */ /* synthetic */ RecentlyMetGroupsQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public /* bridge */ /* synthetic */ RecentlyMetGroupsQuery.Builder setMaxPeers(@Nullable Integer num) {
            setMaxPeers(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
