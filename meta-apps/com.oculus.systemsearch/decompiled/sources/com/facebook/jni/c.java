package com.facebook.jni;

import com.facebook.common.c.d;
import com.facebook.common.c.g;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
final class c implements Runnable {
    final /* synthetic */ List a;
    final /* synthetic */ d b;

    c(List list, d dVar) {
        this.a = list;
        this.b = dVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (NativeSoftErrorReporterProxy.a() == com.facebook.common.j.a.YES) {
            Iterator it = this.a.iterator();
            while (it.hasNext()) {
                this.b.a((g) it.next());
            }
        }
    }
}
