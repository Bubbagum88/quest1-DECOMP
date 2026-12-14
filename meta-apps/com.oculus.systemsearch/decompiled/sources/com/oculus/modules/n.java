package com.oculus.modules;

import android.content.Context;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class n implements Callable {
    final /* synthetic */ String a;
    final /* synthetic */ LibraryModuleImpl b;

    n(LibraryModuleImpl libraryModuleImpl, String str) {
        this.b = libraryModuleImpl;
        this.a = str;
    }

    @Override // java.util.concurrent.Callable
    public final /* synthetic */ Object call() {
        Context context;
        context = this.b.mContext;
        return LibraryModuleImpl.getPermissionInfoResponse(context, this.a);
    }
}
