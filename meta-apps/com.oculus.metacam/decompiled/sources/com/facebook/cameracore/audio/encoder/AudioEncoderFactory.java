package com.facebook.cameracore.audio.encoder;

import android.os.Build;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AudioEncoderFactory {
    public static AudioEncoder getAudioEncoder(AudioEncoderConfig audioEncoderConfig, AudioRecordingTrack.AudioEncoderCallback audioEncoderCallback, Handler handler, boolean z, boolean z2, AudioRecordingTrack.AnonymousClass5.AnonymousClass1 anonymousClass1, boolean z3) {
        if (z) {
            if (z2 && Build.VERSION.SDK_INT >= 23) {
                return new AsyncAudioEncoder(audioEncoderConfig, audioEncoderCallback, handler, anonymousClass1);
            }
            return new SyncAudioEncoder(audioEncoderConfig, audioEncoderCallback, handler, anonymousClass1);
        }
        return new AudioEncoderImpl(audioEncoderConfig, audioEncoderCallback, handler, false, anonymousClass1, z3);
    }
}
