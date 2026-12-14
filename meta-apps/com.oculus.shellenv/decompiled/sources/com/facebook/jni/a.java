package com.facebook.jni;

import java.lang.ref.PhantomReference;
import java.lang.ref.ReferenceQueue;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class a {
    private static final Thread d;
    private static final c b = new c(0);
    private static final ReferenceQueue c = new ReferenceQueue();

    /* renamed from: a, reason: collision with root package name */
    private static final b f44a = new b();

    /* renamed from: com.facebook.jni.a$a, reason: collision with other inner class name */
    public static abstract class AbstractC0008a extends PhantomReference {

        /* renamed from: a, reason: collision with root package name */
        private AbstractC0008a f45a;
        private AbstractC0008a b;

        private AbstractC0008a() {
            super(null, a.c);
        }

        /* synthetic */ AbstractC0008a(byte b) {
            this();
        }

        public AbstractC0008a(Object obj) {
            super(obj, a.c);
            a.b.a(this);
        }

        protected abstract void a();
    }

    static class b {

        /* renamed from: a, reason: collision with root package name */
        private final AbstractC0008a f46a;

        public b() {
            byte b = 0;
            this.f46a = new d(b);
            this.f46a.f45a = new d(b);
            this.f46a.f45a.b = this.f46a;
        }

        static /* synthetic */ void b(AbstractC0008a abstractC0008a) {
            abstractC0008a.f45a.b = abstractC0008a.b;
            abstractC0008a.b.f45a = abstractC0008a.f45a;
        }

        public final void a(AbstractC0008a abstractC0008a) {
            abstractC0008a.f45a = this.f46a.f45a;
            this.f46a.f45a = abstractC0008a;
            abstractC0008a.f45a.b = abstractC0008a;
            abstractC0008a.b = this.f46a;
        }
    }

    static class c {

        /* renamed from: a, reason: collision with root package name */
        private final AtomicReference f47a;

        private c() {
            this.f47a = new AtomicReference();
        }

        /* synthetic */ c(byte b) {
            this();
        }

        public final void a() {
            AbstractC0008a abstractC0008a = (AbstractC0008a) this.f47a.getAndSet(null);
            while (abstractC0008a != null) {
                AbstractC0008a abstractC0008a2 = abstractC0008a.f45a;
                a.f44a.a(abstractC0008a);
                abstractC0008a = abstractC0008a2;
            }
        }

        public final void a(AbstractC0008a abstractC0008a) {
            AbstractC0008a abstractC0008a2;
            do {
                abstractC0008a2 = (AbstractC0008a) this.f47a.get();
                abstractC0008a.f45a = abstractC0008a2;
            } while (!this.f47a.compareAndSet(abstractC0008a2, abstractC0008a));
        }
    }

    static class d extends AbstractC0008a {
        private d() {
            super((byte) 0);
        }

        /* synthetic */ d(byte b) {
            this();
        }

        @Override // com.facebook.jni.a.AbstractC0008a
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
