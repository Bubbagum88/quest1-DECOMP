package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.HomeInstanceQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class HomeInstanceQueryImpl {
    public static final String QUERY_NAME = "HomeInstanceQuery";

    @GeneratedGraphQL
    public static final class Builder implements HomeInstanceQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<HomeInstanceQueryResponse> build() {
            return C2IN.A00(this.mParams, HomeInstanceQueryResponseImpl.class, HomeInstanceQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
