package X;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.14X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14X {
    public ExecutorService A00;
    public final Deque A01 = new ArrayDeque();
    public final Deque A02 = new ArrayDeque();
    public final Deque A03 = new ArrayDeque();

    public static final synchronized ExecutorService A01(C14X c14x) {
        ExecutorService executorService;
        synchronized (c14x) {
            executorService = c14x.A00;
            if (executorService == null) {
                executorService = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new ThreadFactoryC11830w4("OkHttp Dispatcher", false));
                c14x.A00 = executorService;
            }
        }
        return executorService;
    }

    public static int A00(C14X c14x, C14D c14d) {
        Iterator it = c14x.A02.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (((C14D) it.next()).A01.A02.A03.A02.equals(c14d.A01.A02.A03.A02)) {
                i++;
            }
        }
        return i;
    }

    public final void A02(C14D c14d) {
        Deque deque = this.A02;
        synchronized (this) {
            if (!deque.remove(c14d)) {
                throw C0SA.A0F("Call wasn't in-flight!");
            }
            if (deque.size() < 64) {
                Deque deque2 = this.A01;
                if (!deque2.isEmpty()) {
                    Iterator it = deque2.iterator();
                    while (it.hasNext()) {
                        C14D c14d2 = (C14D) it.next();
                        if (A00(this, c14d2) < 5) {
                            it.remove();
                            deque.add(c14d2);
                            A01(this).execute(c14d2);
                        }
                        if (deque.size() < 64) {
                        }
                    }
                }
            }
            try {
                deque.size();
                this.A03.size();
            } catch (Throwable th) {
            }
        }
    }
}
