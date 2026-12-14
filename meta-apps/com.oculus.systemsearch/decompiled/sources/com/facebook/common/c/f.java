package com.facebook.common.c;

/* loaded from: classes.dex */
final class f implements Runnable {
    final /* synthetic */ String a;
    final /* synthetic */ String b;
    final /* synthetic */ Integer c;
    final /* synthetic */ com.facebook.acra.e.a d;
    final /* synthetic */ Throwable e;
    final /* synthetic */ e f;

    f(e eVar, String str, String str2, Integer num, com.facebook.acra.e.a aVar, Throwable th) {
        this.f = eVar;
        this.a = str;
        this.b = str2;
        this.c = num;
        this.d = aVar;
        this.e = th;
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        javax.a.a aVar;
        try {
            com.facebook.acra.e eVar = new com.facebook.acra.e();
            eVar.put("soft_error_category", this.a);
            eVar.put("soft_error_message", this.b);
            eVar.put("sample_rate", Integer.toString(this.c.intValue()));
            aVar = this.f.h;
            com.facebook.acra.i iVar = (com.facebook.acra.i) aVar.get();
            if (this.d == null) {
                iVar.a(this.e, eVar);
                return;
            }
            String i = iVar.i();
            if (i != null) {
                eVar.put("EVENTSLOG", i);
            }
            eVar.put("LOGCAT", iVar.a(true, (Integer) null));
            com.facebook.acra.e.a aVar2 = this.d;
            throw null;
        } catch (Throwable th) {
            z = this.f.j;
            if (z) {
                if (th instanceof Error) {
                    throw ((Error) th);
                }
                if (!(th instanceof RuntimeException)) {
                    throw new RuntimeException(th);
                }
                throw ((RuntimeException) th);
            }
        }
    }
}
