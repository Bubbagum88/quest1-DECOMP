package com.oculus.vrshell.panels;

import androidx.annotation.Nullable;
import androidx.core.util.Pools;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Locale;

/* loaded from: classes.dex */
public final class InputFrame {
    private long mButtons;
    private float mCursorX;
    private float mCursorY;

    @Nullable
    public ArrayList<DeviceInfo> mDeviceInfoList;
    private long mFlags;
    private float mTouchX;
    private float mTouchY;

    public final void set(float f, float f2, long j, long j2, float f3, float f4) {
        this.mCursorX = f;
        this.mCursorY = f2;
        this.mButtons = j;
        this.mFlags = j2;
        this.mTouchX = f3;
        this.mTouchY = f4;
    }

    public final boolean isButtonRelease(InputFrame inputFrame, long j) {
        return (this.mButtons & j) == 0 && (j & inputFrame.mButtons) != 0;
    }

    public final boolean isCursorInside() {
        return ((this.mFlags & PanelFlags.GAZE_VALID.getFlagValue()) == 0 || (this.mFlags & PanelFlags.GAZE_INSIDE.getFlagValue()) == 0) ? false : true;
    }

    public final float getCursorX() {
        return this.mCursorX;
    }

    public final float getCursorY() {
        return this.mCursorY;
    }

    public final long getButtons() {
        return this.mButtons;
    }

    public final long getFlags() {
        return this.mFlags;
    }

    public final float getTouchX() {
        return this.mTouchX;
    }

    public final float getTouchY() {
        return this.mTouchY;
    }

    public final String toString() {
        Locale locale = Locale.ROOT;
        Object[] objArr = new Object[7];
        objArr[0] = Float.valueOf(this.mCursorX);
        objArr[1] = Float.valueOf(this.mCursorY);
        objArr[2] = Long.valueOf(this.mButtons);
        objArr[3] = Long.valueOf(this.mFlags);
        objArr[4] = Float.valueOf(this.mTouchX);
        objArr[5] = Float.valueOf(this.mTouchY);
        ArrayList<DeviceInfo> arrayList = this.mDeviceInfoList;
        objArr[6] = Arrays.toString(arrayList == null ? null : arrayList.toArray());
        return String.format(locale, "InputFrame: {CursorX: %f, CursorY: %f, Buttons: %d, Flags: %d, TouchX: %f, TouchY: %f, DeviceInfoList: %s}", objArr);
    }

    public static final class DeviceInfo {
        private static final Pools.SimplePool<DeviceInfo> sPool = new Pools.SimplePool<>(20);
        public float mCursorX;
        public float mCursorY;
        public int mDeviceId;
        public boolean mDirectState;
        public int mPointerId;
        public boolean mTouchingState;

        public static DeviceInfo obtain(int i, float f, float f2, boolean z, boolean z2) {
            DeviceInfo acquire = sPool.acquire();
            if (acquire == null) {
                acquire = new DeviceInfo();
            }
            acquire.mDeviceId = i;
            acquire.mCursorX = f;
            acquire.mCursorY = f2;
            acquire.mPointerId = -1;
            acquire.mTouchingState = z;
            acquire.mDirectState = z2;
            return acquire;
        }

        public final void recycle() {
            sPool.release(this);
        }

        public final String toString() {
            return String.format(Locale.ROOT, "DeviceInfo: {DeviceId: %d, CursorX: %f, CursorY: %f, PointerId: %d TouchingState: %bDirectState: %b }", Integer.valueOf(this.mDeviceId), Float.valueOf(this.mCursorX), Float.valueOf(this.mCursorY), Integer.valueOf(this.mPointerId), Boolean.valueOf(this.mTouchingState), Boolean.valueOf(this.mDirectState));
        }
    }
}
