package com.oculus.magic.sdk;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class InputFrameOverride {
    public static final long GAZE_VALID_AND_INSIDE = PanelFlags.GAZE_VALID.getFlagValue() | PanelFlags.GAZE_INSIDE.getFlagValue();
    public volatile long mButtons;
    public volatile float mCursorX;
    public volatile float mCursorY;
    private final int mLayerId;
    private final String mLayerName;
    private volatile long mTimestamp;
    public volatile float mTouchX;
    public volatile float mTouchY;

    private InputFrameOverride(String str, int i, float f, float f2, float f3, float f4, long j, long j2) {
        this.mLayerName = str;
        this.mLayerId = i;
        this.mCursorX = f;
        this.mCursorY = f2;
        this.mTouchX = f3;
        this.mTouchY = f4;
        this.mButtons = j;
        this.mTimestamp = j2;
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return new InputFrameOverride(this.mLayerName, this.mLayerId, this.mCursorX, this.mCursorY, this.mTouchX, this.mTouchY, this.mButtons, this.mTimestamp);
    }
}
