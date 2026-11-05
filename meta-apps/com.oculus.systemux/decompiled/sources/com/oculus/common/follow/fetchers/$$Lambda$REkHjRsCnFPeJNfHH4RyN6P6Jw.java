package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$REkHjRsCnFPeJNfHH4-RyN6P6Jw, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$REkHjRsCnFPeJNfHH4RyN6P6Jw implements Function {
    public static final /* synthetic */ $$Lambda$REkHjRsCnFPeJNfHH4RyN6P6Jw INSTANCE = new $$Lambda$REkHjRsCnFPeJNfHH4RyN6P6Jw();

    private /* synthetic */ $$Lambda$REkHjRsCnFPeJNfHH4RyN6P6Jw() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowers();
    }
}
