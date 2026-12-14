package com.facebook.acra.anr.c.a;

/* loaded from: classes.dex */
final class c implements Runnable {
    final /* synthetic */ a a;

    c(a aVar) {
        this.a = aVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        synchronized (this.a) {
            z = this.a.l;
            if (!z) {
                this.a.b(com.facebook.i.a.a.c);
            }
        }
    }
}
