package com.oculus.modules;

import android.content.Context;
import android.os.Bundle;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class j implements Callable {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    j(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        Context context;
        com.oculus.h.a oVRLibraryInstance;
        context = this.b.mContext;
        oVRLibraryInstance = LibraryModuleImpl.getOVRLibraryInstance(context);
        k kVar = new k(this, null);
        Bundle bundle = new Bundle();
        bundle.putParcelable("result_receiver", com.oculus.h.a.a(kVar));
        oVRLibraryInstance.b.call(oVRLibraryInstance.c, "refetch", (String) null, bundle);
        return null;
    }
}
