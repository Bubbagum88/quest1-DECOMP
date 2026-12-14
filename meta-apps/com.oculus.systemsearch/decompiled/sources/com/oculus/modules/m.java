package com.oculus.modules;

import android.util.Log;
import java.util.ArrayList;

/* loaded from: classes.dex */
final class m implements com.google.a.c.a.h {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    m(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    @Override // com.google.a.c.a.h
    public final void onFailure(Throwable th) {
        String str;
        str = LibraryModuleImpl.TAG;
        Log.e(str, "Exception while fetching install app permissions", th);
        this.a.a(th);
    }

    @Override // com.google.a.c.a.h
    public final /* synthetic */ void onSuccess(Object obj) {
        ArrayList arrayList = (ArrayList) obj;
        if (arrayList == null) {
            this.a.a((Throwable) new Exception("Received null permission response"));
        } else {
            this.a.a(arrayList);
        }
    }
}
