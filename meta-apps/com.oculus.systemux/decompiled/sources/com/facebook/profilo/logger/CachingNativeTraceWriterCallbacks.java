package com.facebook.profilo.logger;

import com.facebook.profilo.writer.NativeTraceWriterCallbacks;

/* loaded from: classes.dex */
public class CachingNativeTraceWriterCallbacks implements NativeTraceWriterCallbacks {
    private final boolean mDelayTraceEndsCallback;
    private final NativeTraceWriterCallbacks mDelegate;
    private boolean mSeenAbort;
    private boolean mSeenEnd;
    private boolean mSeenException;
    private int mStoredAbortReason;
    private Throwable mStoredThrowable;
    private long mStoredTraceId;

    public CachingNativeTraceWriterCallbacks(boolean z, NativeTraceWriterCallbacks nativeTraceWriterCallbacks) {
        this.mDelayTraceEndsCallback = z;
        this.mDelegate = nativeTraceWriterCallbacks;
    }

    public void emit() {
        if (this.mDelayTraceEndsCallback) {
            if (this.mSeenException) {
                this.mDelegate.onTraceWriteException(this.mStoredTraceId, this.mStoredThrowable);
            } else if (this.mSeenEnd) {
                this.mDelegate.onTraceWriteEnd(this.mStoredTraceId);
            } else if (this.mSeenAbort) {
                this.mDelegate.onTraceWriteAbort(this.mStoredTraceId, this.mStoredAbortReason);
            }
        }
    }

    @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
    public void onTraceWriteStart(long j, int i) {
        this.mDelegate.onTraceWriteStart(j, i);
    }

    @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
    public void onTraceWriteEnd(long j) {
        if (this.mDelayTraceEndsCallback) {
            this.mSeenEnd = true;
            this.mStoredTraceId = j;
        } else {
            this.mDelegate.onTraceWriteEnd(j);
        }
    }

    @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
    public void onTraceWriteAbort(long j, int i) {
        if (this.mDelayTraceEndsCallback) {
            this.mSeenAbort = true;
            this.mStoredAbortReason = i;
            this.mStoredTraceId = j;
            return;
        }
        this.mDelegate.onTraceWriteAbort(j, i);
    }

    @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
    public void onTraceWriteException(long j, Throwable th) {
        if (this.mDelayTraceEndsCallback) {
            this.mSeenException = true;
            this.mStoredThrowable = th;
            this.mStoredTraceId = j;
            return;
        }
        this.mDelegate.onTraceWriteException(j, th);
    }
}
