package com.oculus.panelapp.messenger.api;

import android.os.PersistableBundle;
import androidx.annotation.Nullable;
import com.facebook.msys.mci.Analytics;
import com.facebook.msys.mci.EventLogSubscriber;
import com.oculus.messengervr.fb.Constants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class VrMessengerMsysAnalyticsLogger implements Analytics {
    public static final String CATEGORY = "category";
    public static final String EVENT_ANNOTATIONS = "event_annotations";
    public static final String EVENT_ANNOTATION_VALUES = "eav";
    public static final String EVENT_INSTANCE_ID = "event_instance_id";
    public static final String EVENT_TYPE = "event_type";
    public static final String FEATURE = "feature";
    public static final String REALTIME = "realtime";
    public static final String TAG = "VrMessengerMsysAnalyticsLogger";
    public final EventLogSubscriber mAnalyticSubscriber = new EventLogSubscriber(1, new String[]{Constants.ADVANCED_CRYPTO_TRANSPORT_KEY, "CarrierMessaging", "FBBroker", "TAM", "FBLegacyBroker"}) { // from class: com.oculus.panelapp.messenger.api.VrMessengerMsysAnalyticsLogger.1
        /* JADX WARN: Code restructure failed: missing block: B:53:0x00ae, code lost:
        
            if (r9.A03 != null) goto L42;
         */
        @Override // com.facebook.msys.mci.EventLogSubscriber
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void onLogTalEvent(com.facebook.msys.mci.EventLoggingData r13) {
            /*
                Method dump skipped, instructions count: 340
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.api.VrMessengerMsysAnalyticsLogger.AnonymousClass1.onLogTalEvent(com.facebook.msys.mci.EventLoggingData):void");
        }
    };
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @Override // com.facebook.msys.mci.Analytics
    public EventLogSubscriber getTalEventSubscriber() {
        return this.mAnalyticSubscriber;
    }

    public VrMessengerMsysAnalyticsLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public static void addListToBundle(PersistableBundle persistableBundle, List<Object> list) {
        String valueOf;
        String str;
        PersistableBundle persistableBundle2;
        persistableBundle.putBoolean("utl_array_of_bundles", true);
        int i = 0;
        for (Object obj : list) {
            if (obj != null) {
                if (obj instanceof Map) {
                    persistableBundle2 = new PersistableBundle();
                    addMapToBundle(persistableBundle2, (Map) obj);
                } else if (obj instanceof List) {
                    persistableBundle2 = new PersistableBundle();
                    addListToBundle(persistableBundle2, (List) obj);
                } else {
                    if (obj instanceof Boolean) {
                        persistableBundle.putBoolean(String.valueOf(i), AnonymousClass001.A1Y(obj));
                    } else if (obj instanceof Integer) {
                        persistableBundle.putInt(String.valueOf(i), C1Gc.A07(obj));
                    } else if (obj instanceof Long) {
                        persistableBundle.putLong(String.valueOf(i), C1Ge.A06(obj));
                    } else if (obj instanceof String) {
                        valueOf = String.valueOf(i);
                        str = (String) obj;
                    } else {
                        if (!(obj instanceof Double)) {
                            throw AnonymousClass001.A0M("Unexpected value type.");
                        }
                        persistableBundle.putDouble(String.valueOf(i), ((Double) obj).doubleValue());
                    }
                    i++;
                }
                persistableBundle.putPersistableBundle(String.valueOf(i), persistableBundle2);
                i++;
            } else {
                valueOf = String.valueOf(i);
                str = null;
            }
            persistableBundle.putString(valueOf, str);
            i++;
        }
    }

    public static void addMapToBundle(PersistableBundle persistableBundle, Map<String, Object> map) {
        String A0f;
        String str;
        PersistableBundle persistableBundle2;
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object value = A0w.getValue();
            if (value != null) {
                if (value instanceof Map) {
                    persistableBundle2 = new PersistableBundle();
                    addMapToBundle(persistableBundle2, (Map) value);
                } else if (value instanceof List) {
                    persistableBundle2 = new PersistableBundle();
                    addListToBundle(persistableBundle2, (List) value);
                } else if (value instanceof Boolean) {
                    persistableBundle.putBoolean(AnonymousClass001.A0f(A0w), AnonymousClass001.A1Y(value));
                } else if (value instanceof Integer) {
                    persistableBundle.putInt(AnonymousClass001.A0f(A0w), C1Gc.A07(value));
                } else if (value instanceof Long) {
                    persistableBundle.putLong(AnonymousClass001.A0f(A0w), C1Ge.A06(value));
                } else {
                    if (!(value instanceof String)) {
                        throw AnonymousClass001.A0M("Unexpected value type.");
                    }
                    A0f = AnonymousClass001.A0f(A0w);
                    str = (String) value;
                }
                persistableBundle.putPersistableBundle(AnonymousClass001.A0f(A0w), persistableBundle2);
            } else {
                A0f = AnonymousClass001.A0f(A0w);
                str = null;
            }
            persistableBundle.putString(A0f, str);
        }
    }

    @Override // com.facebook.msys.mci.Analytics
    public void log(int i, int i2, boolean z, String str, String str2, long j, @Nullable Map<String, Object> map, @Nullable Map<String, Object> map2, @Nullable List<Object> list) {
        Integer valueOf = Integer.valueOf(i2);
        Long valueOf2 = Long.valueOf(j);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(Integer.toString(i));
        analyticsEvent.setExtra("event_type", valueOf);
        analyticsEvent.setExtra("category", str);
        analyticsEvent.setExtra(FEATURE, str2);
        analyticsEvent.setExtra(REALTIME, Boolean.valueOf(z));
        analyticsEvent.setExtra(EVENT_INSTANCE_ID, valueOf2);
        if (map != null) {
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                analyticsEvent.setExtra(AnonymousClass001.A0f(A0w), A0w.getValue() != null ? A0w.getValue().toString() : null);
            }
        }
        if (map2 != null) {
            PersistableBundle persistableBundle = new PersistableBundle();
            addMapToBundle(persistableBundle, map2);
            analyticsEvent.setExtra(EVENT_ANNOTATIONS, persistableBundle);
        }
        if (list != null) {
            PersistableBundle persistableBundle2 = new PersistableBundle();
            addListToBundle(persistableBundle2, list);
            analyticsEvent.setExtra(EVENT_ANNOTATION_VALUES, persistableBundle2);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }
}
