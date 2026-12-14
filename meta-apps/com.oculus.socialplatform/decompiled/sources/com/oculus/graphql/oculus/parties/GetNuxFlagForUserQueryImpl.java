package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.GetNuxFlagForUserQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class GetNuxFlagForUserQueryImpl {
    public static final String QUERY_NAME = "GetNuxFlagForUserQuery";

    @GeneratedGraphQL
    public static final class Builder implements GetNuxFlagForUserQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<GetNuxFlagForUserQueryResponse> build() {
            return C2IN.A00(this.mParams, GetNuxFlagForUserQueryResponseImpl.class, GetNuxFlagForUserQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
