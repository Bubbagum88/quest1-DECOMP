package com.facebook.onecamera.components.logging;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.corecomponents.CoreComponentKey;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface FbCameraLogger {
    public static final CoreComponentKey<FbCameraLogger> KEY = new CoreComponentKey<>();

    @Retention(RetentionPolicy.SOURCE)
    public @interface AudioPipelineEvent {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface CameraEvent {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface CameraUpdateDescription {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface ErrorSeverity {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface FBCameraEvent {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface FBCameraWaterfallCameraState {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface MediaPipelineEvent {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface QPLAnnotations {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface QPLPoints {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface RecordingDebugEvent {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface RecordingEvent {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface Stage {
    }

    void logRecordingError(String str, String str2, long j, String str3, OneCameraException oneCameraException, String str4, String str5);

    void logRecordingEvent(String str, String str2, long j, String str3, @Nullable Map<String, String> map);

    void onEventFailed(int i);

    void onEventFinished(int i);
}
