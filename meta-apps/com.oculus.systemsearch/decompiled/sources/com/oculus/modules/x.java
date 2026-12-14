package com.oculus.modules;

import com.oculus.modules.codegen.LibraryModule;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class x implements Callable {
    final /* synthetic */ com.oculus.h.a a;
    final /* synthetic */ String b;
    final /* synthetic */ LibraryModule.k c;
    final /* synthetic */ com.oculus.g.b.n d;
    final /* synthetic */ LibraryModuleImpl e;

    x(LibraryModuleImpl libraryModuleImpl, com.oculus.h.a aVar, String str, LibraryModule.k kVar, com.oculus.g.b.n nVar) {
        this.e = libraryModuleImpl;
        this.a = aVar;
        this.b = str;
        this.c = kVar;
        this.d = nVar;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        com.oculus.b.a.a.d requestOriginFromString;
        com.oculus.h.a aVar = this.a;
        String str = this.b;
        requestOriginFromString = this.e.getRequestOriginFromString(this.c.name());
        aVar.a(str, requestOriginFromString, this.d);
        return null;
    }
}
