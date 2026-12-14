package com.oculus.modules;

import com.oculus.g.b.a;
import java.util.Optional;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class h implements Callable {
    final /* synthetic */ com.oculus.h.a a;
    final /* synthetic */ String b;
    final /* synthetic */ LibraryModuleImpl c;

    h(LibraryModuleImpl libraryModuleImpl, com.oculus.h.a aVar, String str) {
        this.c = libraryModuleImpl;
        this.a = aVar;
        this.b = str;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        com.oculus.h.a aVar = this.a;
        a.C0025a c0025a = new a.C0025a(this.b);
        c0025a.h = Optional.of(Boolean.FALSE);
        return Boolean.valueOf(aVar.a(c0025a) == 1);
    }
}
