package com.oculus.panelapp.settings.sections;

import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.panelapp.settings.sections.-$$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg implements Function {
    public static final /* synthetic */ $$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg INSTANCE = new $$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg();

    private /* synthetic */ $$Lambda$xXQY_x60E6g73T0tiQ5WbheldRg() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((AppGroupingRestrictionsResponse.Viewer) obj).getUser();
    }
}
