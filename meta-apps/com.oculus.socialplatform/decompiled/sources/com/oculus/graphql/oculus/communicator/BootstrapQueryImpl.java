package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.BootstrapQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BootstrapQueryImpl {
    public static final String QUERY_NAME = "BootstrapQuery";

    @GeneratedGraphQL
    public static final class Builder implements BootstrapQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<BootstrapQueryResponse> build() {
            return C2IN.A00(this.mParams, BootstrapQueryResponseImpl.class, BootstrapQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.communicator.BootstrapQuery.Builder
        public Builder setNumThreads(@Nullable Integer num) {
            this.mParams.A03("num_threads", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.communicator.BootstrapQuery.Builder
        public /* bridge */ /* synthetic */ BootstrapQuery.Builder setNumThreads(@Nullable Integer num) {
            setNumThreads(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
