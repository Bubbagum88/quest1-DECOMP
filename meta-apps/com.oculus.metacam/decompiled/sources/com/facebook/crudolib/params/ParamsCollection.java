package com.facebook.crudolib.params;

import com.facebook.crudolib.appstrictmode.CloseGuard;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* loaded from: classes.dex */
public abstract class ParamsCollection {

    @Nullable
    public CloseGuard mCloseGuard;
    public boolean mExternallyMutable;

    @Nullable
    public ParamsCollection mParentCollection;

    @Nullable
    public ParamsCollectionPool mSourcePool;
    public AtomicInteger mRefCount = new AtomicInteger(0);
    public boolean mDetached = false;

    public void acquire(ParamsCollectionPool paramsCollectionPool) {
        int incrementAndGet = this.mRefCount.incrementAndGet();
        if (incrementAndGet == 1) {
            this.mSourcePool = paramsCollectionPool;
            this.mCloseGuard = CloseGuard.open(this.mCloseGuard, "release");
            throwIfExternallyMutable();
            this.mExternallyMutable = true;
            return;
        }
        throw new IllegalStateException("Acquired object with non-zero initial refCount current = " + incrementAndGet);
    }

    public void throwIfExternallyMutable() {
        if (this.mExternallyMutable) {
            throw new IllegalStateException("Internal bug, expected object to be immutable");
        }
    }

    public void throwIfNotAttachable() {
        if (!this.mDetached) {
            ParamsCollection paramsCollection = this.mParentCollection;
            if (paramsCollection == null) {
                return;
            }
            throw new IllegalStateException("Already added to " + paramsCollection);
        }
        throw new IllegalStateException("Attempting to re-attach a detached ParamsCollection");
    }

    public void throwIfNotExternallyMutable() {
        if (!this.mExternallyMutable) {
            throw new IllegalStateException("Expected object to be mutable");
        }
    }
}
