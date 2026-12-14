package com.facebook.jni;

import com.facebook.jni.a;

/* loaded from: classes.dex */
final class b extends Thread {
    b(String str) {
        super(str);
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        while (true) {
            try {
                a.AbstractC0008a abstractC0008a = (a.AbstractC0008a) a.c.remove();
                abstractC0008a.a();
                if (abstractC0008a.b == null) {
                    a.b.a();
                }
                a.b.b(abstractC0008a);
            } catch (InterruptedException unused) {
            }
        }
    }
}
