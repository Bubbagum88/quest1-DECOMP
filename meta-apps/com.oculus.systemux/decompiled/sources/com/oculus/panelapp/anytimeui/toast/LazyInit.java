package com.oculus.panelapp.anytimeui.toast;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LazyInit<T> {
    private final Supplier<T> mInitializer;

    @Nullable
    private T mValue;
    private final AtomicBoolean mWasInitialized = new AtomicBoolean(false);

    public LazyInit(Supplier<T> supplier) {
        this.mInitializer = supplier;
    }

    @Nullable
    public synchronized T get() {
        if (this.mValue == null) {
            this.mValue = this.mInitializer.get();
            this.mWasInitialized.set(true);
        }
        return this.mValue;
    }

    public synchronized boolean wasInitialized() {
        return this.mWasInitialized.get();
    }
}
