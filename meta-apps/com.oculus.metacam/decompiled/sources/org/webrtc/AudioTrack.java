package org.webrtc;

/* loaded from: classes.dex */
public class AudioTrack extends MediaStreamTrack {
    public static native void nativeSetVolume(long j, double d);

    public AudioTrack(long j) {
        super(j);
    }

    public long getNativeAudioTrack() {
        return getNativeMediaStreamTrack();
    }

    public void setVolume(double d) {
        nativeSetVolume(getNativeMediaStreamTrack(), d);
    }
}
