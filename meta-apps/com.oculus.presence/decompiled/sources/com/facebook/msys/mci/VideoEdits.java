package com.facebook.msys.mci;

import X.C0SL;
import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class VideoEdits {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(String str, Integer num, boolean z, Double d, Double d2, boolean z2);

    private native boolean nativeEquals(VideoEdits videoEdits);

    public native boolean getIsMuted();

    public native Integer getOverlayImageRotationInDegrees();

    public native String getOverlayImageUrl();

    public native Double getTrimEndTimeInSeconds();

    public native Double getTrimStartTimeInSeconds();

    public native boolean getWasTranscoded();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof VideoEdits) {
            return nativeEquals((VideoEdits) obj);
        }
        return false;
    }

    static {
        C0Sc.A00();
    }

    public VideoEdits(String str, Integer num, boolean z, Double d, Double d2, boolean z2) {
        this(initNativeHolder(str, num, z, d, d2, z2));
    }

    public VideoEdits(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public VideoEdits(C0SL c0sl) {
        this(null, null, false, null, null, false);
    }
}
