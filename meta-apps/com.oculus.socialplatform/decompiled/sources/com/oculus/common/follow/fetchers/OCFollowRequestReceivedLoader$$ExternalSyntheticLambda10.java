package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.function.Function;

/* loaded from: classes.dex */
public final /* synthetic */ class OCFollowRequestReceivedLoader$$ExternalSyntheticLambda10 implements Function {
    public static final /* synthetic */ OCFollowRequestReceivedLoader$$ExternalSyntheticLambda10 INSTANCE = new OCFollowRequestReceivedLoader$$ExternalSyntheticLambda10();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowRequestsReceivedResponse.Viewer.User) obj).asInlineVRProfileWithFollowers();
    }
}
