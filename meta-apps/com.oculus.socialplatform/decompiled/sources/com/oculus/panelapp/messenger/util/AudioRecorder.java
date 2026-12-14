package com.oculus.panelapp.messenger.util;

import android.media.MediaRecorder;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AudioRecorder {
    public static final int BIT_RATE = 64000;
    public static final int SAMPLING_RATE = 44100;
    public static final String TAG = LoggingUtil.tag(AudioRecorder.class);

    @Nullable
    public MediaRecorder mMediaRecorder;

    public void startRecording(File file) {
        try {
            MediaRecorder mediaRecorder = new MediaRecorder();
            this.mMediaRecorder = mediaRecorder;
            mediaRecorder.setAudioSource(1);
            this.mMediaRecorder.setOutputFormat(2);
            this.mMediaRecorder.setAudioEncoder(3);
            this.mMediaRecorder.setAudioChannels(1);
            this.mMediaRecorder.setAudioSamplingRate(SAMPLING_RATE);
            this.mMediaRecorder.setAudioEncodingBitRate(BIT_RATE);
            this.mMediaRecorder.setOutputFile(file.getAbsolutePath());
            this.mMediaRecorder.prepare();
            this.mMediaRecorder.start();
        } catch (Exception unused) {
            Log.e(TAG, "Audio message recording failed to start.");
        }
    }

    public void stopRecording() {
        this.mMediaRecorder.stop();
        this.mMediaRecorder.reset();
        this.mMediaRecorder.release();
        this.mMediaRecorder = null;
    }
}
