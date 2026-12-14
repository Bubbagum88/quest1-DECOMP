package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import com.oculus.modules.codegen.LibraryModule;
import com.oculus.panellib.Qpl;
import com.oculus.panellib.SystraceBlock;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
final class c implements Callable {
    final /* synthetic */ Context a;
    final /* synthetic */ String b;

    c(Context context, String str) {
        this.a = context;
        this.b = str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.concurrent.Callable
    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public Void call() {
        com.oculus.h.a oVRLibraryInstance;
        String str;
        ReentrantLock reentrantLock;
        ReentrantLock reentrantLock2;
        com.oculus.modules.codegen.h hVar;
        com.oculus.modules.codegen.h hVar2;
        LibraryModule.e convertAppToEntitlement;
        String str2;
        com.oculus.modules.codegen.h hVar3;
        com.oculus.modules.codegen.h hVar4;
        oVRLibraryInstance = LibraryModuleImpl.getOVRLibraryInstance(this.a);
        com.oculus.g.b.a[] a = oVRLibraryInstance.a();
        if (a == null) {
            str2 = LibraryModuleImpl.TAG;
            Log.e(str2, "Received null apps from OVRLibrary");
            hVar3 = LibraryModuleImpl.mLibraryResolver;
            if (hVar3 != null) {
                hVar4 = LibraryModuleImpl.mLibraryResolver;
                hVar4.a((Throwable) new Exception("Received null apps from OVRLibrary"));
            }
            return null;
        }
        try {
            ArrayList arrayList = new ArrayList(a.length);
            str = LibraryModuleImpl.TAG;
            SystraceBlock systraceBlock = new SystraceBlock(str, "convertAppToEntitlement");
            try {
                for (com.oculus.g.b.a aVar : a) {
                    convertAppToEntitlement = LibraryModuleImpl.convertAppToEntitlement(aVar);
                    arrayList.add(convertAppToEntitlement);
                }
                systraceBlock.close();
                reentrantLock = LibraryModuleImpl.mLibraryLock;
                reentrantLock.lock();
                try {
                    hVar = LibraryModuleImpl.mLibraryResolver;
                    if (hVar != null) {
                        hVar2 = LibraryModuleImpl.mLibraryResolver;
                        hVar2.a(arrayList);
                    } else {
                        List unused = LibraryModuleImpl.mLibrary = arrayList;
                    }
                    return null;
                } finally {
                    reentrantLock2 = LibraryModuleImpl.mLibraryLock;
                    reentrantLock2.unlock();
                }
            } catch (Throwable th) {
                try {
                    systraceBlock.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } finally {
            String str3 = this.b;
            if (str3 != null) {
                Qpl.markerPointEnd(Qpl.QPL_MARKER_INIT, str3);
            }
        }
    }
}
