package com.oculus.video.analytics;

import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class RenderingStats {
    final ErrorSamples appRenderTimeErrorMs;
    final ErrorSamples droppedFrameClusterSize;
    final double estimatedFrameRate;
    final ErrorSamples exclDisplayIntervalErrorMs;
    final ErrorSamples exclDisplayTimeErrorMs;
    final ErrorSamples inclDisplayIntervalErrorMs;
    final ErrorSamples inclDisplayTimeErrorMs;
    final double theaterRenderingPercentage;

    private static double getJSONFloat(JSONObject jSONObject, String str) {
        try {
            return jSONObject.getDouble(str);
        } catch (JSONException unused) {
            return 0.0d;
        }
    }

    private ErrorSamples createErrorSamples(JSONObject jSONObject, String str) {
        return new ErrorSamples(str, (long) getJSONFloat(jSONObject, str + "_count"), getJSONFloat(jSONObject, str + "_avg"), getJSONFloat(jSONObject, str + "_std_dev"));
    }

    RenderingStats(String str) throws JSONException {
        JSONObject jSONObject;
        double d;
        try {
            jSONObject = new JSONObject(str);
        } catch (JSONException unused) {
            jSONObject = new JSONObject();
        }
        double d2 = 0.0d;
        try {
            d = jSONObject.getDouble("estimated_frame_rate_fps");
        } catch (JSONException unused2) {
            d = 0.0d;
        }
        try {
            d2 = jSONObject.getDouble("theater_rendering_percentage");
        } catch (JSONException unused3) {
        }
        this.estimatedFrameRate = d;
        this.appRenderTimeErrorMs = createErrorSamples(jSONObject, "app_render_time_error_ms");
        this.inclDisplayTimeErrorMs = createErrorSamples(jSONObject, "incl_display_time_error_ms");
        this.exclDisplayTimeErrorMs = createErrorSamples(jSONObject, "excl_display_time_error_ms");
        this.inclDisplayIntervalErrorMs = createErrorSamples(jSONObject, "incl_display_interval_error_ms");
        this.exclDisplayIntervalErrorMs = createErrorSamples(jSONObject, "excl_display_interval_error_ms");
        this.droppedFrameClusterSize = createErrorSamples(jSONObject, "dropped_frame_cluster_size");
        this.theaterRenderingPercentage = d2;
    }
}
