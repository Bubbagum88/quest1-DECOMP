package org.webrtc;

import java.util.LinkedList;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class MediaStream {
    public final long nativeStream;
    public final LinkedList<AudioTrack> audioTracks = C08540qd.A0s();
    public final LinkedList<VideoTrack> videoTracks = C08540qd.A0s();
    public final LinkedList<VideoTrack> preservedVideoTracks = C08540qd.A0s();

    public static native void free(long j);

    public static native boolean nativeAddAudioTrack(long j, long j2);

    public static native boolean nativeAddVideoTrack(long j, long j2);

    public static native String nativeLabel(long j);

    public static native boolean nativeRemoveAudioTrack(long j, long j2);

    public static native boolean nativeRemoveVideoTrack(long j, long j2);

    public boolean addPreservedTrack(VideoTrack videoTrack) {
        if (!nativeAddVideoTrack(this.nativeStream, videoTrack.nativeTrack)) {
            return false;
        }
        this.preservedVideoTracks.add(videoTrack);
        return true;
    }

    public boolean addTrack(AudioTrack audioTrack) {
        if (!nativeAddAudioTrack(this.nativeStream, audioTrack.nativeTrack)) {
            return false;
        }
        this.audioTracks.add(audioTrack);
        return true;
    }

    public void dispose() {
        while (!this.audioTracks.isEmpty()) {
            AudioTrack first = this.audioTracks.getFirst();
            removeTrack(first);
            first.dispose();
        }
        while (!this.videoTracks.isEmpty()) {
            VideoTrack first2 = this.videoTracks.getFirst();
            removeTrack(first2);
            first2.dispose();
        }
        while (!this.preservedVideoTracks.isEmpty()) {
            removeTrack(this.preservedVideoTracks.getFirst());
        }
        free(this.nativeStream);
    }

    public String label() {
        return nativeLabel(this.nativeStream);
    }

    public boolean removeTrack(VideoTrack videoTrack) {
        this.videoTracks.remove(videoTrack);
        this.preservedVideoTracks.remove(videoTrack);
        return nativeRemoveVideoTrack(this.nativeStream, videoTrack.nativeTrack);
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[");
        sbA0f.append(nativeLabel(this.nativeStream));
        sbA0f.append(":A=");
        sbA0f.append(this.audioTracks.size());
        sbA0f.append(":V=");
        sbA0f.append(this.videoTracks.size());
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public MediaStream(long j) {
        this.nativeStream = j;
    }

    public boolean addTrack(VideoTrack videoTrack) {
        if (nativeAddVideoTrack(this.nativeStream, videoTrack.nativeTrack)) {
            this.videoTracks.add(videoTrack);
            return true;
        }
        return false;
    }

    public boolean removeTrack(AudioTrack audioTrack) {
        this.audioTracks.remove(audioTrack);
        return nativeRemoveAudioTrack(this.nativeStream, audioTrack.nativeTrack);
    }
}
