package com.oculus.common.follow.fetchers;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$ct-ZpST09V3VmjmD5_iSuutIcgo, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$ctZpST09V3VmjmD5_iSuutIcgo implements Function {
    public static final /* synthetic */ $$Lambda$ctZpST09V3VmjmD5_iSuutIcgo INSTANCE = new $$Lambda$ctZpST09V3VmjmD5_iSuutIcgo();

    private /* synthetic */ $$Lambda$ctZpST09V3VmjmD5_iSuutIcgo() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return (OculusFollowersQueryResponse) ((IGraphQLResult) obj).getResult();
    }
}
