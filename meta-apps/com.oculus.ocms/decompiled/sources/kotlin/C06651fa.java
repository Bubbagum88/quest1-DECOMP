package kotlin;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1fa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06651fa {
    public ExecutorService A00;
    public final Deque<C1gD> A01 = new ArrayDeque();
    public final Deque<C1gD> A02 = new ArrayDeque();
    public final Deque<C06621fW> A03 = new ArrayDeque();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r8v0 X.1fa) */
    public static final synchronized ExecutorService A01(C06651fa c06651fa) {
        ExecutorService threadPoolExecutor;
        synchronized (c06651fa) {
            threadPoolExecutor = c06651fa.A00;
            if (threadPoolExecutor == null) {
                threadPoolExecutor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new C1j1("OkHttp Dispatcher", false));
                c06651fa.A00 = threadPoolExecutor;
            }
        }
        return threadPoolExecutor;
    }

    public static void A02(Object obj, Deque deque, C06651fa c06651fa, boolean z) {
        synchronized (c06651fa) {
            if (!deque.remove(obj)) {
                throw AnonymousClass000.A0F("Call wasn't in-flight!");
            }
            if (z) {
                Deque<C1gD> deque2 = c06651fa.A02;
                if (deque2.size() < 64) {
                    Deque<C1gD> deque3 = c06651fa.A01;
                    if (!deque3.isEmpty()) {
                        Iterator<C1gD> it = deque3.iterator();
                        while (it.hasNext()) {
                            C1gD next = it.next();
                            if (A00(c06651fa, next) < 5) {
                                it.remove();
                                deque2.add(next);
                                A01(c06651fa).execute(next);
                            }
                            if (deque2.size() < 64) {
                            }
                        }
                    }
                }
            }
            try {
                c06651fa.A02.size();
                c06651fa.A03.size();
            } catch (Throwable th) {
            }
        }
    }

    public static int A00(C06651fa c06651fa, C1gD c1gD) {
        Iterator<C1gD> it = c06651fa.A02.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().A01.A02.A03.A02.equals(c1gD.A01.A02.A03.A02)) {
                i++;
            }
        }
        return i;
    }
}
