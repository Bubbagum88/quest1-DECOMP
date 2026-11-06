package com.facebook.react.runtime;

import X.AnonymousClass000;
import X.AnonymousClass076;
import X.C12060fs;
import X.C1I1;
import X.C1I4;
import X.C38801sK;
import com.facebook.jni.HybridData;
import com.facebook.react.devsupport.inspector.FrameTimingSequence;
import com.facebook.react.devsupport.inspector.TracingState;
import com.facebook.react.devsupport.inspector.TracingStateListener;
import java.io.Closeable;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Executor;

/* loaded from: classes.dex */
public final class ReactHostInspectorTarget implements Closeable {
    public static final C1I4 Companion = new C1I4();
    public final HybridData mHybridData;
    public final Set<C1I1> perfMonitorListeners;

    static {
        C38801sK.loadLibrary("rninstance");
    }

    public ReactHostInspectorTarget(ReactHostImpl reactHostImpl) {
        C12060fs.A0P(reactHostImpl, 0);
        this.mHybridData = initHybrid(reactHostImpl, new AnonymousClass076());
        this.perfMonitorListeners = AnonymousClass000.A0z();
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(ReactHostImpl reactHostImpl, Executor executor);

    public void addPerfMonitorListener(final C1I1 c1i1) {
        C12060fs.A0P(c1i1, 0);
        this.perfMonitorListeners.add(c1i1);
        registerTracingStateListener(new TracingStateListener() { // from class: X.1HZ
            @Override // com.facebook.react.devsupport.inspector.TracingStateListener
            public final void onStateChanged(TracingState tracingState, boolean z) {
                C12060fs.A0P(tracingState, 0);
                throw AnonymousClass000.A0a("onRecordingStateChanged");
            }
        });
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.mHybridData.resetNative();
    }

    public native TracingState getTracingState();

    public final void handleNativePerfIssueAdded(String str) {
        C12060fs.A0P(str, 0);
        Iterator<C1I1> it = this.perfMonitorListeners.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("perfIssueCount");
        }
    }

    public final boolean isValid() {
        return this.mHybridData.isValid();
    }

    public boolean pauseAndAnalyzeBackgroundTrace() {
        return stopAndMaybeEmitBackgroundTrace();
    }

    public final native void recordFrameTimings(FrameTimingSequence frameTimingSequence);

    public final native long registerTracingStateListener(TracingStateListener tracingStateListener);

    public void resumeBackgroundTrace() {
        startBackgroundTrace();
    }

    public final native void sendDebuggerResumeCommand();

    public final native boolean startBackgroundTrace();

    public final native boolean stopAndMaybeEmitBackgroundTrace();

    public void stopBackgroundTrace() {
        stopTracing();
    }

    public final native void stopTracing();

    public final native void unregisterTracingStateListener(long j);
}
