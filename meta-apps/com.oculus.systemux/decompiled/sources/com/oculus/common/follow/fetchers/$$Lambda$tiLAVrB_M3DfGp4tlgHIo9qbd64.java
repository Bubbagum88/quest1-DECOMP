package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64 implements Function {
    public static final /* synthetic */ $$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64 INSTANCE = new $$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64();

    private /* synthetic */ $$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusUser) obj).getId();
    }
}
