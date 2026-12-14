package com.facebook.g.a;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;

/* loaded from: classes.dex */
final class c extends ContentObserver {
    final /* synthetic */ Uri a;
    final /* synthetic */ com.facebook.g.b.b b;
    final /* synthetic */ a c;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    c(a aVar, Handler handler, Uri uri, com.facebook.g.b.b bVar) {
        super(handler);
        this.c = aVar;
        this.a = uri;
        this.b = bVar;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        if (this.c.d != null) {
            com.facebook.quicklog.b bVar = this.c.d;
        }
        super.onChange(z);
        if (uri.equals(this.a)) {
            this.b.a();
            this.c.c.a("subscribe", com.oculus.d.a.a.e, true, com.oculus.d.a.a.e);
            if (this.c.d != null) {
                com.facebook.quicklog.b bVar2 = this.c.d;
                return;
            }
            return;
        }
        String[] split = uri.getPath().split("/");
        this.b.a(split[1]);
        this.c.c.a("subscribe", com.oculus.d.a.a.e, false, split[1]);
        if (this.c.d != null) {
            com.facebook.quicklog.b bVar3 = this.c.d;
            com.facebook.quicklog.b bVar4 = this.c.d;
        }
    }
}
