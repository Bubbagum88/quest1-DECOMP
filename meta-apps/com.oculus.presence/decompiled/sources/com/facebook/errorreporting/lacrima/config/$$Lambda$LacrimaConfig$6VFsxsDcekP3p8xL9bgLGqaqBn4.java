package com.facebook.errorreporting.lacrima.config;

import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.detector.Detector;

/* renamed from: com.facebook.errorreporting.lacrima.config.-$$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class $$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4 implements CollectorManager.Listener {
    public final /* synthetic */ LacrimaConfig f$0;
    public final /* synthetic */ boolean f$1;

    public /* synthetic */ $$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4(LacrimaConfig lacrimaConfig, boolean z) {
        this.f$0 = lacrimaConfig;
        this.f$1 = z;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.CollectorManager.Listener
    public final void onNotify(Detector detector, ReportCategory reportCategory) {
        this.f$0.lambda$assembleReportListener$0$LacrimaConfig(this.f$1, detector, reportCategory);
    }
}
