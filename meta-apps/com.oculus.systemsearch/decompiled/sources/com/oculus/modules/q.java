package com.oculus.modules;

import android.content.Context;
import android.content.pm.PackageManager;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
final class q implements Callable {
    final /* synthetic */ String a;
    final /* synthetic */ com.oculus.modules.codegen.h b;
    final /* synthetic */ LibraryModuleImpl c;

    q(LibraryModuleImpl libraryModuleImpl, String str, com.oculus.modules.codegen.h hVar) {
        this.c = libraryModuleImpl;
        this.a = str;
        this.b = hVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.concurrent.Callable
    /* renamed from: a, reason: merged with bridge method [inline-methods] */
    public Void call() {
        Context context;
        context = this.c.mContext;
        try {
            context.getPackageManager().getPackageInfo(this.a, 0);
            this.b.a(Boolean.TRUE);
            return null;
        } catch (PackageManager.NameNotFoundException unused) {
            this.b.a(Boolean.FALSE);
            return null;
        }
    }
}
