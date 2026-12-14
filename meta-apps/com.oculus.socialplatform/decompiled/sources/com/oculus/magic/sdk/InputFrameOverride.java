package com.oculus.magic.sdk;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class InputFrameOverride {
    public static final long GAZE_VALID_AND_INSIDE = PanelFlags.GAZE_VALID.getFlagValue() | PanelFlags.GAZE_INSIDE.getFlagValue();
    public volatile long mButtons;
    public volatile float mCursorX;
    public volatile float mCursorY;
    public final int mLayerId;
    public final String mLayerName;
    public volatile long mTimestamp;
    public volatile float mTouchX;
    public volatile float mTouchY;

    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public InputFrameOverride m208clone() {
        return new InputFrameOverride(this.mLayerName, this.mLayerId, this.mCursorX, this.mCursorY, this.mTouchX, this.mTouchY, this.mButtons, this.mTimestamp);
    }

    public long getButtons() {
        return this.mButtons;
    }

    public float getCursorX() {
        return this.mCursorX;
    }

    public float getCursorY() {
        return this.mCursorY;
    }

    public long getFlags() {
        return GAZE_VALID_AND_INSIDE;
    }

    public int getInputLayerId() {
        return this.mLayerId;
    }

    public String getInputLayerName() {
        return this.mLayerName;
    }

    public long getTimestamp() {
        return this.mTimestamp;
    }

    public float getTouchX() {
        return this.mTouchX;
    }

    public float getTouchY() {
        return this.mTouchY;
    }

    public void updateButtons(long j) {
        this.mButtons = j;
        this.mTimestamp = System.nanoTime();
    }

    public void updateCursor(float f, float f2, boolean z) {
        this.mCursorX = f;
        this.mCursorY = f2;
        this.mButtons = (z ? PanelButton.RIGHT_TRIGGER.getFlagValue() : 0L) | (this.mButtons & (PanelButton.RIGHT_TRIGGER.getFlagValue() ^ (-1)));
        this.mTimestamp = System.nanoTime();
    }

    public void updateTouch(float f, float f2, boolean z) {
        this.mTouchX = f;
        this.mTouchY = f2;
        this.mButtons = (z ? PanelButton.JOYSTICK_MOVE.getFlagValue() : 0L) | (this.mButtons & (PanelButton.JOYSTICK_MOVE.getFlagValue() ^ (-1)));
        this.mTimestamp = System.nanoTime();
    }

    public InputFrameOverride(String str, int i) {
        this.mLayerName = str;
        this.mLayerId = i;
    }

    public InputFrameOverride(String str, int i, float f, float f2, float f3, float f4, long j, long j2) {
        this.mLayerName = str;
        this.mLayerId = i;
        this.mCursorX = f;
        this.mCursorY = f2;
        this.mTouchX = f3;
        this.mTouchY = f4;
        this.mButtons = j;
        this.mTimestamp = j2;
    }
}
