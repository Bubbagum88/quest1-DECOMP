package com.facebook.hyperspace.api2;

import java.util.List;
import java.util.function.Consumer;

/* compiled from: lambda */
/* renamed from: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$ozQY8Gv3RFRvVSp7-ZEl5NqF9xs, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$HyperspaceClient$ozQY8Gv3RFRvVSp7ZEl5NqF9xs implements Consumer {
    private final /* synthetic */ HyperspaceClient f$0;

    public /* synthetic */ $$Lambda$HyperspaceClient$ozQY8Gv3RFRvVSp7ZEl5NqF9xs(HyperspaceClient hyperspaceClient) {
        this.f$0 = hyperspaceClient;
    }

    @Override // java.util.function.Consumer
    public final void accept(Object obj) {
        this.f$0.onCallsInfoChangedOnExecutor((List) obj);
    }
}
