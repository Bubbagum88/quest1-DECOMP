package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.XOCOCEntVRFollowersOrderingType;
import com.oculus.graphql.oculus.people.BlendedFollowsQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlendedFollowsQueryImpl {
    public static final String QUERY_NAME = "BlendedFollowsQuery";

    @GeneratedGraphQL
    public static final class Builder implements BlendedFollowsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<BlendedFollowsQueryResponse> build() {
            return C2IN.A00(this.mParams, BlendedFollowsQueryResponseImpl.class, BlendedFollowsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public Builder setOrderby(@Nullable @XOCOCEntVRFollowersOrderingType ImmutableList<String> immutableList) {
            this.mParams.A05("orderby", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public /* bridge */ /* synthetic */ BlendedFollowsQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public /* bridge */ /* synthetic */ BlendedFollowsQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public /* bridge */ /* synthetic */ BlendedFollowsQuery.Builder setOrderby(@Nullable @XOCOCEntVRFollowersOrderingType ImmutableList immutableList) {
            setOrderby((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
