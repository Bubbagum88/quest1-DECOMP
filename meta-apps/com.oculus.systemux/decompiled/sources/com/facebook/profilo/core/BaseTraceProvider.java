package com.facebook.profilo.core;

import android.annotation.SuppressLint;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.soloader.SoLoader;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class BaseTraceProvider {
    private TraceContext mEnablingContext;

    @Nullable
    private MultiBufferLogger mLogger;
    private volatile boolean mLoggerInitialized;
    private int mSavedProviders;

    @Nullable
    private String mSolib;
    private boolean mSolibInitialized;

    public interface ExtraDataFileProvider {
    }

    protected abstract void disable();

    protected abstract void enable();

    protected abstract int getSupportedProviders();

    protected abstract int getTracingProviders();

    protected void onTraceEnded(TraceContext traceContext, ExtraDataFileProvider extraDataFileProvider) {
    }

    protected void onTraceStarted(TraceContext traceContext, ExtraDataFileProvider extraDataFileProvider) {
    }

    public boolean requiresSynchronousCallbacks() {
        return false;
    }

    protected BaseTraceProvider() {
        this(null);
    }

    protected BaseTraceProvider(@Nullable String str) {
        this.mSolib = str;
        this.mSolibInitialized = str == null;
    }

    protected final void ensureSolibLoaded() {
        if (this.mSolibInitialized) {
            return;
        }
        synchronized (this) {
            if (!this.mSolibInitialized) {
                MultiBufferLogger logger = getLogger();
                try {
                    logger.writeBytesEntry(0, 83, logger.writeStandardEntry(6, 21, 0L, 0, 0, 0, 0L), "ensureSoLibLoaded: " + this.mSolib);
                    SoLoader.loadLibrary(this.mSolib);
                    this.mSolibInitialized = true;
                    logger.writeStandardEntry(6, 22, 0L, 0, 0, 0, 0L);
                } catch (Throwable th) {
                    logger.writeStandardEntry(6, 22, 0L, 0, 0, 0, 0L);
                    throw th;
                }
            }
        }
    }

    @SuppressLint({"Return Not Nullable"})
    protected final MultiBufferLogger getLogger() {
        if (this.mLoggerInitialized) {
            return this.mLogger;
        }
        synchronized (this) {
            if (!this.mLoggerInitialized) {
                this.mLogger = new MultiBufferLogger();
                this.mLoggerInitialized = true;
            }
        }
        return this.mLogger;
    }

    protected boolean isLoggerInitialized() {
        return this.mLoggerInitialized;
    }

    public final void onEnable(TraceContext traceContext, ExtraDataFileProvider extraDataFileProvider) {
        if ((traceContext.enabledProviders & getSupportedProviders()) == 0) {
            return;
        }
        getLogger().addBuffer(traceContext.mainBuffer);
        ensureSolibLoaded();
        processStateChange(traceContext);
        onTraceStarted(traceContext, extraDataFileProvider);
    }

    public final void onDisable(TraceContext traceContext, ExtraDataFileProvider extraDataFileProvider) {
        if (this.mSavedProviders == 0 || (traceContext.enabledProviders & getSupportedProviders()) == 0) {
            return;
        }
        ensureSolibLoaded();
        onTraceEnded(traceContext, extraDataFileProvider);
        processStateChange(traceContext);
        getLogger().removeBuffer(traceContext.mainBuffer);
    }

    private void processStateChange(TraceContext traceContext) {
        int iEnabledMask = TraceEvents.enabledMask(getSupportedProviders());
        int i = this.mSavedProviders;
        if (i == 0 || TraceEvents.enabledMask(i) != this.mSavedProviders) {
            if (this.mSavedProviders != 0) {
                disable();
                this.mEnablingContext = null;
            }
            if (iEnabledMask != 0) {
                this.mEnablingContext = traceContext;
                enable();
            }
            this.mSavedProviders = iEnabledMask;
        }
    }

    @Nullable
    protected TraceContext getEnablingTraceContext() {
        return this.mEnablingContext;
    }

    public int getActiveProviders() {
        if (this.mSolib == null || this.mSolibInitialized) {
            return getTracingProviders();
        }
        return 0;
    }
}
