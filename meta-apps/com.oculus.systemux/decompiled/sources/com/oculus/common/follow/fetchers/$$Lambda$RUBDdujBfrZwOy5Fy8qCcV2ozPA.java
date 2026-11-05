package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA implements Function {
    public static final /* synthetic */ $$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA INSTANCE = new $$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA();

    private /* synthetic */ $$Lambda$RUBDdujBfrZwOy5Fy8qCcV2ozPA() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowRequestsReceivedResponse) obj).getViewer();
    }
}
