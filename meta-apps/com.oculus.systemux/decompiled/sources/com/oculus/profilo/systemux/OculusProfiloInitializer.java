package com.oculus.profilo.systemux;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Debug;
import android.os.Process;
import android.os.SystemClock;
import android.util.SparseArray;
import com.facebook.debug.log.BLog;
import com.facebook.profilo.config.Config;
import com.facebook.profilo.config.ConfigImpl;
import com.facebook.profilo.config.ConfigParams;
import com.facebook.profilo.config.ConfigProvider;
import com.facebook.profilo.config.ConfigTraceConfig;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.DefaultTraceOrchestratorListener;
import com.facebook.profilo.core.ProfiloInitializer;
import com.facebook.profilo.core.TraceControl;
import com.facebook.profilo.core.TraceController;
import com.facebook.profilo.core.TraceOrchestrator;
import com.facebook.profilo.core.TraceOrchestratorListener;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.provider.device_info.DeviceInfoProvider;
import com.facebook.profilo.provider.mappings.MemoryMappingsProvider;
import com.facebook.profilo.provider.memory.MemoryAllocationProvider;
import com.facebook.profilo.provider.memorymappings.MemoryMappingActionsProvider;
import com.facebook.profilo.provider.nativememory.NativeMemoryAllocationProvider;
import com.facebook.profilo.provider.packageinfo.PackageInfoProvider;
import com.facebook.profilo.provider.processmetadata.ProcessMetadataProvider;
import com.facebook.profilo.provider.systemcounters.SystemCounterThread;
import com.facebook.profilo.provider.threadmetadata.ThreadMetadataProvider;
import com.oculus.profilo.uploader.OculusProfiloUploader;
import java.util.TreeMap;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import javax.inject.Provider;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class OculusProfiloInitializer {
    public static final int CHECK_PSS_DELAY_S = 5;
    private static final String TAG = "OculusProfiloInitializer";
    private static final long TRACE_MIN_RESTART_TIME_MS = 30000;
    private static long sStoppedTime;
    private static TraceState sTraceState = TraceState.INIT;
    static TraceController traceController;

    private enum TraceState {
        INIT,
        STARTED,
        STOPPED
    }

    public static void init(Context context, OkHttpClient okHttpClient, Provider<String> provider, String str) {
        ConfigProvider configProvider = new ConfigProvider() { // from class: com.oculus.profilo.systemux.OculusProfiloInitializer.1
            @Override // com.facebook.profilo.config.ConfigProvider
            public Config getFullConfig() {
                TreeMap<String, Integer> treeMap = new TreeMap<>();
                treeMap.put("system_config.buffer_size", 10000);
                ConfigParams configParams = new ConfigParams();
                configParams.intParams = treeMap;
                return new ConfigImpl(1805L, configParams, new ConfigTraceConfig[0]);
            }
        };
        BaseTraceProvider[] baseTraceProviderArr = {new SystemCounterThread(), new ThreadMetadataProvider(), new ProcessMetadataProvider(context), new PackageInfoProvider(context), new DeviceInfoProvider(context), new MemoryMappingsProvider(), new MemoryMappingActionsProvider(context), new NativeMemoryAllocationProvider(context), new MemoryAllocationProvider()};
        SparseArray sparseArray = new SparseArray(1);
        traceController = new OculusController();
        sparseArray.put(OculusController.TRIGGER_OCULUS, traceController);
        BLog.w(TAG, "ProfiloInitializer init");
        ProfiloInitializer.init(context, configProvider, "main", true, baseTraceProviderArr, sparseArray, new TraceOrchestratorListener[]{new DefaultTraceOrchestratorListener() { // from class: com.oculus.profilo.systemux.OculusProfiloInitializer.2
            @Override // com.facebook.profilo.core.DefaultTraceOrchestratorListener, com.facebook.profilo.core.TraceWriterListener
            public void onTraceWriteException(TraceContext traceContext, Throwable th) {
                BLog.w(OculusProfiloInitializer.TAG, th, "Failed to write trace %s", Long.valueOf(traceContext.traceId));
            }
        }}, null);
        TraceOrchestrator.get().setBackgroundUploadService(new OculusProfiloUploader(okHttpClient, provider, str, true));
    }

    public static boolean isReady() {
        return TraceControl.get() != null;
    }

    public static void scheduleTraceStart(Context context, final int i, final int i2, final int i3) {
        final ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
        if (activityManager == null) {
            return;
        }
        final int[] iArr = {Process.myPid()};
        Executors.newSingleThreadScheduledExecutor().scheduleWithFixedDelay(new Runnable() { // from class: com.oculus.profilo.systemux.OculusProfiloInitializer.3
            @Override // java.lang.Runnable
            public void run() {
                Debug.MemoryInfo memoryInfo = activityManager.getProcessMemoryInfo(iArr)[0];
                if (OculusProfiloInitializer.sTraceState == TraceState.STARTED) {
                    BLog.w(OculusProfiloInitializer.TAG, "Pss trace %d < %d < %d %s", Integer.valueOf(i2), Integer.valueOf(memoryInfo.getTotalPss()), Integer.valueOf(i3), OculusProfiloInitializer.sTraceState.name());
                }
                if (OculusProfiloInitializer.sTraceState != TraceState.INIT || memoryInfo.getTotalPss() <= i2) {
                    if (OculusProfiloInitializer.sTraceState != TraceState.STARTED || memoryInfo.getTotalPss() <= i3) {
                        if (OculusProfiloInitializer.sTraceState != TraceState.STOPPED || memoryInfo.getTotalPss() >= i2 || SystemClock.elapsedRealtime() - OculusProfiloInitializer.sStoppedTime <= OculusProfiloInitializer.TRACE_MIN_RESTART_TIME_MS) {
                            return;
                        }
                        BLog.w(OculusProfiloInitializer.TAG, "Restart trace");
                        TraceState unused = OculusProfiloInitializer.sTraceState = TraceState.INIT;
                        return;
                    }
                    BLog.w(OculusProfiloInitializer.TAG, "Stop trace");
                    OculusProfiloInitializer.traceStop();
                    return;
                }
                BLog.w(OculusProfiloInitializer.TAG, "Start trace");
                OculusProfiloInitializer.traceStart(i);
            }
        }, 5L, 5L, TimeUnit.SECONDS);
    }

    public static void traceStart(int i) {
        TraceControl traceControl;
        if (sTraceState == TraceState.INIT && (traceControl = TraceControl.get()) != null) {
            boolean zStartTrace = traceControl.startTrace(OculusController.TRIGGER_OCULUS, 0, null, 0L);
            if (zStartTrace) {
                sTraceState = TraceState.STARTED;
            }
            if (!zStartTrace || i <= 0) {
                return;
            }
            BLog.w(TAG, "Will stop trace in %d s", Integer.valueOf(i));
            Executors.newSingleThreadScheduledExecutor().schedule(new Runnable() { // from class: com.oculus.profilo.systemux.OculusProfiloInitializer.4
                @Override // java.lang.Runnable
                public void run() {
                    if (OculusProfiloInitializer.sTraceState != TraceState.STARTED) {
                        return;
                    }
                    OculusProfiloInitializer.traceStop();
                }
            }, i, TimeUnit.SECONDS);
        }
    }

    public static void traceStop() {
        TraceControl traceControl = TraceControl.get();
        if (traceControl == null) {
            return;
        }
        traceControl.stopTrace(OculusController.TRIGGER_OCULUS, null, 0L);
        BLog.w(TAG, "Stop trace");
        sTraceState = TraceState.STOPPED;
        sStoppedTime = SystemClock.elapsedRealtime();
    }
}
