package com.oculus.common.follow.fetchers;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0 implements Function {
    public static final /* synthetic */ $$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0 INSTANCE = new $$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0();

    private /* synthetic */ $$Lambda$xrylsWLwW9nIiU5szO08YZFRmv0() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return (OculusFollowRequestsReceivedResponse) ((IGraphQLResult) obj).getResult();
    }
}
