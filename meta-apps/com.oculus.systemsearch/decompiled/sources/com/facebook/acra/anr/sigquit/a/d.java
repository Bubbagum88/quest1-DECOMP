package com.facebook.acra.anr.sigquit.a;

import com.facebook.acra.anr.i;

/* loaded from: classes.dex */
final class d implements Runnable {
    final /* synthetic */ boolean a;
    final /* synthetic */ boolean b;
    final /* synthetic */ boolean c;
    final /* synthetic */ long d;
    final /* synthetic */ String e;
    final /* synthetic */ String f;
    final /* synthetic */ a g;

    d(a aVar, boolean z, boolean z2, boolean z3, long j, String str, String str2) {
        this.g = aVar;
        this.a = z;
        this.b = z2;
        this.c = z3;
        this.d = j;
        this.e = str;
        this.f = str2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        com.facebook.acra.anr.b bVar;
        com.facebook.acra.anr.b bVar2;
        if (this.a) {
            com.facebook.c.a.b.c(a.i, "Clearing current ANR");
            this.g.j();
        }
        com.facebook.c.a.b.c(a.i, "On processing thread handling ANR start");
        a.a(this.g, this.b, this.c);
        this.g.b(com.facebook.i.a.a.b);
        bVar = this.g.e;
        bVar.d.post(new e(this));
        long j = this.d;
        bVar2 = this.g.e;
        i.a(j, bVar2.b());
        a.a(this.g, this.e, this.f, this.d);
    }
}
