package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ implements Function {
    public static final /* synthetic */ $$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ INSTANCE = new $$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ();

    private /* synthetic */ $$Lambda$WeQozd5S3mmS58Ew3ScttH3yalQ() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers) obj).getFollowerRequestsReceived();
    }
}
