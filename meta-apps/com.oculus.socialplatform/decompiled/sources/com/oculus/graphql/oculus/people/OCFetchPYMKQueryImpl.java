package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.graphql.oculus.people.OCFetchPYMKQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchPYMKQueryImpl {
    public static final String QUERY_NAME = "OCFetchPYMK";

    @GeneratedGraphQL
    public static final class Builder implements OCFetchPYMKQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFetchPYMKResponse> build() {
            return C2IN.A00(this.mParams, OCFetchPYMKResponseImpl.class, OCFetchPYMKQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKQuery.Builder
        public Builder setPurpose(@OCPymkPurpose @Nullable String str) {
            this.mParams.A04("purpose", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchPYMKQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchPYMKQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchPYMKQuery.Builder setPurpose(@OCPymkPurpose @Nullable String str) {
            setPurpose(str);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
