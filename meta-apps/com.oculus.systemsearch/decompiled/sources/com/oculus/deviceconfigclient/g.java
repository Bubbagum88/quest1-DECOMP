package com.oculus.deviceconfigclient;

/* loaded from: classes.dex */
final class g implements com.facebook.g.b.b {
    final /* synthetic */ long a;
    final /* synthetic */ d b;
    final /* synthetic */ f c;

    g(f fVar, long j, d dVar) {
        this.c = fVar;
        this.a = j;
        this.b = dVar;
    }

    @Override // com.facebook.g.b.b
    public final void a() {
        com.oculus.deviceconfigclient.shared.a.a(this.c.a, System.currentTimeMillis() - this.a);
        this.c.j.set(true);
        if (this.b.b()) {
            f.b(this.c);
            f.c(this.c);
        }
        this.b.a();
    }

    @Override // com.facebook.g.b.b
    public final void a(String str) {
        com.oculus.deviceconfigclient.shared.a.a(this.c.a, str);
        this.b.a(str);
    }
}
