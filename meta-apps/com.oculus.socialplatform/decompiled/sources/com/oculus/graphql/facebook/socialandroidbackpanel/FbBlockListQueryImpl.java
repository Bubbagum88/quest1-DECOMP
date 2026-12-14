package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.socialandroidbackpanel.FbBlockListQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FbBlockListQueryImpl {
    public static final String QUERY_NAME = "FbBlockListQuery";

    @GeneratedGraphQL
    public static final class Builder implements FbBlockListQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FbBlockListQueryResponse> build() {
            return C2IN.A00(this.mParams, FbBlockListQueryResponseImpl.class, FbBlockListQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
