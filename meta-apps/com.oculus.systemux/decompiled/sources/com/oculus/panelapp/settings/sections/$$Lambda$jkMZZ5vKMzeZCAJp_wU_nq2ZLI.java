package com.oculus.panelapp.settings.sections;

import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.-$$Lambda$jkMZZ5vKMzeZCAJp_-wU_nq2ZLI, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI implements Function {
    public static final /* synthetic */ $$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI INSTANCE = new $$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI();

    private /* synthetic */ $$Lambda$jkMZZ5vKMzeZCAJp_wU_nq2ZLI() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((AppGroupingRestrictionsResponse) obj).getViewer();
    }
}
