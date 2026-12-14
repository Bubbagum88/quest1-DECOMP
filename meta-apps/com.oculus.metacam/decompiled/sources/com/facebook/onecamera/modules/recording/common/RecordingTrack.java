package com.facebook.onecamera.modules.recording.common;

import com.facebook.cameracore.common.StateCallback;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController;
import com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface RecordingTrack {
    boolean callFirstOnStartFeedingEncoder();

    boolean callLastOnStop();

    @Nullable
    Map<String, String> getConfigInfo();

    @Nullable
    Map<String, String> getDebugInfo();

    @Nullable
    MediaFormatProvider getOutputMediaFormatProvider();

    @Nullable
    Map<String, String> getQualityPerfStats();

    RecordingTrackType getType();

    boolean isConfigured();

    void prepare(RecordingTrackConfig recordingTrackConfig, StateCallback stateCallback);

    void release();

    void setTrackSink(@Nullable AvRecordingTrackMuxer avRecordingTrackMuxer);

    void start(StateCallback stateCallback, RecordingThreadController.AnonymousClass9 anonymousClass9);

    void startFeedingEncoder(RecordingThreadController.AnonymousClass11 anonymousClass11);

    void stop(StateCallback2 stateCallback2);
}
