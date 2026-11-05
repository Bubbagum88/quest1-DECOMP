package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs implements Function {
    public static final /* synthetic */ $$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs INSTANCE = new $$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs();

    private /* synthetic */ $$Lambda$BF18HUCmiGB0IGm_xE3hGRx6Gjs() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse.Node) obj).asInlineUser();
    }
}
