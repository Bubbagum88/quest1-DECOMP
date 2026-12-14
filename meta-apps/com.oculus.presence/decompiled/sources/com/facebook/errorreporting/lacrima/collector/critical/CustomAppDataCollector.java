package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import X.C0Ki;
import X.C0LJ;
import X.C0LL;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig.AppStateImpl.AnonymousClass1;
import java.io.IOException;
import java.io.StringWriter;
import org.json.JSONException;

/* loaded from: classes.dex */
public class CustomAppDataCollector implements Collector {
    public static final String TAG = "lacrima";

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        C0LJ c0lj = C0LL.A04;
        if (c0lj == null || ((StartupConfig.AppStateImpl) c0lj).new AnonymousClass1().isEmpty()) {
            return;
        }
        try {
            StringWriter stringWriter = new StringWriter();
            try {
                try {
                    throw AnonymousClass001.A0l("mCustomData");
                } catch (OutOfMemoryError unused) {
                    stringWriter.append((CharSequence) "{}");
                    collectorData.put(ReportField.CUSTOM_APP_DATA_MAP, stringWriter.toString());
                    stringWriter.close();
                }
            } catch (Throwable th) {
                try {
                    stringWriter.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (IOException | JSONException e) {
            C0Ki.A06("lacrima", "Failed to serialize AppStateCustomData", e);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.CUSTOM_APP_DATA;
    }
}
