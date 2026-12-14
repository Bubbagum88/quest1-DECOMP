package com.facebook.hyperspace.api2;

/* loaded from: classes2.dex */
public final /* synthetic */ class HyperspaceClient$$ExternalSyntheticLambda1 implements Runnable {
    public final /* synthetic */ HyperspaceClient f$0;

    public /* synthetic */ HyperspaceClient$$ExternalSyntheticLambda1(HyperspaceClient hyperspaceClient) {
        this.f$0 = hyperspaceClient;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.f$0.pollHyperspacePresenceServiceClient();
    }
}
