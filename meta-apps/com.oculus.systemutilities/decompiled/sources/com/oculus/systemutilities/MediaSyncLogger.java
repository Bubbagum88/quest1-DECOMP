package com.oculus.systemutilities;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.uploader.AssetType;
import com.google.common.hash.HashCode;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.net.URI;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaSyncLogger {
    private static final String EVENT_KEY = "event";
    private static final String EXTRAS_KEY = "extras";
    private static final String MEDIA_SYNC_EVENT_NAME = "oculus_vr_file_manager_media_sync_event";
    private static final String TAG = "MediaSyncLogger";
    private final UnifiedTelemetryLogger mLogger;

    enum DisableSyncReason {
        BACKGROUNDED,
        MEMORY_CONSTRAINED
    }

    public MediaSyncLogger(Context context) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    void logDisableMediaSync(DisableSyncReason disableSyncReason) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(MEDIA_SYNC_EVENT_NAME);
            analyticsEvent.setExtra(EVENT_KEY, "disable_media_sync");
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("reason", disableSyncReason.name());
            analyticsEvent.setExtra(EXTRAS_KEY, jSONObject.toString());
            logEvent(analyticsEvent);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to log disable media sync", e);
        }
    }

    void logSyncSuccess(AssetType assetType, String str, HashCode hashCode, String str2, long j, boolean z) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(MEDIA_SYNC_EVENT_NAME);
            analyticsEvent.setExtra(EVENT_KEY, "media_sync_success");
            analyticsEvent.setExtra(EXTRAS_KEY, getSyncStatusExtras(assetType, str, hashCode, str2, j, z).toString());
            logEvent(analyticsEvent);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to log sync success", e);
        }
    }

    void logSyncError(AssetType assetType, String str, HashCode hashCode, String str2, long j, boolean z, Exception exc) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(MEDIA_SYNC_EVENT_NAME);
            analyticsEvent.setExtra(EVENT_KEY, "media_sync_error");
            JSONObject syncStatusExtras = getSyncStatusExtras(assetType, str, hashCode, str2, j, z);
            syncStatusExtras.put("error", exc.getClass().getSimpleName());
            syncStatusExtras.put("error_stacktrace", exc.getMessage());
            analyticsEvent.setExtra(EXTRAS_KEY, syncStatusExtras.toString());
            logEvent(analyticsEvent);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to log sync error", e);
        }
    }

    void LogSyncStep(AssetType assetType, String str, HashCode hashCode, String str2, long j, boolean z, String str3, String str4, String str5, String str6, String str7, URI uri, String str8) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(MEDIA_SYNC_EVENT_NAME);
            analyticsEvent.setExtra(EVENT_KEY, "media_sync_input");
            JSONObject syncStatusExtras = getSyncStatusExtras(assetType, str, hashCode, str2, j, z);
            if (str3 != null) {
                syncStatusExtras.put("step", str3);
            }
            if (str4 != null) {
                syncStatusExtras.put("video_asset_id", str4);
            }
            if (str5 != null) {
                syncStatusExtras.put("xpv_asset_id", str5);
            }
            if (str6 != null) {
                syncStatusExtras.put("source_app_id", str6);
            }
            if (str7 != null) {
                syncStatusExtras.put("source_package_name", str7);
            }
            if (uri != null) {
                syncStatusExtras.put("uri", uri.toString());
            }
            if (str8 != null) {
                syncStatusExtras.put("error_stacktrace", str8);
            }
            analyticsEvent.setExtra(EXTRAS_KEY, syncStatusExtras.toString());
            try {
                logEvent(analyticsEvent);
            } catch (JSONException e) {
                e = e;
                Log.e(TAG, "Failed to log sync input", e);
            }
        } catch (JSONException e2) {
            e = e2;
        }
    }

    private static JSONObject getSyncStatusExtras(AssetType assetType, String str, HashCode hashCode, String str2, long j, boolean z) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put(AssetContract.AssetTableColumns.ASSET_TYPE, assetType.name());
        jSONObject.put("job_id", str);
        jSONObject.put("source_item_key", hashCode.toString());
        jSONObject.put("source_application", str2);
        jSONObject.put("file_size", j);
        jSONObject.put("use_uma_flow", Boolean.toString(z));
        return jSONObject;
    }

    void logEvent(AnalyticsEvent analyticsEvent) {
        this.mLogger.reportEvent(analyticsEvent, false);
    }

    static final class DisableMediaSync {
        private static final String EXTRA_REASON_KEY = "reason";
        private static final String NAME = "disable_media_sync";

        private DisableMediaSync() {
        }
    }

    static final class SyncStatus {
        private static final String ASSET_TYPE_EXTRA = "asset_type";
        private static final String ERROR_KEY = "error";
        private static final String ERROR_STACKTRACE = "error_stacktrace";
        private static final String FILE_SIZE_EXTRA = "file_size";
        private static final String JOB_ID_EXTRA = "job_id";
        private static final String SOURCE_APPLICATON_EXTRA = "source_application";
        private static final String SOURCE_APP_ID_EXTRA = "source_app_id";
        private static final String SOURCE_ITEM_KEY_EXTRA = "source_item_key";
        private static final String SOURCE_PACKAGE_NAME_EXTRA = "source_package_name";
        private static final String STEP_KEY = "step";
        private static final String SYNC_ERROR_NAME = "media_sync_error";
        private static final String SYNC_INPUT_NAME = "media_sync_input";
        private static final String SYNC_SUCCESS_NAME = "media_sync_success";
        private static final String URI_KEY = "uri";
        private static final String USE_UMA_FLOW_EXTRA = "use_uma_flow";
        private static final String VIDEO_ASSET_ID_EXTRA = "video_asset_id";
        private static final String XPV_ASSET_ID_EXTRA = "xpv_asset_id";

        private SyncStatus() {
        }
    }
}
