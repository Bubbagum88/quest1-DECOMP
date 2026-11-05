package org.webrtc;

/* loaded from: classes2.dex */
public class VideoSource extends MediaSource {
    public static native void restart(long j);

    public static native void stop(long j);

    public void restart() {
        restart(this.nativeSource);
    }

    public void stop() {
        stop(this.nativeSource);
    }

    @Override // org.webrtc.MediaSource
    public void dispose() {
        super.dispose();
    }

    public VideoSource(long j) {
        super(j);
    }
}
