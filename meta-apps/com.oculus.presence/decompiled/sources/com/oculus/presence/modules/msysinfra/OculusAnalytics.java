package com.oculus.presence.modules.msysinfra;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import android.os.PersistableBundle;
import com.facebook.msys.mci.Analytics;
import com.facebook.msys.mci.EventLogSubscriber;
import com.facebook.msys.mci.EventLoggingData;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class OculusAnalytics implements Analytics {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final String CATEGORY = "category";
    public static final String EVENT_ANNOTATIONS = "event_annotations";
    public static final String EVENT_ANNOTATION_VALUES = "eav";
    public static final String EVENT_INSTANCE_ID = "event_instance_id";
    public static final String EVENT_TYPE = "event_type";
    public static final String FEATURE = "feature";
    public static final int MAX_RECURSION = 10;
    public static final String REALTIME = "realtime";
    public final EventLogSubscriber mAnalyticSubscriber = new EventLogSubscriber(new String[]{"AdvancedCrypto", "CarrierMessaging", "FBBroker", "TAM", "FBLegacyBroker"}) { // from class: com.oculus.presence.modules.msysinfra.OculusAnalytics.1
        @Override // com.facebook.msys.mci.EventLogSubscriber
        public final void onLogTalEvent(EventLoggingData eventLoggingData) {
            PersistableBundle persistableBundle;
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(String.valueOf(eventLoggingData.mEventId));
            Iterator A12 = AnonymousClass000.A12(eventLoggingData.getSerializedParameters());
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                Object value = A17.getValue();
                if ((value instanceof Boolean) || (value instanceof Double) || (value instanceof Long) || (value instanceof String) || value == null) {
                    analyticsEvent.setExtra(AnonymousClass003.A0T(A17), value);
                } else {
                    if (value instanceof Map) {
                        persistableBundle = new PersistableBundle();
                        OculusAnalytics.A02(persistableBundle, (Map) value, 0);
                    } else {
                        if (!(value instanceof List)) {
                            throw AnonymousClass000.A0X("Unexpected value type.");
                        }
                        persistableBundle = new PersistableBundle();
                        OculusAnalytics.A01(persistableBundle, (List) value, 0);
                    }
                    analyticsEvent.setExtra(AnonymousClass003.A0T(A17), persistableBundle);
                }
            }
            OculusAnalytics.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
        }
    };
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public static void A01(PersistableBundle persistableBundle, List list, int i) {
        String valueOf;
        String str;
        PersistableBundle persistableBundle2;
        persistableBundle.putBoolean("utl_array_of_bundles", true);
        int i2 = 0;
        for (Object obj : list) {
            if (obj != null) {
                if (obj instanceof Map) {
                    persistableBundle2 = new PersistableBundle();
                    A02(persistableBundle2, (Map) obj, i + 1);
                } else if (obj instanceof List) {
                    persistableBundle2 = new PersistableBundle();
                    A01(persistableBundle2, (List) obj, i + 1);
                } else {
                    if (obj instanceof Boolean) {
                        persistableBundle.putBoolean(String.valueOf(i2), AnonymousClass003.A0z(obj));
                    } else if (obj instanceof Integer) {
                        persistableBundle.putInt(String.valueOf(i2), AnonymousClass001.A07(obj));
                    } else if (obj instanceof Long) {
                        persistableBundle.putLong(String.valueOf(i2), AnonymousClass001.A0U(obj));
                    } else if (obj instanceof String) {
                        valueOf = String.valueOf(i2);
                        str = (String) obj;
                    } else {
                        if (!(obj instanceof Double)) {
                            throw AnonymousClass000.A0X("Unexpected value type.");
                        }
                        persistableBundle.putDouble(String.valueOf(i2), ((Number) obj).doubleValue());
                    }
                    i2++;
                }
                persistableBundle.putPersistableBundle(String.valueOf(i2), persistableBundle2);
                i2++;
            } else {
                valueOf = String.valueOf(i2);
                str = null;
            }
            persistableBundle.putString(valueOf, str);
            i2++;
        }
    }

    @Override // com.facebook.msys.mci.Analytics
    public final EventLogSubscriber getTalEventSubscriber() {
        return this.mAnalyticSubscriber;
    }

    public OculusAnalytics(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public static void A02(PersistableBundle persistableBundle, Map map, int i) {
        String A0T;
        String str;
        PersistableBundle persistableBundle2;
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            Object value = A17.getValue();
            if (value != null) {
                if (value instanceof Map) {
                    persistableBundle2 = new PersistableBundle();
                    A02(persistableBundle2, (Map) value, i + 1);
                } else if (value instanceof List) {
                    persistableBundle2 = new PersistableBundle();
                    A01(persistableBundle2, (List) value, i + 1);
                } else if (value instanceof Boolean) {
                    persistableBundle.putBoolean(AnonymousClass003.A0T(A17), AnonymousClass003.A0z(value));
                } else if (value instanceof Integer) {
                    persistableBundle.putInt(AnonymousClass003.A0T(A17), AnonymousClass001.A07(value));
                } else if (value instanceof Long) {
                    persistableBundle.putLong(AnonymousClass003.A0T(A17), AnonymousClass001.A0U(value));
                } else {
                    if (!(value instanceof String)) {
                        throw AnonymousClass000.A0X("Unexpected value type.");
                    }
                    A0T = AnonymousClass003.A0T(A17);
                    str = (String) value;
                }
                persistableBundle.putPersistableBundle(AnonymousClass003.A0T(A17), persistableBundle2);
            } else {
                A0T = AnonymousClass003.A0T(A17);
                str = null;
            }
            persistableBundle.putString(A0T, str);
        }
    }

    @Override // com.facebook.msys.mci.Analytics
    public final void log(int i, int i2, boolean z, String str, String str2, long j, Map map, Map map2, List list) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(Integer.toString(i));
        analyticsEvent.setExtra(EVENT_TYPE, Integer.valueOf(i2));
        analyticsEvent.setExtra("category", str);
        analyticsEvent.setExtra(FEATURE, str2);
        analyticsEvent.setExtra(REALTIME, Boolean.valueOf(z));
        analyticsEvent.setExtra(EVENT_INSTANCE_ID, Long.valueOf(j));
        if (map != null) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                analyticsEvent.setExtra(AnonymousClass003.A0T(A17), A17.getValue() != null ? A17.getValue().toString() : null);
            }
        }
        if (map2 != null) {
            PersistableBundle persistableBundle = new PersistableBundle();
            A02(persistableBundle, map2, 0);
            analyticsEvent.setExtra(EVENT_ANNOTATIONS, persistableBundle);
        }
        if (list != null) {
            PersistableBundle persistableBundle2 = new PersistableBundle();
            A01(persistableBundle2, list, 0);
            analyticsEvent.setExtra(EVENT_ANNOTATION_VALUES, persistableBundle2);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }
}
