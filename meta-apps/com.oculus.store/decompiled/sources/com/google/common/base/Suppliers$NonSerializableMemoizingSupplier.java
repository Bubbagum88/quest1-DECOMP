package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C30511dN;

/* loaded from: classes.dex */
public class Suppliers$NonSerializableMemoizingSupplier<T> implements Supplier<T> {
    public static final Supplier<Void> SUCCESSFULLY_COMPUTED = new C30511dN(6);
    public volatile Supplier<T> delegate;
    public final Object lock = new Object();
    public T value;

    public Suppliers$NonSerializableMemoizingSupplier(Supplier<T> delegate) {
        this.delegate = delegate;
    }

    @Override // com.google.common.base.Supplier
    public T get() {
        Supplier<T> supplier = this.delegate;
        Supplier<T> supplier2 = (Supplier<T>) SUCCESSFULLY_COMPUTED;
        if (supplier != supplier2) {
            synchronized (this.lock) {
                if (this.delegate != supplier2) {
                    T t = this.delegate.get();
                    this.value = t;
                    this.delegate = supplier2;
                    return t;
                }
            }
        }
        return this.value;
    }

    public String toString() {
        Object objA0i = this.delegate;
        StringBuilder sbA0o = AnonymousClass000.A0o("Suppliers.memoize(");
        if (objA0i == SUCCESSFULLY_COMPUTED) {
            StringBuilder sbA0o2 = AnonymousClass000.A0o("<supplier that returned ");
            sbA0o2.append(this.value);
            objA0i = AnonymousClass000.A0i(">", sbA0o2);
        }
        return AnonymousClass003.A0Y(objA0i, sbA0o);
    }
}
