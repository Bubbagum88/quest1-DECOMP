package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.BlendedFollowersQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlendedFollowersQueryImpl {
    public static final String QUERY_NAME = "BlendedFollowersQuery";

    @GeneratedGraphQL
    public static final class Builder implements BlendedFollowersQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<BlendedFollowersQueryResponse> build() {
            return C2IN.A00(this.mParams, BlendedFollowersQueryResponseImpl.class, BlendedFollowersQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowersQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowersQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowersQuery.Builder
        public /* bridge */ /* synthetic */ BlendedFollowersQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowersQuery.Builder
        public /* bridge */ /* synthetic */ BlendedFollowersQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
