package org.webrtc;

/* loaded from: classes2.dex */
public class RtpSender {
    public MediaStreamTrack cachedTrack;
    public final long nativeRtpSender;
    public boolean ownsTrack = true;

    public static native void free(long j);

    public static native long nativeGetTrack(long j);

    public static native String nativeId(long j);

    public static native boolean nativeSetTrack(long j, long j2);

    public void dispose() {
        MediaStreamTrack mediaStreamTrack = this.cachedTrack;
        if (mediaStreamTrack != null && this.ownsTrack) {
            mediaStreamTrack.dispose();
        }
        free(this.nativeRtpSender);
    }

    public String id() {
        return nativeId(this.nativeRtpSender);
    }

    public boolean setTrack(MediaStreamTrack mediaStreamTrack, boolean z) {
        if (!nativeSetTrack(this.nativeRtpSender, mediaStreamTrack == null ? 0L : mediaStreamTrack.nativeTrack)) {
            return false;
        }
        MediaStreamTrack mediaStreamTrack2 = this.cachedTrack;
        if (mediaStreamTrack2 != null && this.ownsTrack) {
            mediaStreamTrack2.dispose();
        }
        this.cachedTrack = mediaStreamTrack;
        this.ownsTrack = z;
        return true;
    }

    public RtpSender(long j) {
        this.nativeRtpSender = j;
        long jNativeGetTrack = nativeGetTrack(j);
        this.cachedTrack = jNativeGetTrack == 0 ? null : new MediaStreamTrack(jNativeGetTrack);
    }

    public MediaStreamTrack track() {
        return this.cachedTrack;
    }
}
