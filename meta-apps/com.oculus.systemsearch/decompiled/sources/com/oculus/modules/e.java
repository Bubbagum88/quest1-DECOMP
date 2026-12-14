package com.oculus.modules;

/* loaded from: classes.dex */
final class e implements com.oculus.g.b.n {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    e(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    @Override // com.oculus.g.b.n
    public final void a(com.oculus.b.a.a.a aVar) {
        if (aVar.d == null) {
            this.a.a((Object) null);
        } else {
            this.a.a((Throwable) new Exception(aVar.d.toString()));
        }
    }
}
