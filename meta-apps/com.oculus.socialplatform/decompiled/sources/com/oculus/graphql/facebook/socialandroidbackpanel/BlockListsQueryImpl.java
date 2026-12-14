package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.socialandroidbackpanel.BlockListsQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlockListsQueryImpl {
    public static final String QUERY_NAME = "BlockListsQuery";

    @GeneratedGraphQL
    public static final class Builder implements BlockListsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<BlockListsQueryResponse> build() {
            return C2IN.A00(this.mParams, BlockListsQueryResponseImpl.class, BlockListsQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
