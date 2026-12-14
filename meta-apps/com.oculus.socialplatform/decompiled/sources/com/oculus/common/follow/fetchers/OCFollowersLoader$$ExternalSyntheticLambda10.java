package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* loaded from: classes.dex */
public final /* synthetic */ class OCFollowersLoader$$ExternalSyntheticLambda10 implements Function {
    public static final /* synthetic */ OCFollowersLoader$$ExternalSyntheticLambda10 INSTANCE = new OCFollowersLoader$$ExternalSyntheticLambda10();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse.Node) obj).asInlineUser();
    }
}
