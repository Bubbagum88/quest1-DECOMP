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
            if (provider != null) {
                this.mProvider = provider;
                return;
            }
            throw new NullPointerException();
        }

        @Override // javax.inject.Provider
        public final T get() {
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
