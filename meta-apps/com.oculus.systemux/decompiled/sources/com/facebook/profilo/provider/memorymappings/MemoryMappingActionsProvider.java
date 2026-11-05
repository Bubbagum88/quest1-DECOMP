package com.facebook.profilo.provider.memorymappings;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class MemoryMappingActionsProvider extends BaseTraceProvider {
    public static final int PROVIDER_MAPPINGS = ProvidersRegistry.newProvider("memory_mapping_actions");
    private boolean isProfiling;

    @DoNotStrip
    private static native void nativeStartProfiling(MultiBufferLogger multiBufferLogger, int i, int i2, @Nullable String str, boolean z, boolean z2, int i3, boolean z3, boolean z4, int i4);

    @DoNotStrip
    private static native void nativeStopProfiling();

    public MemoryMappingActionsProvider(Context context) {
        super("profilo_memory_mapping_actions");
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void enable() {
        TraceContext enablingTraceContext = getEnablingTraceContext();
        int intParam = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.memory_mapping_actions.unwinder_type", 0);
        nativeStartProfiling(getLogger(), intParam, enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.memory_mapping_actions.max_unwind_depth", 0), (intParam == 0 || !enablingTraceContext.mainBuffer.isFileBacked()) ? null : enablingTraceContext.mainBuffer.generateMemoryMappingFilePath(), enablingTraceContext == null || enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.memory_mapping_actions.detail_fd", true), enablingTraceContext == null || enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.memory_mapping_actions.log_unmapping", true), enablingTraceContext == null ? 256 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.memory_mapping_actions.async_unwinder_queue_size", 256), enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.memory_mapping_actions.share_async_unwinder_thread", false), enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.memory_mapping_actions.use_lock_free_queue_async_unwinder", true), enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.memory_mapping_actions.async_unwinder_thread_priority", 0));
        this.isProfiling = true;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
        nativeStopProfiling();
        this.isProfiling = false;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return PROVIDER_MAPPINGS;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        if (this.isProfiling && TraceEvents.isEnabled(PROVIDER_MAPPINGS)) {
            return PROVIDER_MAPPINGS;
        }
        return 0;
    }
}
