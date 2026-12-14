package com.oculus.graphql.oculus.copresence;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.copresence.RecentDestinationsQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class RecentDestinationsQueryImpl {
    public static final String QUERY_NAME = "RecentDestinationsQuery";

    @GeneratedGraphQL
    public static final class Builder implements RecentDestinationsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<RecentDestinationsQueryResponse> build() {
            return C2IN.A00(this.mParams, RecentDestinationsQueryResponseImpl.class, RecentDestinationsQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
