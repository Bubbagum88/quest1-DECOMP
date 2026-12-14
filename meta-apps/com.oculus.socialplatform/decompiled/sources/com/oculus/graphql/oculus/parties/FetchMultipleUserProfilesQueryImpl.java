package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchMultipleUserProfilesQueryImpl {
    public static final String QUERY_NAME = "FetchMultipleUserProfilesQuery";

    @GeneratedGraphQL
    public static final class Builder implements FetchMultipleUserProfilesQuery.Builder {
        public boolean isIdsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchMultipleUserProfilesQueryResponse> build() {
            Preconditions.checkArgument(this.isIdsSet);
            return C2IN.A00(this.mParams, FetchMultipleUserProfilesQueryResponseImpl.class, FetchMultipleUserProfilesQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder, com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.BuilderForIds
        public Builder setIds(ImmutableList<String> immutableList) {
            this.mParams.A05("ids", immutableList);
            this.isIdsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isIdsSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder
        public /* bridge */ /* synthetic */ FetchMultipleUserProfilesQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder, com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.BuilderForIds
        public /* bridge */ /* synthetic */ FetchMultipleUserProfilesQuery.Builder setIds(ImmutableList immutableList) {
            setIds((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static FetchMultipleUserProfilesQuery.BuilderForIds create() {
        return new Builder();
    }
}
