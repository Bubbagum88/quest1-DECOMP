package com.facebook.onecamera.modules.recording.common;

/* loaded from: classes.dex */
public interface RecordingCallback {
    long now();

    void onCaptureFailed(RecordingException recordingException);

    void onCaptureFinished();

    void onCaptureStarted(long j);
}
