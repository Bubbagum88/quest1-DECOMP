package com.oculus.common.follow.fetchers;

import com.oculus.common.follow.models.OculusUserOptimisticUtility;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU implements Function {
    public static final /* synthetic */ $$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU INSTANCE = new $$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU();

    private /* synthetic */ $$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return OculusUserOptimisticUtility.toOptimistic((OculusUser) obj);
    }
}
