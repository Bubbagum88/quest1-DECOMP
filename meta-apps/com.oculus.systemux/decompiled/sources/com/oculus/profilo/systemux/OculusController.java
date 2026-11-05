package com.oculus.profilo.systemux;

import com.facebook.profilo.core.TraceController;
import com.facebook.profilo.core.TriggerRegistry;
import com.facebook.profilo.ipc.TraceConfigExtras;
import com.facebook.profilo.provider.device_info.DeviceInfoProvider;
import com.facebook.profilo.provider.mappings.MemoryMappingsProvider;
import com.facebook.profilo.provider.memory.MemoryAllocationProvider;
import com.facebook.profilo.provider.memorymappings.MemoryMappingActionsProvider;
import com.facebook.profilo.provider.nativememory.NativeMemoryAllocationProvider;
import com.facebook.profilo.provider.systemcounters.SystemCounterThread;
import java.util.TreeMap;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OculusController extends TraceController {
    public static final int TRIGGER_OCULUS = TriggerRegistry.newTrigger("oculus");

    @Override // com.facebook.profilo.core.TraceController
    public boolean contextsEqual(long j, @Nullable Object obj, long j2, @Nullable Object obj2) {
        return true;
    }

    @Override // com.facebook.profilo.core.TraceController
    public boolean isConfigurable() {
        return false;
    }

    @Override // com.facebook.profilo.core.TraceController
    public int getNonConfigurableProviders(long j, @Nullable Object obj) {
        return SystemCounterThread.PROVIDER_SYSTEM_COUNTERS | DeviceInfoProvider.PROVIDER_DEVICE_INFO | MemoryMappingsProvider.PROVIDER_MAPPINGS | MemoryMappingActionsProvider.PROVIDER_MAPPINGS | MemoryAllocationProvider.PROVIDER_MEMORY | NativeMemoryAllocationProvider.PROVIDER_MEMORY;
    }

    @Override // com.facebook.profilo.core.TraceController
    public TraceConfigExtras getNonConfigurableTraceConfigExtras(long j, @Nullable Object obj) {
        TreeMap treeMap = new TreeMap();
        TreeMap treeMap2 = new TreeMap();
        treeMap2.put("trace_config.mmap_buffer", false);
        treeMap.put("provider.system_counters.sampling_rate_ms", 250);
        treeMap.put("provider.high_freq_main_thread_counters.sampling_rate_ms", 100);
        treeMap.put("provider.stack_trace.cpu_sampling_rate_ms", 500);
        treeMap.put("provider.memory_mapping_actions.max_unwind_depth", 128);
        treeMap.put("provider.memory_mapping_actions.unwinder_type", 2);
        treeMap.put("provider.memory_mapping_actions.async_unwinder_queue_size", 512);
        treeMap2.put("provider.memory_mapping_actions.detail_fd", true);
        treeMap2.put("provider.memory_mapping_actions.log_unmapping", true);
        treeMap.put("provider.memory_allocation.sampling_strategy", 2);
        treeMap.put("provider.memory_allocation.big_allocation_threshold", 65536);
        treeMap2.put("provider.memory_allocation.track_deallocation", true);
        treeMap.put("provider.memory_allocation.unwinder_type", 3);
        treeMap.put("provider.memory_allocation.async_unwinder_queue_size", 512);
        treeMap2.put("provider.memory_allocation.log_mapping_status_per_frame", false);
        treeMap.put("provider.native_memory_allocation.sampling_strategy", 2);
        treeMap.put("provider.native_memory_allocation.big_allocation_threshold", 65536);
        treeMap.put("provider.native_memory_allocation.unwinder_type", 3);
        treeMap.put("provider.native_memory_allocation.async_unwinder_queue_size", 512);
        treeMap2.put("provider.native_memory_allocation.log_mapping_status_per_frame", false);
        treeMap.put("provider.native_memory_allocation.max_unwind_depth", 128);
        return new TraceConfigExtras(treeMap, treeMap2, null, null, null);
    }
}
