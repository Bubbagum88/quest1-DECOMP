package com.facebook.common.networkreachability;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import org.webrtc.ScreenCapturerAndroid;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum NetworkState {
    NONE(-1),
    UNKNOWN(1),
    CELL_UNKNOWN(100),
    CELL_2G(200),
    CELL_3G(300),
    CELL_3G_HSPAP(350),
    CELL_4G(ScreenCapturerAndroid.VIRTUAL_DISPLAY_DPI),
    CELL_5G(500),
    WIFI(1000);

    public final int mValue;

    NetworkState(int i) {
        this.mValue = i;
    }

    public int toInt() {
        return this.mValue;
    }
}
