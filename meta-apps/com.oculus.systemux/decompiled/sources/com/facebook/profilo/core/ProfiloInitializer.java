package com.facebook.profilo.core;

import android.content.Context;
import android.text.TextUtils;
import android.util.SparseArray;
import com.facebook.profilo.config.ConfigProvider;
import java.io.File;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ProfiloInitializer {
    public static void init(Context context, @Nullable ConfigProvider configProvider, String str, boolean z, BaseTraceProvider[] baseTraceProviderArr, SparseArray<TraceController> sparseArray, @Nullable TraceOrchestratorListener[] traceOrchestratorListenerArr, @Nullable File file) {
        validateSetup(context, configProvider, str, baseTraceProviderArr, sparseArray);
        TraceOrchestrator.initialize(context, configProvider, str, z, baseTraceProviderArr, sparseArray, file);
        if (traceOrchestratorListenerArr != null) {
            for (TraceOrchestratorListener traceOrchestratorListener : traceOrchestratorListenerArr) {
                TraceOrchestrator.get().addListener(traceOrchestratorListener);
            }
        }
    }

    private static void validateSetup(Context context, @Nullable ConfigProvider configProvider, String str, BaseTraceProvider[] baseTraceProviderArr, SparseArray<TraceController> sparseArray) {
        if (context == null) {
            throw new IllegalArgumentException("Null Context");
        }
        if (configProvider != null && configProvider.getFullConfig() == null) {
            throw new IllegalArgumentException("Non-null config provider with null config");
        }
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("Null or empty process name");
        }
        if (baseTraceProviderArr == null || baseTraceProviderArr.length < 1) {
            throw new IllegalArgumentException("Null or empty list of trace providers");
        }
        if (sparseArray == null || sparseArray.size() < 1) {
            throw new IllegalArgumentException("Null or empty list of controllers");
        }
    }
}
