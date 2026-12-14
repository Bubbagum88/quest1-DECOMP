package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Lazies {

    static final class ProviderMemoizingLazy<T> implements Lazy<T> {

        @Nullable
        private Provider<T> mProvider;
        private T mValue;

        public ProviderMemoizingLazy(Provider<T> provider) {
            provider.getClass();
            this.mProvider = provider;
        }

        @Override // javax.inject.Provider
        public final T get() {
            if (this.mProvider != null) {
                synchronized (this) {
                    Provider<T> provider = this.mProvider;
                    if (provider != null) {
                        this.mValue = provider.get();
                        this.mProvider = null;
                    }
                }
            }
            return this.mValue;
        }
    }
}
