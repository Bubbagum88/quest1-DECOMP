package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.PreviousPartiesQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PreviousPartiesQueryImpl {
    public static final String QUERY_NAME = "PreviousParties";

    @GeneratedGraphQL
    public static final class Builder implements PreviousPartiesQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<PreviousPartiesResponse> build() {
            return C2IN.A00(this.mParams, PreviousPartiesResponseImpl.class, PreviousPartiesQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
