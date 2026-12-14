package com.facebook.b.a;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;

/* loaded from: classes.dex */
final class c extends ContentObserver {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ Uri f9a;
    private /* synthetic */ com.facebook.b.b.b b;
    private /* synthetic */ a c;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    c(a aVar, Handler handler, Uri uri, com.facebook.b.b.b bVar) {
        super(handler);
        this.c = aVar;
        this.f9a = uri;
        this.b = bVar;
    }

    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        com.facebook.d.a.a.a aVar;
        com.facebook.common.b.a aVar2;
        com.facebook.d.a.a.a aVar3;
        com.facebook.common.b.a aVar4;
        com.facebook.d.a.a.a aVar5;
        com.facebook.d.a.a.a unused;
        com.facebook.d.a.a.a unused2;
        com.facebook.d.a.a.a unused3;
        com.facebook.d.a.a.a unused4;
        aVar = this.c.d;
        if (aVar != null) {
            unused = this.c.d;
        }
        super.onChange(z);
        if (uri.equals(this.f9a)) {
            this.b.a();
            aVar4 = this.c.c;
            aVar4.a("subscribe", "", true, "");
            aVar5 = this.c.d;
            if (aVar5 != null) {
                unused2 = this.c.d;
                return;
            }
            return;
        }
        String[] split = uri.getPath().split("/");
        this.b.a(split[1]);
        aVar2 = this.c.c;
        aVar2.a("subscribe", "", false, split[1]);
        aVar3 = this.c.d;
        if (aVar3 != null) {
            unused3 = this.c.d;
            unused4 = this.c.d;
        }
    }
}
