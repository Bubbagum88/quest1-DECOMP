package com.facebook.jni;

import com.facebook.jni.a;

/* loaded from: classes.dex */
final class b extends Thread {
    b(String str) {
        super(str);
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        a.AbstractC0011a abstractC0011a;
        a.AbstractC0011a abstractC0011a2;
        a.AbstractC0011a abstractC0011a3;
        a.b bVar;
        while (true) {
            try {
                a.AbstractC0011a abstractC0011a4 = (a.AbstractC0011a) a.c.remove();
                abstractC0011a4.a();
                abstractC0011a = abstractC0011a4.b;
                if (abstractC0011a == null) {
                    a.AbstractC0011a abstractC0011a5 = (a.AbstractC0011a) a.b.a.getAndSet(null);
                    while (abstractC0011a5 != null) {
                        a.AbstractC0011a abstractC0011a6 = abstractC0011a5.a;
                        bVar = a.a;
                        abstractC0011a5.a = bVar.a.a;
                        bVar.a.a = abstractC0011a5;
                        abstractC0011a5.a.b = abstractC0011a5;
                        abstractC0011a5.b = bVar.a;
                        abstractC0011a5 = abstractC0011a6;
                    }
                }
                a.AbstractC0011a abstractC0011a7 = abstractC0011a4.a;
                abstractC0011a2 = abstractC0011a4.b;
                abstractC0011a7.b = abstractC0011a2;
                abstractC0011a3 = abstractC0011a4.b;
                abstractC0011a3.a = abstractC0011a4.a;
            } catch (InterruptedException unused) {
            }
        }
    }
}
