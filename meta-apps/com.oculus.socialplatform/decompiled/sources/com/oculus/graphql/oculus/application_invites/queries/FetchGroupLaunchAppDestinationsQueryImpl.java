package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchGroupLaunchAppDestinationsQueryImpl {
    public static final String QUERY_NAME = "FetchGroupLaunchAppDestinationsQuery";

    @GeneratedGraphQL
    public static final class Builder implements FetchGroupLaunchAppDestinationsQuery.Builder {
        public boolean isApplicationIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchGroupLaunchAppDestinationsQueryResponse> build() {
            Preconditions.checkArgument(this.isApplicationIdSet);
            return C2IN.A00(this.mParams, FetchGroupLaunchAppDestinationsQueryResponseImpl.class, FetchGroupLaunchAppDestinationsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQuery.BuilderForApplicationId
        public Builder setApplicationId(String str) {
            this.mParams.A04("application_id", str);
            this.isApplicationIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isApplicationIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQuery.BuilderForApplicationId
        public /* bridge */ /* synthetic */ FetchGroupLaunchAppDestinationsQuery.Builder setApplicationId(String str) {
            setApplicationId(str);
            return this;
        }
    }

    public static FetchGroupLaunchAppDestinationsQuery.BuilderForApplicationId create() {
        return new Builder();
    }
}
