package com.oculus.clay.app;

import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
final class c implements Runnable {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ b f90a;

    c(b bVar) {
        this.f90a = bVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AtomicBoolean atomicBoolean;
        atomicBoolean = this.f90a.j;
        if (atomicBoolean.get()) {
            this.f90a.b();
        }
    }
}
