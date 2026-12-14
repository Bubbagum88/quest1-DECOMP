package com.facebook.papaya.fb.client.executor.analytics.genericwithdataloading;

import X.C0R7;
import com.facebook.jni.HybridClassBase;
import java.util.Map;

/* loaded from: classes2.dex */
public final class GenericAnalyticsDatasetFactory extends HybridClassBase {
    private native void initHybrid(boolean z, Map map, String str, String str2);

    public GenericAnalyticsDatasetFactory(boolean z, Map map, String str, String str2) {
        C0R7.A05("papaya-fb-fa-generic-executor-dataloading");
        initHybrid(z, map, str, str2);
    }
}
