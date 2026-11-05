package com.facebook.crudolib.params;

import com.facebook.crudolib.appstrictmode.CloseGuard;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* loaded from: classes.dex */
public abstract class ParamsCollection {

    @Nullable
    private CloseGuard mCloseGuard;
    private boolean mExternallyMutable;

    @Nullable
    private ParamsCollection mParentCollection;

    @Nullable
    private ParamsCollectionPool mSourcePool;
    private AtomicInteger mRefCount = new AtomicInteger(0);
    private boolean mDetached = false;

    ParamsCollection() {
    }

    void acquire(ParamsCollectionPool paramsCollectionPool) {
        int iIncrementAndGet = this.mRefCount.incrementAndGet();
        if (iIncrementAndGet != 1) {
            throw new IllegalStateException("Acquired object with non-zero initial refCount current = " + iIncrementAndGet);
        }
        this.mSourcePool = paramsCollectionPool;
        this.mCloseGuard = CloseGuard.open(this.mCloseGuard, "release");
        markMutable();
    }

    protected void throwIfNotAttachable() {
        if (this.mDetached) {
            throw new IllegalStateException("Attempting to re-attach a detached ParamsCollection");
        }
        if (this.mParentCollection == null) {
            return;
        }
        throw new IllegalStateException("Already added to " + this.mParentCollection);
    }

    void attachToParent(ParamsCollection paramsCollection) {
        throwIfNotAttachable();
        this.mParentCollection = paramsCollection;
    }

    void markMutable() {
        throwIfExternallyMutable();
        this.mExternallyMutable = true;
    }

    protected void throwIfNotExternallyMutable() {
        if (!this.mExternallyMutable) {
            throw new IllegalStateException("Expected object to be mutable");
        }
    }

    protected void throwIfExternallyMutable() {
        if (this.mExternallyMutable) {
            throw new IllegalStateException("Internal bug, expected object to be immutable");
        }
    }

    @Nonnull
    protected final ParamsCollectionPool getSourcePool() {
        return (ParamsCollectionPool) Assertions.assumeNotNull(this.mSourcePool);
    }
}
