package X;

import java.io.InterruptedIOException;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1M6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1M6 {
    public ExecutorService A02;
    public int A00 = 64;
    public int A01 = 5;
    public final Deque<C1ML> A03 = new ArrayDeque();
    public final Deque<C1ML> A04 = new ArrayDeque();
    public final Deque<C1M4> A05 = new ArrayDeque();

    public static void A00(Object obj, Deque deque, C1M6 c1m6) {
        synchronized (c1m6) {
            if (!deque.remove(obj)) {
                throw new AssertionError("Call wasn't in-flight!");
            }
        }
        A01(c1m6);
    }

    public static void A01(C1M6 c1m6) {
        int i;
        ArrayList arrayList = new ArrayList();
        synchronized (c1m6) {
            Iterator<C1ML> it = c1m6.A03.iterator();
            while (it.hasNext()) {
                C1ML next = it.next();
                Deque<C1ML> deque = c1m6.A04;
                if (deque.size() < c1m6.A00) {
                    if (next.A01.get() < c1m6.A01) {
                        it.remove();
                        next.A01.incrementAndGet();
                        arrayList.add(next);
                        deque.add(next);
                    }
                }
            }
            c1m6.A04.size();
            c1m6.A05.size();
        }
        int size = arrayList.size();
        for (i = 0; i < size; i++) {
            C1ML c1ml = (C1ML) arrayList.get(i);
            try {
                try {
                    c1m6.A02().execute(c1ml);
                } catch (RejectedExecutionException e) {
                    InterruptedIOException interruptedIOException = new InterruptedIOException("executor rejected");
                    interruptedIOException.initCause(e);
                    C1M4 c1m4 = c1ml.A02;
                    c1m4.A00.A01(interruptedIOException);
                    c1ml.A00.AEV(interruptedIOException, c1m4);
                    C1M6 c1m62 = c1m4.A02.A0L;
                    c1ml.A01.decrementAndGet();
                    A00(c1ml, c1m62.A04, c1m62);
                }
            } catch (Throwable th) {
                C1M6 c1m63 = c1ml.A02.A02.A0L;
                c1ml.A01.decrementAndGet();
                A00(c1ml, c1m63.A04, c1m63);
                throw th;
            }
        }
    }

    public final synchronized ExecutorService A02() {
        ExecutorService threadPoolExecutor;
        threadPoolExecutor = this.A02;
        if (threadPoolExecutor == null) {
            TimeUnit timeUnit = TimeUnit.SECONDS;
            SynchronousQueue synchronousQueue = new SynchronousQueue();
            byte[] bArr = AbstractC25731Ku.A07;
            threadPoolExecutor = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, timeUnit, synchronousQueue, new C1O3("OkHttp Dispatcher", false));
            this.A02 = threadPoolExecutor;
        }
        return threadPoolExecutor;
    }
}
