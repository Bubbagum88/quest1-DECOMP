package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class OCFollowsLoader$$ExternalSyntheticLambda4 implements Function {
    public static final /* synthetic */ OCFollowsLoader$$ExternalSyntheticLambda4 INSTANCE = new OCFollowsLoader$$ExternalSyntheticLambda4();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges) obj).getNode();
    }
}
