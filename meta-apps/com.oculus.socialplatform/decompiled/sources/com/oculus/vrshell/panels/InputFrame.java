package com.oculus.vrshell.panels;

import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C0wK;

/* loaded from: classes2.dex */
public final class InputFrame {
    public long mButtons;
    public float mCursorX;
    public float mCursorY;

    @Nullable
    public ArrayList<DeviceInfo> mDeviceInfoList;
    public long mFlags;
    public float mTouchX;
    public float mTouchY;

    public static final class DeviceInfo {
        public static final int POOL_SIZE = 20;
        public static final C0wK<DeviceInfo> sPool = new C0wK<>(20);
        public float mCursorX;
        public float mCursorY;
        public int mDeviceId;
        public boolean mDirectState;
        public int mPointerId;
        public boolean mTouchingState;

        public static DeviceInfo obtain(int i, float f, float f2, boolean z, boolean z2) {
            DeviceInfo A18 = sPool.A18();
            if (A18 == null) {
                A18 = new DeviceInfo();
            }
            A18.mDeviceId = i;
            A18.mCursorX = f;
            A18.mCursorY = f2;
            A18.mPointerId = -1;
            A18.mTouchingState = z;
            A18.mDirectState = z2;
            return A18;
        }

        public void recycle() {
            sPool.A7o(this);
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
        return AnonymousClass001.A1O(((this.mFlags & PanelFlags.REMOTE_CONNECTED.getFlagValue()) > 0L ? 1 : ((this.mFlags & PanelFlags.REMOTE_CONNECTED.getFlagValue()) == 0L ? 0 : -1)));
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
        ArrayList<DeviceInfo> arrayList = this.mDeviceInfoList;
        return String.format(locale, "InputFrame: {CursorX: %f, CursorY: %f, Buttons: %d, Flags: %d, TouchX: %f, TouchY: %f, DeviceInfoList: %s}", valueOf, valueOf2, valueOf3, valueOf4, valueOf5, valueOf6, Arrays.toString(arrayList == null ? null : arrayList.toArray()));
    }
}
