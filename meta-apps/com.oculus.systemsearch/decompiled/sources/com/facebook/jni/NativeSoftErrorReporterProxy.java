package com.facebook.jni;

import com.facebook.common.c.d;
import com.facebook.common.c.g;
import com.facebook.common.c.h;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.concurrent.ExecutorService;

@com.facebook.h.a.a
/* loaded from: classes.dex */
public final class NativeSoftErrorReporterProxy {
    private static WeakReference a;
    private static final LinkedList b = new LinkedList();
    private static com.facebook.common.c.c c;
    private static ExecutorService d;

    private NativeSoftErrorReporterProxy() {
    }

    static /* synthetic */ com.facebook.common.j.a a() {
        com.facebook.common.c.c cVar = c;
        return cVar == null ? com.facebook.common.j.a.UNSET : cVar.a();
    }

    private static synchronized void a(String str, String str2, Throwable th, int i) {
        synchronized (NativeSoftErrorReporterProxy.class) {
            synchronized (b) {
                LinkedList linkedList = b;
                h a2 = g.a(str, str2);
                a2.c = th;
                a2.e = i;
                linkedList.addLast(a2.a());
                while (b.size() >= 50) {
                    b.removeFirst();
                }
            }
        }
    }

    private static synchronized void b() {
        d dVar;
        synchronized (NativeSoftErrorReporterProxy.class) {
            if (a != null && (dVar = (d) a.get()) != null && c != null && !b.isEmpty()) {
                ArrayList arrayList = new ArrayList();
                synchronized (b) {
                    arrayList.addAll(b);
                    b.clear();
                }
                d.execute(new c(arrayList, dVar));
            }
        }
    }

    @com.facebook.h.a.a
    public static native void generateNativeSoftError();

    @com.facebook.h.a.a
    public static void softReport(int i, String str, String str2, int i2) {
        softReport(i, str, str2, null, i2);
    }

    @com.facebook.h.a.a
    public static void softReport(int i, String str, String str2, Throwable th, int i2) {
        StringBuilder sb = new StringBuilder("[Native] ");
        sb.append(i != 1 ? i != 2 ? "<level:unknown> " : "<level:mustfix> " : "<level:warning> ");
        sb.append(str);
        a(sb.toString(), str2, th, i2);
        b();
    }
}
