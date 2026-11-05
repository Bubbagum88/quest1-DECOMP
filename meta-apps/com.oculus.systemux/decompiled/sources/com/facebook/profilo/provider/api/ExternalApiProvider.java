package com.facebook.profilo.provider.api;

import android.util.Log;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.profilo.provider.constants.ExternalProvider;
import com.facebook.profilo.provider.constants.ExternalProviders;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class ExternalApiProvider extends BaseTraceProvider {
    private static final int PROVIDERS_MASK;
    private static final ExternalProvider[] PROVIDERS_TO_REGISTER = {ExternalProviders.CLASS_LOAD, ExternalProviders.FBSYSTRACE};

    @DoNotStrip
    private static native void addLogger(String str, MultiBufferLogger multiBufferLogger);

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void enable() {
    }

    static {
        int id = 0;
        for (ExternalProvider externalProvider : PROVIDERS_TO_REGISTER) {
            id |= externalProvider.getID();
        }
        PROVIDERS_MASK = id;
    }

    public ExternalApiProvider() {
        super("profilo_apiimpl");
        ensureSolibLoaded();
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return PROVIDERS_MASK;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        return TraceEvents.enabledMask(PROVIDERS_MASK);
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void onTraceStarted(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        for (ExternalProvider externalProvider : PROVIDERS_TO_REGISTER) {
            if ((traceContext.enabledProviders & externalProvider.getID()) != 0) {
                MultiBufferLogger rawLogger = externalProvider.getProviderLogger().getRawLogger();
                if (rawLogger == null) {
                    Log.w("Profilo/ExternalApi", "logger for " + externalProvider.getName() + " is null, is that provider initialized before ExternalApiProvider?");
                } else {
                    addLogger(externalProvider.getName(), rawLogger);
                }
            }
        }
    }
}
