package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class OCFollowersLoader$$ExternalSyntheticLambda6 implements Function {
    public static final /* synthetic */ OCFollowersLoader$$ExternalSyntheticLambda6 INSTANCE = new OCFollowersLoader$$ExternalSyntheticLambda6();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges) obj).getNode();
    }
}
