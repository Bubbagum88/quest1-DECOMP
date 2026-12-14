package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass000;
import X.AnonymousClass003;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class GlobalPropertiesCollector implements Collector {
    public final GlobalProperties mGlobalProperties;

    private String getKey(String str) {
        return str.replaceFirst(ReportCategory.CRITICAL_REPORT.getPrefix(), "").replaceFirst(ReportCategory.LARGE_REPORT.getPrefix(), "").replaceFirst(GlobalProperties.CUSTOM_APP_DATA_PREFIX, "");
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        GlobalProperties globalProperties = this.mGlobalProperties;
        if (globalProperties != null) {
            Map parseAll = globalProperties.parseAll();
            JSONObject jSONObject = new JSONObject();
            Iterator A12 = AnonymousClass000.A12(parseAll);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                String A0T = AnonymousClass003.A0T(A17);
                String str = (String) A17.getValue();
                ReportCategory reportCategory2 = ReportCategory.CRITICAL_REPORT;
                String prefix = reportCategory2.getPrefix();
                if (A0T.startsWith(prefix) || reportCategory != reportCategory2) {
                    if (A0T.startsWith(AnonymousClass000.A0k(GlobalProperties.CUSTOM_APP_DATA_PREFIX, AnonymousClass000.A0n(prefix))) || A0T.startsWith(AnonymousClass000.A0k(GlobalProperties.CUSTOM_APP_DATA_PREFIX, AnonymousClass000.A0n(ReportCategory.LARGE_REPORT.getPrefix())))) {
                        try {
                            jSONObject.put(getKey(A0T), str);
                        } catch (JSONException unused) {
                        }
                    } else {
                        collectorData.put(getKey(A0T), str);
                    }
                }
            }
            collectorData.put(ReportField.CUSTOM_APP_DATA_MAP, jSONObject.toString());
        }
    }

    public GlobalPropertiesCollector(GlobalProperties globalProperties) {
        this.mGlobalProperties = globalProperties;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.GLOBAL_PROPERTIES;
    }
}
