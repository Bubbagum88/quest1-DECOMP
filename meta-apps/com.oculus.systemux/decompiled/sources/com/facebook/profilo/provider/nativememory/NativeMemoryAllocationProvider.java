package com.facebook.profilo.provider.nativememory;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.common.mallochooks.jni.NativeAllocationHooksUtil;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class NativeMemoryAllocationProvider extends BaseTraceProvider {
    public static final int PROVIDER_MEMORY = ProvidersRegistry.newProvider("native_memory_allocation");
    private boolean isProfiling;
    private final Context mContext;

    @DoNotStrip
    private static native void nativeStartProfiling(MultiBufferLogger multiBufferLogger, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, @Nullable String str, boolean z, boolean z2, int i9, boolean z3, boolean z4, boolean z5, int i10, boolean z6, int i11, @Nullable String str2);

    @DoNotStrip
    private static native void nativeStopProfiling();

    public NativeMemoryAllocationProvider(Context context) {
        super("profilo_native_memory");
        this.mContext = context;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void enable() {
        String strGenerateMemoryMappingFilePath;
        boolean z;
        TraceContext enablingTraceContext = getEnablingTraceContext();
        int intParam = enablingTraceContext == null ? 2 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.sampling_strategy", 2);
        int intParam2 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.small_allocation_sample_rate", 1000);
        int intParam3 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.big_allocation_sample_rate", 10);
        int intParam4 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.big_allocation_threshold", 262144);
        int intParam5 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.unwinder_type", 0);
        int intParam6 = enablingTraceContext == null ? 128 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.max_unwind_depth", 128);
        int intParam7 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.allocation_tracker_buffer_size", 100);
        int intParam8 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.allocation_tracker_bucket_count", 8);
        boolean z2 = enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.native_memory_allocation.mixed_stack", false);
        int intParam9 = enablingTraceContext == null ? 512 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.async_unwinder_queue_size", 512);
        boolean z3 = enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.native_memory_allocation.share_async_unwinder_thread", false);
        boolean z4 = enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.native_memory_allocation.use_lock_free_queue_async_unwinder", true);
        boolean z5 = enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.native_memory_allocation.log_async_unwider_queue_stats", false);
        int intParam10 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.async_unwinder_thread_priority", 0);
        boolean z6 = enablingTraceContext != null && enablingTraceContext.mTraceConfigExtras.getBoolParam("provider.native_memory_allocation.log_mapping_status_per_frame", false);
        int intParam11 = enablingTraceContext == null ? 0 : enablingTraceContext.mTraceConfigExtras.getIntParam("provider.native_memory_allocation.elements_to_discard_on_unwinder_overflow", 0);
        String stringParam = enablingTraceContext != null ? enablingTraceContext.mTraceConfigExtras.getStringParam("provider.native_memory_allocation.dynamic_sampling_config", null) : null;
        if (NativeAllocationHooksUtil.canInstallAllocTracingHooks(this.mContext)) {
            if (intParam5 == 0 || !enablingTraceContext.mainBuffer.isFileBacked()) {
                strGenerateMemoryMappingFilePath = null;
                z = false;
            } else {
                strGenerateMemoryMappingFilePath = enablingTraceContext.mainBuffer.generateMemoryMappingFilePath();
                z = true;
            }
            nativeStartProfiling(getLogger(), intParam, intParam2, intParam3, intParam4, intParam5, intParam6, intParam7, intParam8, strGenerateMemoryMappingFilePath, z, z2, intParam9, z3, z4, z5, intParam10, z6, intParam11, stringParam);
            this.isProfiling = true;
        }
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
        nativeStopProfiling();
        this.isProfiling = false;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return PROVIDER_MEMORY;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        if (this.isProfiling && TraceEvents.isEnabled(PROVIDER_MEMORY)) {
            return PROVIDER_MEMORY;
        }
        return 0;
    }
}
