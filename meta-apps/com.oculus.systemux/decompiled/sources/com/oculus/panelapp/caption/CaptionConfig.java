package com.oculus.panelapp.caption;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.captionutil.CaptionUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CaptionConfig {
    private static final int DURATION_MS = 4000;
    private static final boolean HIT_TESTABLE = false;
    private static final String TAG = LoggingUtil.tag(CaptionConfig.class);
    private String mCaptionBGColor;
    private String mCaptionTextColor;
    private double mCaptionTextSize;
    private String mCaptionWindowColor;
    private final PreferencesManager mPreferencesManager;

    public int getDuration() {
        return 4000;
    }

    public boolean isHitTestable() {
        return false;
    }

    public CaptionConfig(PreferencesManager preferencesManager) {
        this.mCaptionTextSize = 1.0d;
        this.mCaptionTextColor = "#FFFFFF";
        this.mCaptionBGColor = "#000000";
        this.mCaptionWindowColor = "#00000000";
        this.mPreferencesManager = preferencesManager;
        reload();
    }

    public CaptionConfig() {
        this(new PreferencesManager());
    }

    public void reload() {
        Log.d(TAG, "reload caption config");
        this.mCaptionTextSize = ((Boolean) this.mPreferencesManager.getInteger(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_TEXT_SIZE).first).booleanValue() ? ((Integer) r0.second).intValue() / 100.0f : 1.0d;
        Pair string = this.mPreferencesManager.getString(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_TEXT_COLOR);
        this.mCaptionTextColor = ((Boolean) string.first).booleanValue() ? (String) string.second : "#FFFFFF";
        Pair string2 = this.mPreferencesManager.getString(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_BG_COLOR);
        this.mCaptionBGColor = ((Boolean) string2.first).booleanValue() ? (String) string2.second : "#000000";
        Pair string3 = this.mPreferencesManager.getString(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_WINDOW_COLOR);
        this.mCaptionWindowColor = ((Boolean) string3.first).booleanValue() ? (String) string3.second : "#00000000";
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
