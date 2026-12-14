package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.EPOUIdQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EPOUIdQueryImpl {
    public static final String QUERY_NAME = "EPOUIdQuery";

    @GeneratedGraphQL
    public static final class Builder implements EPOUIdQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<EPOUIdQueryResponse> build() {
            return C2IN.A00(this.mParams, EPOUIdQueryResponseImpl.class, EPOUIdQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.communicator.EPOUIdQuery.Builder
        public Builder setId(@Nullable String str) {
            this.mParams.A04("id", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.communicator.EPOUIdQuery.Builder
        public /* bridge */ /* synthetic */ EPOUIdQuery.Builder setId(@Nullable String str) {
            setId(str);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
