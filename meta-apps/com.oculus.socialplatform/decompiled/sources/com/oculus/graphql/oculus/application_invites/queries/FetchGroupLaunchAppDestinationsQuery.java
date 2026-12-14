package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchGroupLaunchAppDestinationsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForApplicationId, C4ns<C2CT<FetchGroupLaunchAppDestinationsQueryResponse>, FetchGroupLaunchAppDestinationsQueryResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQuery.BuilderForApplicationId
        Builder setApplicationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForApplicationId {
        Builder setApplicationId(String str);
    }

    public static BuilderForApplicationId create() {
        return new FetchGroupLaunchAppDestinationsQueryImpl.Builder();
    }
}
