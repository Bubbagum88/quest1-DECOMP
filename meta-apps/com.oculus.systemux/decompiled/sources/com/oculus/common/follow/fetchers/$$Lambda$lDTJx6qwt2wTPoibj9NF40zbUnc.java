package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc implements Function {
    public static final /* synthetic */ $$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc INSTANCE = new $$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc();

    private /* synthetic */ $$Lambda$lDTJx6qwt2wTPoibj9NF40zbUnc() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
    }
}
