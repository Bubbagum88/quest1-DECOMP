package com.oculus.modules;

import android.util.Log;

/* loaded from: classes.dex */
final class i implements com.google.a.c.a.h {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    i(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    @Override // com.google.a.c.a.h
    public final void onFailure(Throwable th) {
        String str;
        str = LibraryModuleImpl.TAG;
        Log.e(str, "Exception while toggling off unseen on app", th);
        this.a.a(th);
    }

    @Override // com.google.a.c.a.h
    public final /* synthetic */ void onSuccess(Object obj) {
        this.a.a((Object) null);
    }
}
