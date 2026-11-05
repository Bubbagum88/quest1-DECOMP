package com.oculus.panelapp.anytimeui.utils;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import android.os.Debug;
import android.os.SystemClock;
import android.util.Log;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.MemoryUtils;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.Map;

/* loaded from: classes.dex */
public class MemoryManager implements ComponentCallbacks2, AndroidPanelApp.PanelFrameCallback {
    private static final long FIRST_MEMORY_MEASUREMENT_MILLIS = 3000;
    private static final String LOG_EVENT_MEMORY_MEASUREMENT = "oculus_vrshell_systemux_meminfo";
    private static final long MEMORY_MEASUREMENT_RATE_MILLIS = 60179;
    private static final String TAG = LoggingUtil.tag(MemoryManager.class);
    private static final long VIEW_CACHE_AGGRESSIVE_CLEAR_MAX_AGE_SECS = 0;
    private static final long VIEW_CACHE_CLEAR_RATE_MILLIS = 15091;
    private static final long VIEW_CACHE_PERIODIC_CLEAR_MAX_AGE_SECS = 60;
    private long mLastMemoryMeasurementLogged;
    private long mLastViewCacheCleared;
    private final AnytimeUIAndroidPanelApp mPanelApp;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @Override // android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    public MemoryManager(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mPanelApp.addPanelFrameCallback(this);
        this.mLastViewCacheCleared = System.currentTimeMillis();
        this.mPanelApp.getContext().registerComponentCallbacks(this);
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void destroy() {
        this.mPanelApp.removePanelFrameCallback(this);
        this.mPanelApp.getContext().unregisterComponentCallbacks(this);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        long j = this.mLastMemoryMeasurementLogged;
        if (j == VIEW_CACHE_AGGRESSIVE_CLEAR_MAX_AGE_SECS) {
            this.mLastMemoryMeasurementLogged = (jUptimeMillis - MEMORY_MEASUREMENT_RATE_MILLIS) + FIRST_MEMORY_MEASUREMENT_MILLIS;
        } else if (jUptimeMillis - j > MEMORY_MEASUREMENT_RATE_MILLIS) {
            this.mLastMemoryMeasurementLogged = jUptimeMillis;
            logMemoryMeasurements();
        }
        if (jUptimeMillis - this.mLastViewCacheCleared > VIEW_CACHE_CLEAR_RATE_MILLIS) {
            this.mLastViewCacheCleared = jUptimeMillis;
            clearViewCache(VIEW_CACHE_PERIODIC_CLEAR_MAX_AGE_SECS);
        }
    }

    private void clearViewCache(long j) {
        Log.d(TAG, "Executing clearViewCache - maxAgeSecs: " + j);
        if (this.mPanelApp.isMemoryConstrained()) {
            clearFrescoMemoryCache();
            purgeGpuCache();
        }
    }

    private void clearFrescoMemoryCache() {
        Fresco.getImagePipeline().clearMemoryCaches();
    }

    private void purgeGpuCache() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.utils.-$$Lambda$MemoryManager$-n7Ludfm4aI89G2t2qhfdp4I8ek
            @Override // java.lang.Runnable
            public final void run() {
                MemoryUtils.trimHwuiCaches(MemoryUtils.HwuiTrimMode.UI_HIDDEN);
            }
        });
    }

    private void logMemoryMeasurements() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.utils.-$$Lambda$MemoryManager$ZZcjg6yMQMFUCJ4wFeuCjKAtAjw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$logMemoryMeasurements$1$MemoryManager();
            }
        });
    }

    public /* synthetic */ void lambda$logMemoryMeasurements$1$MemoryManager() {
        Debug.MemoryInfo memoryInfo = new Debug.MemoryInfo();
        Debug.getMemoryInfo(memoryInfo);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LOG_EVENT_MEMORY_MEASUREMENT);
        for (Map.Entry<String, String> entry : memoryInfo.getMemoryStats().entrySet()) {
            analyticsEvent.setExtra(entry.getKey().replaceAll("[.-]", "_"), entry.getValue());
        }
        this.mPanelApp.addPerformanceLoggingExtraFields(analyticsEvent);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        clearViewCache((i == 5 || i == 40) ? VIEW_CACHE_PERIODIC_CLEAR_MAX_AGE_SECS : VIEW_CACHE_AGGRESSIVE_CLEAR_MAX_AGE_SECS);
    }
}
