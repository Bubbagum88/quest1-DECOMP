package com.facebook.profilo.provider.memory;

import androidx.annotation.Nullable;
import com.facebook.memory.javamemtracker.common.DeallocationMonitor;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class MemoryAllocationProvider extends BaseTraceProvider implements DeallocationMonitor.DeallocationListener, DeallocationMonitor.PhantomReferenceProcessor {
    public static final int PROVIDER_MEMORY = ProvidersRegistry.newProvider("memory_allocation");
    private static final String TAG = "MemoryAllocationProvider";

    @Nullable
    private DeallocationMonitor mDeallocationMonitor;

    @DoNotStrip
    private static native void nativeAddPhantomReferenceLoop();

    @DoNotStrip
    private static native void nativeInitialize(@Nullable Object obj, MultiBufferLogger multiBufferLogger, int i, int i2, int i3, int i4, int i5, boolean z, @Nullable String str, int i6, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, int i7, int i8, boolean z7, boolean z8, int i9, @Nullable String str2, boolean z9, int i10);

    @DoNotStrip
    private static native boolean nativeIsTracingEnabled();

    @DoNotStrip
    private static native void nativeRegisterDeallocation(@Nullable long[] jArr, int i);

    @DoNotStrip
    private static native void nativeResetFrameworkNamesSet();

    @DoNotStrip
    private static native void nativeStartProfiling();

    @DoNotStrip
    private static native void nativeStopAddPhantomThread();

    @DoNotStrip
    private static native void nativeStopProfiling();

    public MemoryAllocationProvider() {
        super("profilo_memory");
    }

    @Override // com.facebook.memory.javamemtracker.common.DeallocationMonitor.DeallocationListener
    public void onDeallocation(@Nullable long[] jArr, @Nullable String[] strArr, int i) {
        nativeRegisterDeallocation(jArr, i);
    }

    @Override // com.facebook.memory.javamemtracker.common.DeallocationMonitor.PhantomReferenceProcessor
    public void startProcessor() {
        nativeAddPhantomReferenceLoop();
    }

    @Override // com.facebook.memory.javamemtracker.common.DeallocationMonitor.PhantomReferenceProcessor
    public void finishProcessor() {
        nativeStopAddPhantomThread();
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x016f  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x017d  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0180  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x01c8 A[Catch: all -> 0x01d1, TRY_LEAVE, TryCatch #0 {all -> 0x01d1, blocks: (B:113:0x019c, B:114:0x01a4, B:116:0x01c8), top: B:122:0x019c }] */
    /* JADX WARN: Removed duplicated region for block: B:122:0x019c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00ef  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00fc  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x00ff  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x011a  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0132  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0142  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x014e  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0163  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x016a  */
    @Override // com.facebook.profilo.core.BaseTraceProvider
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void enable() {
        /*
            Method dump skipped, instructions count: 474
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.profilo.provider.memory.MemoryAllocationProvider.enable():void");
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
        nativeStopProfiling();
        DeallocationMonitor deallocationMonitor = this.mDeallocationMonitor;
        if (deallocationMonitor != null) {
            deallocationMonitor.stop();
            this.mDeallocationMonitor = null;
        }
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void onTraceStarted(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        super.onTraceStarted(traceContext, extraDataFileProvider);
        nativeResetFrameworkNamesSet();
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return PROVIDER_MEMORY;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        if (nativeIsTracingEnabled() && TraceEvents.isEnabled(PROVIDER_MEMORY)) {
            return PROVIDER_MEMORY;
        }
        return 0;
    }
}
