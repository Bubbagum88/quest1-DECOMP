package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import com.oculus.modules.codegen.LibraryModule;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class u implements Callable {
    final /* synthetic */ String a;
    final /* synthetic */ com.oculus.modules.codegen.h b;
    final /* synthetic */ LibraryModuleImpl c;

    u(LibraryModuleImpl libraryModuleImpl, String str, com.oculus.modules.codegen.h hVar) {
        this.c = libraryModuleImpl;
        this.a = str;
        this.b = hVar;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        Context context;
        com.oculus.h.a oVRLibraryInstance;
        LibraryModule.e convertAppToEntitlement;
        String str;
        context = this.c.mContext;
        oVRLibraryInstance = LibraryModuleImpl.getOVRLibraryInstance(context);
        com.oculus.g.b.a a = oVRLibraryInstance.a(this.a);
        if (a != null) {
            com.oculus.modules.codegen.h hVar = this.b;
            convertAppToEntitlement = LibraryModuleImpl.convertAppToEntitlement(a);
            hVar.a(convertAppToEntitlement);
            return null;
        }
        String format = String.format("Received null app from OVRLibrary for package name %s", this.a);
        str = LibraryModuleImpl.TAG;
        Log.e(str, format);
        this.b.a((Throwable) new Exception(format));
        return null;
    }
}
