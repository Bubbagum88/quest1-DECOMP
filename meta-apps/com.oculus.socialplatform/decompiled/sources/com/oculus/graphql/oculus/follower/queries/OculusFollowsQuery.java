package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowsQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForNodeId, C4ns<C2CT<OculusFollowsQueryResponse>, OculusFollowsQueryResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQuery.BuilderForNodeId
        Builder setNodeId(String str);

        Builder setProfilePictureSizeString(@Nullable String str);

        Builder setSearchString(@Nullable String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForNodeId {
        Builder setNodeId(String str);
    }

    public static BuilderForNodeId create() {
        return new OculusFollowsQueryImpl.Builder();
    }
}
