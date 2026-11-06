package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Lazies {
    private Lazies() {
    }

    public static <T> Lazy<T> from(Provider<T> provider) {
        if (provider instanceof Lazy) {
            return (Lazy) provider;
        }
        return new ProviderMemoizingLazy(provider);
    }

    private static final class ProviderMemoizingLazy<T> implements Lazy<T> {

        @Nullable
        private Provider<T> mProvider;
        private T mValue;

        private static <T> T checkNotNull(@Nullable T t) {
            if (t != null) {
                return t;
            }
            throw new NullPointerException();
        }

        public ProviderMemoizingLazy(Provider<T> provider) {
            this.mProvider = (Provider) checkNotNull(provider);
        }

        @Override // com.facebook.inject.Lazy, javax.inject.Provider
        public T get() {
            if (this.mProvider != null) {
                synchronized (this) {
                    if (this.mProvider != null) {
                        this.mValue = this.mProvider.get();
                        this.mProvider = null;
                    }
                }
            }
            return this.mValue;
        }
    }
}
