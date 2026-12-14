package com.facebook.acra.anr.sigquit.a;

/* loaded from: classes.dex */
final class c implements Runnable {
    final /* synthetic */ long a;
    final /* synthetic */ a b;

    c(a aVar, long j) {
        this.b = aVar;
        this.a = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean e;
        e = this.b.e();
        if (e) {
            this.b.a(this.a);
            this.b.b(com.facebook.i.a.a.c);
        }
    }
}
