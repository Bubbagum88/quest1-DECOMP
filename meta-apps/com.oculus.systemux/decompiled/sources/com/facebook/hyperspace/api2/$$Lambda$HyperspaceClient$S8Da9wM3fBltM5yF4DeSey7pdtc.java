package com.facebook.hyperspace.api2;

/* compiled from: lambda */
/* renamed from: com.facebook.hyperspace.api2.-$$Lambda$HyperspaceClient$S8Da9wM3fBltM5yF4DeSey7pdtc, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$HyperspaceClient$S8Da9wM3fBltM5yF4DeSey7pdtc implements Runnable {
    private final /* synthetic */ HyperspaceClient f$0;

    public /* synthetic */ $$Lambda$HyperspaceClient$S8Da9wM3fBltM5yF4DeSey7pdtc(HyperspaceClient hyperspaceClient) {
        this.f$0 = hyperspaceClient;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.f$0.pollHyperspacePresenceServiceClient();
    }
}
