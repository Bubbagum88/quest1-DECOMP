package com.google.a.c.a;

import com.google.a.a.a;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public final class i extends k {

    static final class a implements Runnable {
        final Future a;
        final h b;

        a(Future future, h hVar) {
            this.a = future;
            this.b = hVar;
        }

        @Override // java.lang.Runnable
        public final void run() {
            try {
                this.b.onSuccess(i.a(this.a));
            } catch (Error e) {
                e = e;
                this.b.onFailure(e);
            } catch (RuntimeException e2) {
                e = e2;
                this.b.onFailure(e);
            } catch (ExecutionException e3) {
                this.b.onFailure(e3.getCause());
            }
        }

        public final String toString() {
            a.C0014a c0014a = new a.C0014a(getClass().getSimpleName(), (byte) 0);
            h hVar = this.b;
            a.C0014a.C0015a c0015a = new a.C0014a.C0015a((byte) 0);
            c0014a.a.c = c0015a;
            c0014a.a = c0015a;
            c0015a.b = hVar;
            return c0014a.toString();
        }
    }

    @CanIgnoreReturnValue
    public static Object a(Future future) {
        com.google.a.a.d.a(future.isDone(), "Future was expected to be done: %s", future);
        return s.a(future);
    }

    public static void a(m mVar, h hVar, Executor executor) {
        com.google.a.a.d.a(hVar);
        mVar.a(new a(mVar, hVar), executor);
    }
}
