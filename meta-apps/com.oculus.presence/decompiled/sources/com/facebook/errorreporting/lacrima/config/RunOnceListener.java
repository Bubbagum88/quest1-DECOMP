package com.facebook.errorreporting.lacrima.config;

import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.detector.Detector;

/* loaded from: classes.dex */
public class RunOnceListener implements CollectorManager.Listener {
    public boolean added;
    public final CollectorManager.Listener listener;

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorManager.Listener
    public void onNotify(Detector detector, ReportCategory reportCategory) {
        if (this.added) {
            return;
        }
        this.added = true;
        this.listener.onNotify(detector, reportCategory);
    }

    public RunOnceListener(CollectorManager.Listener listener) {
        this.listener = listener;
    }
}
