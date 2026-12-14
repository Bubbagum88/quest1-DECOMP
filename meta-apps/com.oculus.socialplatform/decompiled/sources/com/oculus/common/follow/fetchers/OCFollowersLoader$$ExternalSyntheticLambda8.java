package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* loaded from: classes.dex */
public final /* synthetic */ class OCFollowersLoader$$ExternalSyntheticLambda8 implements Function {
    public static final /* synthetic */ OCFollowersLoader$$ExternalSyntheticLambda8 INSTANCE = new OCFollowersLoader$$ExternalSyntheticLambda8();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowers();
    }
}
