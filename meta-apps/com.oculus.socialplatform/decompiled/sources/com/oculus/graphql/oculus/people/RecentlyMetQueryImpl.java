package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.RecentlyMetQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class RecentlyMetQueryImpl {
    public static final String QUERY_NAME = "RecentlyMetQuery";

    @GeneratedGraphQL
    public static final class Builder implements RecentlyMetQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<RecentlyMetQueryResponse> build() {
            return C2IN.A00(this.mParams, RecentlyMetQueryResponseImpl.class, RecentlyMetQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetQuery.Builder
        public /* bridge */ /* synthetic */ RecentlyMetQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
