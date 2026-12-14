package com.oculus.os;

import android.media.AudioTrack;

/* loaded from: classes.dex */
public class AudioTrackHelper {

    public interface AudioTrackListener {
        void onTrackHasNewPCM(long j, long j2, int i, int i2, int i3, int i4, float f);
    }

    public static void registerAudioTrackListener(final AudioTrackListener audioTrackListener) {
        AudioTrack.registerAudioTrackPCMListener(new AudioTrack.AudioTrackPCMListener() { // from class: com.oculus.os.AudioTrackHelper.1
            public void onTrackHasNewPCM(long j, long j2, int i, int i2, int i3, int i4, float f) {
                AudioTrackListener.this.onTrackHasNewPCM(j, j2, i, i2, i3, i4, f);
            }
        });
    }

    public static void unregisterAudioTrackListener() {
        AudioTrack.unregisterAudioTrackPCMListener();
    }
}
