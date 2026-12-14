package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SuggestedDestinationsQueryImpl {
    public static final String QUERY_NAME = "SuggestedDestinations";

    @GeneratedGraphQL
    public static final class Builder implements SuggestedDestinationsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<SuggestedDestinationsResponse> build() {
            return C2IN.A00(this.mParams, SuggestedDestinationsResponseImpl.class, SuggestedDestinationsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery.Builder
        public Builder setDeviceSerial(@Nullable String str) {
            this.mParams.A04("device_serial", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery.Builder
        public Builder setIncludeHome(@Nullable Boolean bool) {
            this.mParams.A02("include_home", bool);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery.Builder
        public /* bridge */ /* synthetic */ SuggestedDestinationsQuery.Builder setDeviceSerial(@Nullable String str) {
            setDeviceSerial(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery.Builder
        public /* bridge */ /* synthetic */ SuggestedDestinationsQuery.Builder setIncludeHome(@Nullable Boolean bool) {
            setIncludeHome(bool);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
