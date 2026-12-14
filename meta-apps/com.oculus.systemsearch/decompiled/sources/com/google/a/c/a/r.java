package com.google.a.c.a;

import com.google.a.c.a.a;
import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.concurrent.RunnableFuture;

/* loaded from: classes.dex */
final class r extends a.h implements RunnableFuture {
    private volatile l b;

    final class a extends l {
        private final Callable d;

        a(Callable callable) {
            this.d = (Callable) com.google.a.a.d.a(callable);
        }

        @Override // com.google.a.c.a.l
        final void a(Object obj, Throwable th) {
            if (th == null) {
                r.this.a(obj);
            } else {
                r.this.a(th);
            }
        }

        @Override // com.google.a.c.a.l
        final boolean a() {
            return r.this.isDone();
        }

        @Override // com.google.a.c.a.l
        final Object b() {
            return this.d.call();
        }

        @Override // com.google.a.c.a.l
        final String c() {
            return this.d.toString();
        }
    }

    private r(Callable callable) {
        this.b = new a(callable);
    }

    static r a(Runnable runnable, Object obj) {
        return new r(Executors.callable(runnable, obj));
    }

    static r a(Callable callable) {
        return new r(callable);
    }

    @Override // com.google.a.c.a.a
    protected final void b() {
        l lVar;
        super.b();
        if (a() && (lVar = this.b) != null) {
            Runnable runnable = (Runnable) lVar.get();
            if ((runnable instanceof Thread) && lVar.compareAndSet(runnable, l.b)) {
                ((Thread) runnable).interrupt();
                lVar.set(l.a);
            }
        }
        this.b = null;
    }

    @Override // com.google.a.c.a.a
    protected final String c() {
        l lVar = this.b;
        if (lVar == null) {
            return super.c();
        }
        return "task=[" + lVar + "]";
    }

    @Override // java.util.concurrent.RunnableFuture, java.lang.Runnable
    public final void run() {
        l lVar = this.b;
        if (lVar != null) {
            lVar.run();
        }
        this.b = null;
    }
}
