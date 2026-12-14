package com.facebook.mobileconfig.metadata;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigMemorized<T> implements Provider<T> {

    @Nullable
    private volatile T mCachedValue = null;
    private final Provider<T> mInitializer;

    public MobileConfigMemorized(Provider<T> initializer) {
        this.mInitializer = initializer;
    }

    @Override // javax.inject.Provider
    public T get() {
        if (this.mCachedValue != null) {
            return this.mCachedValue;
        }
        synchronized (this) {
            if (this.mCachedValue != null) {
                return this.mCachedValue;
            }
            this.mCachedValue = this.mInitializer.get();
            return this.mCachedValue;
        }
    }

    public void reset() {
        this.mCachedValue = null;
    }
}
