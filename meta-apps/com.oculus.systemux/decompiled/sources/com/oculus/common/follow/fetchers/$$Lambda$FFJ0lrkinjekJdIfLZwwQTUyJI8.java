package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8 implements Function {
    public static final /* synthetic */ $$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8 INSTANCE = new $$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8();

    private /* synthetic */ $$Lambda$FFJ0lrkinjekJdIfLZwwQTUyJI8() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowRequestsReceivedResponse.Viewer) obj).getUser();
    }
}
