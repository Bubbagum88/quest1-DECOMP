package com.oculus.panelapp.sharing;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.uploader.AssetType;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SharingFileSyncLogger {
    private static final String CAMERA_PANEL_SOURCE_VALUE = "SHARE_PANEL";
    private static final String EVENT_KEY = "event";
    private static final String EXTRAS_KEY = "extras";
    private static final String MEDIA_SYNC_EVENT_NAME = "oculus_vr_file_manager_media_sync_event";
    private static final String TAG = "SharingFileSyncLogger";
    private final UnifiedTelemetryLogger mLogger;

    public SharingFileSyncLogger(Context context) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    void logManualSync(boolean z, long j) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(MEDIA_SYNC_EVENT_NAME);
            analyticsEvent.setExtra(EVENT_KEY, "manual_media_sync");
            analyticsEvent.setExtra("extras", getManualSyncExtras(z, j).toString());
            logEvent(analyticsEvent);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to log manual sync", e);
        }
    }

    void logManualUnsync(boolean z, long j) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(MEDIA_SYNC_EVENT_NAME);
            analyticsEvent.setExtra(EVENT_KEY, "manual_media_unsync");
            analyticsEvent.setExtra("extras", getManualSyncExtras(z, j).toString());
            logEvent(analyticsEvent);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to log manual unsync", e);
        }
    }

    JSONObject getManualSyncExtras(boolean z, long j) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("file_size", j);
        jSONObject.put("file_type", (z ? AssetType.VIDEO : AssetType.IMAGE).getName());
        jSONObject.put("source", CAMERA_PANEL_SOURCE_VALUE);
        return jSONObject;
    }

    void logEvent(AnalyticsEvent analyticsEvent) {
        this.mLogger.reportEvent(analyticsEvent, false);
    }

    private static final class ExtraKeys {
        private static final String FILE_SIZE = "file_size";
        private static final String FILE_TYPE = "file_type";
        private static final String SOURCE = "source";

        private ExtraKeys() {
        }
    }
}
