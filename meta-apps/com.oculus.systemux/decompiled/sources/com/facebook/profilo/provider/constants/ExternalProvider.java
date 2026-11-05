package com.facebook.profilo.provider.constants;

import android.annotation.SuppressLint;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.logger.MultiBufferLogger;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class ExternalProvider extends BaseTraceProvider {

    @Nullable
    private MultiBufferLoggerLike mLogger;
    private volatile int mLoggerInitState;
    private final String mName;
    private final int mProvider;

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void enable() {
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    public boolean requiresSynchronousCallbacks() {
        return true;
    }

    public static class MultiBufferLoggerLike {

        @Nullable
        private MultiBufferLogger mLogger;

        private MultiBufferLoggerLike(@Nullable MultiBufferLogger multiBufferLogger) {
            this.mLogger = multiBufferLogger;
        }

        @Nullable
        public MultiBufferLogger getRawLogger() {
            return this.mLogger;
        }
    }

    public ExternalProvider(String str) {
        this.mProvider = ProvidersRegistry.newProvider(str);
        this.mName = str;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return this.mProvider;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SuppressLint({"Return Not Nullable"})
    public MultiBufferLoggerLike getProviderLogger() {
        if (this.mLoggerInitState == 2) {
            return this.mLogger;
        }
        Object[] objArr = 0;
        Object[] objArr2 = 0;
        if (isLoggerInitialized()) {
            this.mLogger = new MultiBufferLoggerLike(getLogger());
            this.mLoggerInitState = 2;
            return this.mLogger;
        }
        if (this.mLoggerInitState == 0) {
            this.mLogger = new MultiBufferLoggerLike(objArr2 == true ? 1 : 0);
            this.mLoggerInitState = 1;
        }
        return this.mLogger;
    }

    public int getID() {
        return this.mProvider;
    }

    public String getName() {
        return this.mName;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        return TraceEvents.enabledMask(this.mProvider);
    }
}
