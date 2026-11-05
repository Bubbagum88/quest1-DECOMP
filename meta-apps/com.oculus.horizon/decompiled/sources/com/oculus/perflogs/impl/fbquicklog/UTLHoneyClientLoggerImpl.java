package com.oculus.perflogs.impl.fbquicklog;

import android.annotation.TargetApi;
import android.os.PersistableBundle;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.C0LQ;
import kotlin.C1Yg;
import kotlin.C1nB;

/* loaded from: classes2.dex */
public class UTLHoneyClientLoggerImpl implements C1nB {
    public static final String PERF_EVENT_NAME = "perf_utl";
    public static final String PERF_JSON_PAYLOAD_FIELD_NAME = "perf_payload_json";
    public static final String TAG = "UTLHoneyClientLoggerImpl";
    public AnalyticsEventBuilder mAnalyticsEventBuilder;
    public final C1Yg mEventBuilderAdapter;
    public C0LQ mEventSanitizerProvider;
    public UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @TargetApi(21)
    public static class AnalyticsEventBuilder {
        public String mEventName;
        public final PersistableBundle mExtras = new PersistableBundle();
    }
}
