package X;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.concurrent.Executor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.14i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C134714i {
    public static final Executor A06 = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new ThreadFactoryC11830w4("OkHttp ConnectionPool", true));
    public boolean A00;
    public final int A01;
    public final long A02;
    public final Runnable A03;
    public final Deque A04;
    public final C15Q A05;

    public C134714i() {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        this.A03 = new Runnable() { // from class: X.14T
            public static final String __redex_internal_original_name = "ConnectionPool$1";

            /* JADX WARN: Code restructure failed: missing block: B:22:0x0096, code lost:
            
                r4 = r4 + 1;
                r2 = r17 - r5.A02;
             */
            /* JADX WARN: Code restructure failed: missing block: B:23:0x009e, code lost:
            
                if (r2 <= r14) goto L84;
             */
            /* JADX WARN: Code restructure failed: missing block: B:25:0x00a0, code lost:
            
                r8 = r5;
                r14 = r2;
             */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 230
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C14T.run():void");
            }
        };
        this.A04 = new ArrayDeque();
        this.A05 = new C15Q();
        this.A01 = 5;
        this.A02 = timeUnit.toNanos(5L);
    }
}
