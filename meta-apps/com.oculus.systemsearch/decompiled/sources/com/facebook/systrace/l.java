package com.facebook.systrace;

import android.os.Build;
import java.io.File;

/* loaded from: classes.dex */
final class l implements Runnable {
    final /* synthetic */ long a;
    final /* synthetic */ k b;

    l(k kVar, long j) {
        this.b = kVar;
        this.a = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Object obj;
        File file;
        obj = this.b.a;
        synchronized (obj) {
            if (Build.VERSION.SDK_INT < 23) {
                do {
                    file = k.d;
                } while (file.lastModified() == this.a);
            } else {
                try {
                    Thread.sleep(100L);
                } catch (InterruptedException unused) {
                    Thread.currentThread().interrupt();
                }
            }
            this.b.b();
        }
    }
}
