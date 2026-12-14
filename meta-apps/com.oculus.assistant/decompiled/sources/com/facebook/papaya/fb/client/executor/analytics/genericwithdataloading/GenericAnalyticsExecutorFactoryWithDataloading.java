package com.facebook.papaya.fb.client.executor.analytics.genericwithdataloading;

import X.C0R7;
import X.C10730t5;
import android.content.Context;
import android.os.Bundle;
import com.facebook.papaya.client.executor.IExecutorFactory;
import com.google.common.collect.ImmutableMap;

/* loaded from: classes2.dex */
public final class GenericAnalyticsExecutorFactoryWithDataloading extends IExecutorFactory {
    private native void initHybrid(GenericAnalyticsDatasetFactory genericAnalyticsDatasetFactory);

    public GenericAnalyticsExecutorFactoryWithDataloading(Context context, Bundle bundle) {
        super("papaya-fb-fa-generic-executor-dataloading");
        ImmutableMap immutableMap;
        C0R7.A06("torch-code-gen", 16);
        boolean z = bundle.getBoolean("encryption_enabled");
        boolean z2 = bundle.getBoolean("reuse_data", false);
        String str = null;
        if (z) {
            C10730t5.A00();
            immutableMap = C10730t5.A00;
            C10730t5.A00();
            str = C10730t5.A01;
        } else {
            immutableMap = null;
        }
        initHybrid(new GenericAnalyticsDatasetFactory(z2, immutableMap, str, bundle.getString("data_namespace", "default")));
    }
}
