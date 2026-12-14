package com.facebook.hyperspace.api2;

import java.util.List;
import java.util.function.Consumer;

/* loaded from: classes2.dex */
public final /* synthetic */ class HyperspaceClient$$ExternalSyntheticLambda5 implements Consumer {
    public final /* synthetic */ HyperspaceClient f$0;

    public /* synthetic */ HyperspaceClient$$ExternalSyntheticLambda5(HyperspaceClient hyperspaceClient) {
        this.f$0 = hyperspaceClient;
    }

    @Override // java.util.function.Consumer
    public final void accept(Object obj) {
        this.f$0.onCallsInfoChangedOnExecutor((List) obj);
    }
}
