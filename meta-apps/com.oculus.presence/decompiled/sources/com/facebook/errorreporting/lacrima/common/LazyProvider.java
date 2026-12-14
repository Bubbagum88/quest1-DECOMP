package com.facebook.errorreporting.lacrima.common;

import javax.inject.Provider;

/* loaded from: classes.dex */
public abstract class LazyProvider implements Provider {
    public Object t;

    /* renamed from: com.facebook.errorreporting.lacrima.common.LazyProvider$1, reason: invalid class name */
    public class AnonymousClass1 extends LazyProvider {
        public final /* synthetic */ Object val$t;

        public AnonymousClass1(Object obj) {
            this.val$t = obj;
        }

        @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
        public Object create() {
            return this.val$t;
        }
    }

    public abstract Object create();

    @Override // javax.inject.Provider
    public synchronized Object get() {
        Object obj;
        obj = this.t;
        if (obj == null) {
            obj = create();
            this.t = obj;
        }
        return obj;
    }

    public static Provider of(Object obj) {
        return new AnonymousClass1(obj);
    }

    public static Provider of(final Provider provider) {
        return new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.common.LazyProvider.2
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public Object create() {
                return Provider.this.get();
            }
        };
    }
}
