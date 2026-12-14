package com.facebook.jni;

import java.lang.ref.PhantomReference;
import java.lang.ref.ReferenceQueue;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class a {
    private static final Thread d;
    private static final c b = new c(0);
    private static final ReferenceQueue c = new ReferenceQueue();
    private static final b a = new b();

    /* renamed from: com.facebook.jni.a$a, reason: collision with other inner class name */
    public static abstract class AbstractC0011a extends PhantomReference {
        private AbstractC0011a a;
        private AbstractC0011a b;

        private AbstractC0011a() {
            super(null, a.c);
        }

        /* synthetic */ AbstractC0011a(byte b) {
            this();
        }

        public AbstractC0011a(Object obj) {
            super(obj, a.c);
            a.b.a(this);
        }

        protected abstract void a();
    }

    static class b {
        final AbstractC0011a a;

        public b() {
            byte b = 0;
            this.a = new d(b);
            this.a.a = new d(b);
            this.a.a.b = this.a;
        }
    }

    static class c {
        final AtomicReference a;

        private c() {
            this.a = new AtomicReference();
        }

        /* synthetic */ c(byte b) {
            this();
        }

        public final void a(AbstractC0011a abstractC0011a) {
            AbstractC0011a abstractC0011a2;
            do {
                abstractC0011a2 = (AbstractC0011a) this.a.get();
                abstractC0011a.a = abstractC0011a2;
            } while (!this.a.compareAndSet(abstractC0011a2, abstractC0011a));
        }
    }

    static class d extends AbstractC0011a {
        private d() {
            super((byte) 0);
        }

        /* synthetic */ d(byte b) {
            this();
        }

        @Override // com.facebook.jni.a.AbstractC0011a
        protected final void a() {
            throw new IllegalStateException("Cannot destroy Terminus Destructor.");
        }
    }

    static {
        com.facebook.jni.b bVar = new com.facebook.jni.b("HybridData DestructorThread");
        d = bVar;
        bVar.start();
    }
}
