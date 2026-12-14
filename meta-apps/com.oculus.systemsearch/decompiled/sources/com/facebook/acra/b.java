package com.facebook.acra;

import com.facebook.acra.i;

/* loaded from: classes.dex */
final class b implements Runnable {
    final /* synthetic */ i a;

    b(i iVar) {
        this.a = iVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        i iVar = this.a;
        if (iVar.a(i.e.NATIVE_CRASH_REPORT) > 0) {
            iVar.b(i.e.NATIVE_CRASH_REPORT);
        }
    }
}
