package com.oculus.modules;

import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class v implements Callable {
    final /* synthetic */ com.oculus.h.a a;
    final /* synthetic */ String b;
    final /* synthetic */ com.oculus.b.a.a.d c;
    final /* synthetic */ com.oculus.g.b.n d;
    final /* synthetic */ LibraryModuleImpl e;

    v(LibraryModuleImpl libraryModuleImpl, com.oculus.h.a aVar, String str, com.oculus.b.a.a.d dVar, com.oculus.g.b.n nVar) {
        this.e = libraryModuleImpl;
        this.a = aVar;
        this.b = str;
        this.c = dVar;
        this.d = nVar;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        this.a.a(this.b, this.c, this.d);
        return null;
    }
}
