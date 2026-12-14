package X;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0pv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pv {
    public ExecutorService A00;
    public final Deque A01 = new ArrayDeque();
    public final Deque A02 = new ArrayDeque();
    public final Deque A03 = new ArrayDeque();

    public static final synchronized ExecutorService A01(C0pv c0pv) {
        ExecutorService executorService;
        synchronized (c0pv) {
            executorService = c0pv.A00;
            if (executorService == null) {
                executorService = new ThreadPoolExecutor(0, IntCompanionObject.MAX_VALUE, 60L, TimeUnit.SECONDS, new SynchronousQueue(), new C0pZ("OkHttp Dispatcher", false));
                c0pv.A00 = executorService;
            }
        }
        return executorService;
    }

    public static int A00(C0pv c0pv, C0ZO c0zo) {
        Iterator it = c0pv.A02.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (((C0ZO) it.next()).A01.A02.A03.A02.equals(c0zo.A01.A02.A03.A02)) {
                i++;
            }
        }
        return i;
    }

    public final void A02(C0ZO c0zo) {
        Deque deque = this.A02;
        synchronized (this) {
            if (!deque.remove(c0zo)) {
                throw AnonymousClass003.A0M("Call wasn't in-flight!");
            }
            if (deque.size() < 64) {
                Deque deque2 = this.A01;
                if (!deque2.isEmpty()) {
                    Iterator it = deque2.iterator();
                    while (it.hasNext()) {
                        C0ZO c0zo2 = (C0ZO) it.next();
                        if (A00(this, c0zo2) < 5) {
                            it.remove();
                            deque.add(c0zo2);
                            A01(this).execute(c0zo2);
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
