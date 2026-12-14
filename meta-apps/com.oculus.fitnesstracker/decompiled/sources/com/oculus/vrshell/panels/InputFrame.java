package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import X.C0TA;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Locale;

/* loaded from: classes.dex */
public final class InputFrame {
    public long mButtons;
    public float mCursorX;
    public float mCursorY;
    public ArrayList mDeviceInfoList;
    public long mFlags;
    public float mTouchX;
    public float mTouchY;

    public final class DeviceInfo {
        public static final int POOL_SIZE = 20;
        public static final C0TA sPool = new C0TA(20);
        public float mCursorX;
        public float mCursorY;
        public int mDeviceId;
        public boolean mDirectState;
        public int mPointerId;
        public boolean mTouchingState;

        public static DeviceInfo obtain(int i, float f, float f2, boolean z, boolean z2) {
            DeviceInfo deviceInfo = (DeviceInfo) sPool.A18();
            if (deviceInfo == null) {
                deviceInfo = new DeviceInfo();
            }
            deviceInfo.mDeviceId = i;
            deviceInfo.mCursorX = f;
            deviceInfo.mCursorY = f2;
            deviceInfo.mPointerId = -1;
            deviceInfo.mTouchingState = z;
            deviceInfo.mDirectState = z2;
            return deviceInfo;
        }

        public void recycle() {
            sPool.A6y(this);
        }

        public String toString() {
            return String.format(Locale.ROOT, "DeviceInfo: {DeviceId: %d, CursorX: %f, CursorY: %f, PointerId: %d TouchingState: %bDirectState: %b }", Integer.valueOf(this.mDeviceId), Float.valueOf(this.mCursorX), Float.valueOf(this.mCursorY), Integer.valueOf(this.mPointerId), Boolean.valueOf(this.mTouchingState), Boolean.valueOf(this.mDirectState));
        }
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
        return this.mFlags;
    }

    public float getTouchX() {
        return this.mTouchX;
    }

    public float getTouchY() {
        return this.mTouchY;
    }

    public boolean isButtonPressed(InputFrame inputFrame, long j) {
        return (this.mButtons & j) != 0 && (j & inputFrame.mButtons) == 0;
    }

    public boolean isButtonRelease(InputFrame inputFrame, long j) {
        return (this.mButtons & j) == 0 && (j & inputFrame.mButtons) != 0;
    }

    public boolean isCursorInside() {
        long j = this.mFlags;
        return ((j & PanelFlags.GAZE_VALID.getFlagValue()) == 0 || (j & PanelFlags.GAZE_INSIDE.getFlagValue()) == 0) ? false : true;
    }

    public boolean isRemoteConnected() {
        return AnonymousClass000.A1P(((this.mFlags & PanelFlags.REMOTE_CONNECTED.getFlagValue()) > 0L ? 1 : ((this.mFlags & PanelFlags.REMOTE_CONNECTED.getFlagValue()) == 0L ? 0 : -1)));
    }

    public void set(float f, float f2, long j, long j2, float f3, float f4) {
        this.mCursorX = f;
        this.mCursorY = f2;
        this.mButtons = j;
        this.mFlags = j2;
        this.mTouchX = f3;
        this.mTouchY = f4;
    }

    public String toString() {
        Locale locale = Locale.ROOT;
        Float valueOf = Float.valueOf(this.mCursorX);
        Float valueOf2 = Float.valueOf(this.mCursorY);
        Long valueOf3 = Long.valueOf(this.mButtons);
        Long valueOf4 = Long.valueOf(this.mFlags);
        Float valueOf5 = Float.valueOf(this.mTouchX);
        Float valueOf6 = Float.valueOf(this.mTouchY);
        ArrayList arrayList = this.mDeviceInfoList;
        return String.format(locale, "InputFrame: {CursorX: %f, CursorY: %f, Buttons: %d, Flags: %d, TouchX: %f, TouchY: %f, DeviceInfoList: %s}", valueOf, valueOf2, valueOf3, valueOf4, valueOf5, valueOf6, Arrays.toString(arrayList == null ? null : arrayList.toArray()));
    }
}
