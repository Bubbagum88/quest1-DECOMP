package com.oculus.deviceconfigclient;

import java.util.concurrent.ThreadFactory;

/* loaded from: classes.dex */
final class g implements ThreadFactory {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ String f109a;

    g(f fVar, String str) {
        this.f109a = str;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        return new Thread(runnable, "DeviceConfig-" + this.f109a);
    }
}
