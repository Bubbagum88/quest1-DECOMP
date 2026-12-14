package com.facebook.errorreporting.lacrima.detector.customdata;

import X.AnonymousClass001;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.collector.large.CustomPropertiesCollector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class CustomDataDetector implements Detector {
    public static final long APPLY_DELAY_MS = 500;
    public static final Companion Companion = new Companion();
    public static final long MIN_REPEAT_APPLY_MS = 2000;
    public volatile Runnable applyRunnable;
    public volatile boolean changedAfterApplyEnqueued;
    public final CollectorManager collectorManager;
    public volatile ScheduledFuture future;
    public long lastApplyMs;

    public CustomDataDetector(CollectorManager collectorManager) {
        Intrinsics.A03(collectorManager, 1);
        this.collectorManager = collectorManager;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void apply() {
        this.lastApplyMs = SystemClock.uptimeMillis();
        this.changedAfterApplyEnqueued = false;
        this.collectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, AnonymousClass001.A0d(), 0);
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.CUSTOM_DATA;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        final ScheduledExecutorService newSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor();
        this.applyRunnable = new Runnable() { // from class: com.facebook.errorreporting.lacrima.detector.customdata.CustomDataDetector$start$1
            @Override // java.lang.Runnable
            public final void run() {
                CustomDataDetector.this.apply();
                CustomDataDetector.this.future = null;
                if (CustomDataDetector.this.changedAfterApplyEnqueued) {
                    CustomDataDetector customDataDetector = CustomDataDetector.this;
                    customDataDetector.future = newSingleThreadScheduledExecutor.schedule(customDataDetector.applyRunnable, 2000L, TimeUnit.MILLISECONDS);
                }
            }
        };
        CustomPropertiesCollector.getInstance().mListener = new CustomPropertiesCollector.OnChangeListener() { // from class: com.facebook.errorreporting.lacrima.detector.customdata.CustomDataDetector$start$2
            @Override // com.facebook.errorreporting.lacrima.collector.large.CustomPropertiesCollector.OnChangeListener
            public final void onChanged() {
                if (CustomDataDetector.this.future != null) {
                    CustomDataDetector.this.changedAfterApplyEnqueued = true;
                    return;
                }
                long uptimeMillis = SystemClock.uptimeMillis();
                CustomDataDetector customDataDetector = CustomDataDetector.this;
                customDataDetector.future = newSingleThreadScheduledExecutor.schedule(customDataDetector.applyRunnable, uptimeMillis - customDataDetector.lastApplyMs >= 2000 ? 500L : 2000L, TimeUnit.MILLISECONDS);
            }
        };
        apply();
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
