package com.oculus.modules;

import android.os.Bundle;
import com.oculus.modules.codegen.LibraryModule;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class f implements Callable {
    final /* synthetic */ com.oculus.h.a a;
    final /* synthetic */ String b;
    final /* synthetic */ LibraryModule.k c;
    final /* synthetic */ com.oculus.g.b.n d;
    final /* synthetic */ LibraryModuleImpl e;

    f(LibraryModuleImpl libraryModuleImpl, com.oculus.h.a aVar, String str, LibraryModule.k kVar, com.oculus.g.b.n nVar) {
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
        com.oculus.g.b.n nVar = this.d;
        if (aVar.b(str) == null) {
            if (nVar == null) {
                return null;
            }
            nVar.a(com.oculus.b.a.a.a.a(str, System.currentTimeMillis(), com.oculus.b.a.a.c.NOT_INSTALLED));
            return null;
        }
        Bundle bundle = new Bundle();
        if (nVar != null) {
            bundle.putParcelable("result_receiver", com.oculus.h.a.a(new com.oculus.g.b.o(nVar).a));
        }
        if (requestOriginFromString != null) {
            bundle.putString("extra_request_origin", requestOriginFromString.name());
        }
        bundle.putBoolean("extra_delete_pwa_data", false);
        aVar.b.call(aVar.c, "uninstall_package", str, bundle);
        return null;
    }
}
