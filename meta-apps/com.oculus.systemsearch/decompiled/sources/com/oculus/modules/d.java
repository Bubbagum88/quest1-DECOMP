package com.oculus.modules;

import android.content.Context;
import android.os.Bundle;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class d implements Callable {
    final /* synthetic */ String a;
    final /* synthetic */ LibraryModuleImpl b;

    d(LibraryModuleImpl libraryModuleImpl, String str) {
        this.b = libraryModuleImpl;
        this.a = str;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        Context context;
        com.oculus.h.a oVRLibraryInstance;
        context = this.b.mContext;
        oVRLibraryInstance = LibraryModuleImpl.getOVRLibraryInstance(context);
        oVRLibraryInstance.b.call(oVRLibraryInstance.c, "cancel_download_package", this.a, new Bundle());
        return null;
    }
}
