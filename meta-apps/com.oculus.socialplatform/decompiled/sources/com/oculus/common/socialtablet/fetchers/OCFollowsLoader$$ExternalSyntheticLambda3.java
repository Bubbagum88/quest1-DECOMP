package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class OCFollowsLoader$$ExternalSyntheticLambda3 implements Function {
    public static final /* synthetic */ OCFollowsLoader$$ExternalSyntheticLambda3 INSTANCE = new OCFollowsLoader$$ExternalSyntheticLambda3();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode) obj).asOculusUser();
    }
}
