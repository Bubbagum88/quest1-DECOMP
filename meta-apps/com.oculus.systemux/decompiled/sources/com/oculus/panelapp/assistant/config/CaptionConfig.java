package com.oculus.panelapp.assistant.config;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CaptionConfig {
    private static final int DURATION_MS = 3000;
    private String mCaption;
    private String mCaptionBGColor;
    private String mCaptionTextColor;
    private double mCaptionTextSize;
    private String mCaptionWindowColor;
    private int mDuration;
    private boolean mHitTestable;
    private String mId;
    private JSONObject mJson;

    public static CaptionConfig create(JSONObject jSONObject) throws JSONException {
        return new CaptionConfig(jSONObject);
    }

    private CaptionConfig(JSONObject jSONObject) throws JSONException {
        this.mId = UUID.randomUUID().toString();
        this.mCaption = jSONObject.optString("caption", "");
        this.mCaptionTextSize = jSONObject.optDouble("caption_text_size", 1.0d);
        this.mCaptionTextColor = jSONObject.optString("caption_text_color", "#FFFFFF");
        this.mCaptionBGColor = jSONObject.optString("caption_bg_color", "#000000");
        this.mCaptionWindowColor = jSONObject.optString("caption_window_color", "#00000000");
        this.mJson = jSONObject;
        this.mDuration = jSONObject.optInt("duration", DURATION_MS);
        this.mHitTestable = jSONObject.optBoolean("hit-testable", false);
        this.mId = jSONObject.optString("id", this.mId);
    }

    public JSONObject getJson() {
        return this.mJson;
    }

    public int getDuration() {
        return this.mDuration;
    }

    public boolean isHitTestable() {
        return this.mHitTestable;
    }

    public String getId() {
        return this.mId;
    }

    public String getCaption() {
        return this.mCaption;
    }

    public boolean hasTextContent() {
        return !TextUtils.isEmpty(this.mCaption);
    }

    public double getCaptionTextSize() {
        return this.mCaptionTextSize;
    }

    public String getCaptionTextColor() {
        return this.mCaptionTextColor;
    }

    public String getCaptionBGColor() {
        return this.mCaptionBGColor;
    }

    public String getCaptionWindowColor() {
        return this.mCaptionWindowColor;
    }
}
