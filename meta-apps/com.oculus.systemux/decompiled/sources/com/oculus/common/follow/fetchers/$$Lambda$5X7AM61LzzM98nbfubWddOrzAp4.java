package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$5X7AM61LzzM98nbfubWddOrzAp4, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$5X7AM61LzzM98nbfubWddOrzAp4 implements Function {
    public static final /* synthetic */ $$Lambda$5X7AM61LzzM98nbfubWddOrzAp4 INSTANCE = new $$Lambda$5X7AM61LzzM98nbfubWddOrzAp4();

    private /* synthetic */ $$Lambda$5X7AM61LzzM98nbfubWddOrzAp4() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowRequestsReceivedResponse.Viewer.User) obj).asInlineVRProfileWithFollowers();
    }
}
