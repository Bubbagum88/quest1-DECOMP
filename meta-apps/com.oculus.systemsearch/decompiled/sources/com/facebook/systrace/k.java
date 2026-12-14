package com.facebook.systrace;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class k {
    private static final File d = new File("/sys/kernel/debug/tracing/trace");
    final Object a = new Object[0];

    @SuppressLint({"BadMethodUse-java.util.ArrayList._Constructor"})
    final List b = new ArrayList();
    boolean c;

    k() {
    }

    private void a(boolean z) {
        this.c = z;
        for (int i = 0; i < this.b.size(); i++) {
            j jVar = (j) this.b.get(i);
            if (z) {
                jVar.a();
            } else {
                jVar.b();
            }
        }
    }

    public final void a() {
        synchronized (this.a) {
            Thread thread = new Thread(new l(this, d.lastModified()), "fbsystrace notification thread");
            thread.setPriority(10);
            thread.start();
        }
    }

    public final void b() {
        synchronized (this.a) {
            a.a(1L, "Run Trace Listeners");
            try {
                a(true);
            } finally {
                a.a(1L);
            }
        }
    }

    public final void c() {
        synchronized (this.a) {
            a(false);
        }
    }
}
