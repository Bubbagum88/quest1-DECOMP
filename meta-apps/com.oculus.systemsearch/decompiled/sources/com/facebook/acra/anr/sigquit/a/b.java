package com.facebook.acra.anr.sigquit.a;

/* loaded from: classes.dex */
final class b implements Runnable {
    final /* synthetic */ a a;

    b(a aVar) {
        this.a = aVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Object obj;
        boolean z;
        boolean d_;
        obj = this.a.o;
        synchronized (obj) {
            z = this.a.r;
            if (z) {
                com.facebook.c.a.b.a(a.i, "Clearing ANR state by timeout");
                this.a.b(com.facebook.i.a.a.a);
                d_ = this.a.d_();
                if (d_) {
                    this.a.a(true);
                }
                a.b(this.a, false);
            }
        }
    }
}
