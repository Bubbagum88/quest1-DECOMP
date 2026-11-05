package kotlin;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0eh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04410eh {
    public ExecutorService A00;
    public final Deque<C0BW> A01 = new ArrayDeque();
    public final Deque<C0BW> A02 = new ArrayDeque();
    public final Deque<C0BV> A03 = new ArrayDeque();

    public static void A01(Object obj, Deque deque, C04410eh c04410eh, boolean z) {
        synchronized (c04410eh) {
            if (!deque.remove(obj)) {
                throw AnonymousClass000.A0G("Call wasn't in-flight!");
            }
            if (z) {
                Deque<C0BW> deque2 = c04410eh.A02;
                if (deque2.size() < 64) {
                    Deque<C0BW> deque3 = c04410eh.A01;
                    if (!deque3.isEmpty()) {
                        Iterator<C0BW> it = deque3.iterator();
                        while (it.hasNext()) {
                            C0BW next = it.next();
                            if (A00(c04410eh, next) < 5) {
                                it.remove();
                                deque2.add(next);
                                c04410eh.A02().execute(next);
                            }
                            if (deque2.size() < 64) {
                            }
                        }
                    }
                }
            }
            try {
                c04410eh.A02.size();
                c04410eh.A03.size();
            } catch (Throwable th) {
            }
        }
    }

    public final synchronized ExecutorService A02() {
        ExecutorService threadPoolExecutor;
        threadPoolExecutor = this.A00;
        if (threadPoolExecutor == null) {
            threadPoolExecutor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new C0fR("OkHttp Dispatcher", false));
            this.A00 = threadPoolExecutor;
        }
        return threadPoolExecutor;
    }

    public static int A00(C04410eh c04410eh, C0BW c0bw) {
        Iterator<C0BW> it = c04410eh.A02.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().A01.A02.A03.A02.equals(c0bw.A01.A02.A03.A02)) {
                i++;
            }
        }
        return i;
    }
}
