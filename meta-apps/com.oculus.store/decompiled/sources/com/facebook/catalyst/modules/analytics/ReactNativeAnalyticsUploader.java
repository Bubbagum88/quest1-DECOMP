package com.facebook.catalyst.modules.analytics;

import X.C1K8;
import X.C1M2;
import android.content.Context;
import com.facebook.analytics2.uploader.okhttp3.OkHttp3AnalyticsUploader;

/* loaded from: classes.dex */
public class ReactNativeAnalyticsUploader extends OkHttp3AnalyticsUploader {
    public final Context A00;
    public final C1M2 A01 = C1K8.A01();

    public ReactNativeAnalyticsUploader(Context context) {
        this.A00 = context;
    }
}
