package com.facebook.crudolib.params;

import com.facebook.crudolib.appstrictmode.CloseGuard;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.concurrent.atomic.AtomicInteger;

@NullsafeStrict
/* loaded from: classes.dex */
public abstract class ParamsCollection {
    private CloseGuard mCloseGuard;
    private boolean mExternallyMutable;
    private ParamsCollection mParentCollection;
    private ParamsCollectionPool mSourcePool;
    private AtomicInteger mRefCount = new AtomicInteger(0);
    private boolean mDetached = false;

    ParamsCollection() {
    }

    final void acquire(ParamsCollectionPool paramsCollectionPool) {
        int incrementAndGet = this.mRefCount.incrementAndGet();
        if (incrementAndGet != 1) {
            throw new IllegalStateException("Acquired object with non-zero initial refCount current = " + incrementAndGet);
        }
        this.mSourcePool = paramsCollectionPool;
        this.mCloseGuard = CloseGuard.open(this.mCloseGuard, "release");
        if (!this.mExternallyMutable) {
            this.mExternallyMutable = true;
            return;
        }
        throw new IllegalStateException("Internal bug, expected object to be immutable");
    }

    protected final void throwIfNotAttachable() {
        if (this.mDetached) {
            throw new IllegalStateException("Attempting to re-attach a detached ParamsCollection");
        }
        if (this.mParentCollection == null) {
            return;
        }
        throw new IllegalStateException("Already added to " + this.mParentCollection);
    }

    final void attachToParent(ParamsCollection paramsCollection) {
        throwIfNotAttachable();
        this.mParentCollection = paramsCollection;
    }

    protected final void throwIfNotExternallyMutable() {
        if (!this.mExternallyMutable) {
            throw new IllegalStateException("Expected object to be mutable");
        }
    }

    protected final ParamsCollectionPool getSourcePool() {
        return this.mSourcePool;
    }
}
