package com.facebook.errorreporting.lacrima.collector.critical;

import X.C0Hk;
import android.content.Context;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorName;

/* loaded from: classes.dex */
public class LmkdConfigCollector implements Collector {
    public final Context mAppContext;
    public final boolean mCollectLmkAdjAndMinFree;
    public boolean mFirst = true;
    public String mLmkCriticalUpgrade;
    public String mLmkLowRam;
    public String mLmkUpgradePressure;
    public String mLmkUseMinFreeLevels;

    private void readProperties() {
        this.mLmkCriticalUpgrade = C0Hk.A01("ro.lmk.critical_upgrade");
        this.mLmkUpgradePressure = C0Hk.A01("ro.lmk.upgrade_pressure");
        this.mLmkUseMinFreeLevels = C0Hk.A01("ro.lmk.use_minfree_levels");
        this.mLmkLowRam = C0Hk.A01("ro.config.low_ram");
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x00f0, code lost:
    
        if (r0 == null) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x018c, code lost:
    
        if ("{}".equals(r7) == false) goto L40;
     */
    /* JADX WARN: Removed duplicated region for block: B:32:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:42:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00a9  */
    /* JADX WARN: Type inference failed for: r0v50, types: [X.0jL] */
    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void populateData(com.facebook.errorreporting.lacrima.collector.CollectorData r11, com.facebook.errorreporting.lacrima.common.ReportCategory r12) {
        /*
            Method dump skipped, instructions count: 400
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.critical.LmkdConfigCollector.populateData(com.facebook.errorreporting.lacrima.collector.CollectorData, com.facebook.errorreporting.lacrima.common.ReportCategory):void");
    }

    public LmkdConfigCollector(Context context, boolean z) {
        this.mAppContext = context;
        this.mCollectLmkAdjAndMinFree = z;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.LMKD_INFO;
    }
}
