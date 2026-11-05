package com.oculus.panelapp.fileviewer;

import android.content.Context;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: FileViewerLogger.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FileViewerLogger {

    @NotNull
    private static final String EVENT = "event";

    @NotNull
    private static final String EVENT_BUTTON_CLICK = "button_click";

    @NotNull
    private static final String EVENT_FILE = "loaded_file";

    @NotNull
    private static final String EXTRAS = "extras";

    @NotNull
    private static final String EXTRAS_BUTTON_ID = "button_id";

    @NotNull
    private static final String EXTRAS_SOURCE = "source";

    @NotNull
    private static final String EXTRAS_TYPE = "type";

    @NotNull
    private static final String EXTRAS_VALUE = "value";

    @NotNull
    private static final String FILE_VIEWER_EVENT_NAME = "oculus_vr_file_viewer_event";

    @NotNull
    private static final String UNKNOWN_SOURCE = "unknown";
    private int currentMediaType;

    @Nullable
    private String source;
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(FileViewerLogger.class);

    public FileViewerLogger(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public final void setAndLogNewMedia(int i, @Nullable String str) {
        this.currentMediaType = i;
        this.source = str;
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(FILE_VIEWER_EVENT_NAME);
            analyticsEvent.setExtra(EVENT, EVENT_FILE);
            analyticsEvent.setExtra("extras", getCurrentInfo().toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.d(TAG, "Unable to build json extras", e);
        }
    }

    public final void logButtonClick(@NotNull ClickEventButtonId button) {
        Intrinsics.checkNotNullParameter(button, "button");
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(FILE_VIEWER_EVENT_NAME);
            JSONObject jSONObjectPut = getCurrentInfo().put("button_id", button.getButtonId());
            analyticsEvent.setExtra(EVENT, "button_click");
            analyticsEvent.setExtra("extras", jSONObjectPut.toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.d(TAG, "Unable to build json extras", e);
        }
    }

    public final void logToggleButton(@NotNull ClickEventButtonId button, boolean z) {
        Intrinsics.checkNotNullParameter(button, "button");
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(FILE_VIEWER_EVENT_NAME);
            JSONObject currentInfo = getCurrentInfo();
            currentInfo.put("button_id", button.getButtonId());
            currentInfo.put("value", z);
            analyticsEvent.setExtra(EVENT, "button_click");
            analyticsEvent.setExtra("extras", currentInfo.toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    private final JSONObject getCurrentInfo() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        String str = this.source;
        if (str == null) {
            str = "unknown";
        }
        JSONObject jSONObjectPut = jSONObject.put("source", str).put("type", this.currentMediaType);
        Intrinsics.checkNotNullExpressionValue(jSONObjectPut, "JSONObject().put(EXTRAS_…S_TYPE, currentMediaType)");
        return jSONObjectPut;
    }

    /* compiled from: FileViewerLogger.kt */
    @Metadata
    public enum ClickEventButtonId {
        BACK_BUTTON("back"),
        FILE_PICKER_BUTTON("file_picker"),
        PLAY_BUTTON("play"),
        SHARE_BUTTON("share"),
        VOLUME_BUTTON("volume"),
        VIDEO_SCRUBBER("scrubber"),
        OPEN_SHARE_PANEL("open_share_panel");


        @NotNull
        private final String buttonId;

        ClickEventButtonId(String str) {
            this.buttonId = str;
        }

        @NotNull
        public final String getButtonId() {
            return this.buttonId;
        }
    }

    /* compiled from: FileViewerLogger.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
