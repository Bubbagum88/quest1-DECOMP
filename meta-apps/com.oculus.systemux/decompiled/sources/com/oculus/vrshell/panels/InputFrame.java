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

    public void set(float f, float f2, long j, long j2, float f3, float f4) {
        this.mCursorX = f;
        this.mCursorY = f2;
        this.mButtons = j;
        this.mFlags = j2;
        this.mTouchX = f3;
        this.mTouchY = f4;
    }

    public boolean isButtonPressed(InputFrame inputFrame, long j) {
        return (this.mButtons & j) != 0 && (j & inputFrame.getButtons()) == 0;
    }

    public boolean isButtonRelease(InputFrame inputFrame, long j) {
        return (this.mButtons & j) == 0 && (j & inputFrame.getButtons()) != 0;
    }

    public boolean isRemoteConnected() {
        return (this.mFlags & PanelFlags.REMOTE_CONNECTED.getFlagValue()) != 0;
    }

    public boolean isCursorInside() {
        return ((this.mFlags & PanelFlags.GAZE_VALID.getFlagValue()) == 0 || (this.mFlags & PanelFlags.GAZE_INSIDE.getFlagValue()) == 0) ? false : true;
    }

    public float getCursorX() {
        return this.mCursorX;
    }

    public float getCursorY() {
        return this.mCursorY;
    }

    public long getButtons() {
        return this.mButtons;
    }

    public long getFlags() {
        return this.mFlags;
    }

    public float getTouchX() {
        return this.mTouchX;
    }

    public float getTouchY() {
        return this.mTouchY;
    }

    public String toString() {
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
        private static final int POOL_SIZE = 20;
        private static final Pools.SimplePool<DeviceInfo> sPool = new Pools.SimplePool<>(20);
        public float mCursorX;
        public float mCursorY;
        public int mDeviceId;
        public boolean mDirectState;
        public int mPointerId;
        public boolean mTouchingState;

        public static DeviceInfo obtain(int i, float f, float f2, boolean z, boolean z2) {
            DeviceInfo deviceInfoAcquire = sPool.acquire();
            if (deviceInfoAcquire == null) {
                deviceInfoAcquire = new DeviceInfo();
            }
            deviceInfoAcquire.mDeviceId = i;
            deviceInfoAcquire.mCursorX = f;
            deviceInfoAcquire.mCursorY = f2;
            deviceInfoAcquire.mPointerId = -1;
            deviceInfoAcquire.mTouchingState = z;
            deviceInfoAcquire.mDirectState = z2;
            return deviceInfoAcquire;
        }

        public void recycle() {
            sPool.release(this);
        }

        public String toString() {
            return String.format(Locale.ROOT, "DeviceInfo: {DeviceId: %d, CursorX: %f, CursorY: %f, PointerId: %d TouchingState: %bDirectState: %b }", Integer.valueOf(this.mDeviceId), Float.valueOf(this.mCursorX), Float.valueOf(this.mCursorY), Integer.valueOf(this.mPointerId), Boolean.valueOf(this.mTouchingState), Boolean.valueOf(this.mDirectState));
        }
    }
}
