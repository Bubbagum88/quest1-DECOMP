package com.oculus.modules;

import android.content.Context;
import com.oculus.modules.codegen.LibraryModule;
import com.oculus.panellib.SystraceBlock;
import java.util.ArrayList;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class t implements Callable {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    t(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.concurrent.Callable
    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public Void call() {
        Context context;
        com.oculus.h.a oVRLibraryInstance;
        String str;
        LibraryModule.e convertAppToEntitlement;
        context = this.b.mContext;
        oVRLibraryInstance = LibraryModuleImpl.getOVRLibraryInstance(context);
        com.oculus.g.b.a[] a = oVRLibraryInstance.a();
        if (a == null) {
            this.a.a((Throwable) new Exception("Received null apps from OVRLibrary"));
            return null;
        }
        ArrayList arrayList = new ArrayList(a.length);
        str = LibraryModuleImpl.TAG;
        SystraceBlock systraceBlock = new SystraceBlock(str, "convertAppToEntitlement");
        try {
            for (com.oculus.g.b.a aVar : a) {
                convertAppToEntitlement = LibraryModuleImpl.convertAppToEntitlement(aVar);
                arrayList.add(convertAppToEntitlement);
            }
            systraceBlock.close();
            this.a.a(arrayList);
            return null;
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}
