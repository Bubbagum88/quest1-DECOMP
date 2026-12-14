package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowCountsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForNodeId, C4ns<C2CT<OculusFollowCountsQueryResponse>, OculusFollowCountsQueryResponse> {
        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery.BuilderForNodeId
        Builder setNodeId(String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForNodeId {
        Builder setNodeId(String str);
    }

    public static BuilderForNodeId create() {
        return new OculusFollowCountsQueryImpl.Builder();
    }
}
