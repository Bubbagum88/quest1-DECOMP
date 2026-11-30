package com.meta.xr.audio;

import android.media.session.MediaController;
import android.media.session.PlaybackState;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.UUID;

/* loaded from: classes.dex */
class MediaControllerTelemetry extends MediaController.Callback {
    private static final String TAG = "MediaControllerTelemetry";
    PlaybackState mPreviousState;
    final String mSessionPackage;
    final String mSessionTag;
    final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    final String mUUID = UUID.randomUUID().toString();
    boolean mIsActive = true;
    String mPreviousStateUUID = UUID.randomUUID().toString();

    MediaControllerTelemetry(UnifiedTelemetryLogger unifiedTelemetryLogger, MediaController mediaController) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        this.mSessionPackage = mediaController.getPackageName();
        this.mSessionTag = mediaController.getTag();
        this.mPreviousState = mediaController.getPlaybackState();
        Log.d(TAG, "Media sesssion for " + this + " has started!");
        logTelemetryEvent("started");
    }

    @Override // android.media.session.MediaController.Callback
    public void onPlaybackStateChanged(PlaybackState playbackState) {
        PlaybackState playbackState2 = this.mPreviousState;
        boolean z = (playbackState2 == null || playbackState == null || playbackState2.getState() == playbackState.getState()) ? false : true;
        boolean z2 = (this.mPreviousState == null || playbackState == null) && this.mPreviousState != playbackState;
        if (this.mIsActive) {
            if (z2 || z) {
                Log.d(TAG, "Playback state changed for " + this);
                String string = UUID.randomUUID().toString();
                AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_media_session_state_changed");
                analyticsEvent.setExtra("package_name", this.mSessionPackage);
                analyticsEvent.setExtra("session_tag", this.mSessionTag);
                analyticsEvent.setExtra("media_session_uuid", this.mUUID);
                analyticsEvent.setExtra("event_type", "change");
                PlaybackState playbackState3 = this.mPreviousState;
                analyticsEvent.setExtra("previous_playback_state", playbackState3 != null ? Integer.valueOf(playbackState3.getState()) : "null");
                analyticsEvent.setExtra("previous_playback_state_uuid", this.mPreviousStateUUID);
                analyticsEvent.setExtra("new_playback_state", playbackState != null ? Integer.valueOf(playbackState.getState()) : "null");
                analyticsEvent.setExtra("new_playback_state_uuid", string);
                this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                this.mPreviousState = playbackState;
                this.mPreviousStateUUID = string;
            }
        }
    }

    @Override // android.media.session.MediaController.Callback
    public void onSessionDestroyed() {
        Log.d(TAG, "Media sesssion for " + this + " has ended!");
        if (this.mIsActive) {
            logTelemetryEvent("ended");
            this.mIsActive = false;
        }
    }

    public void kill() {
        Log.d(TAG, "Media sesssion telemetry for " + this + " has been killed!");
        if (this.mIsActive) {
            logTelemetryEvent("ended");
            this.mIsActive = false;
        }
    }

    public boolean isActive() {
        return this.mIsActive;
    }

    private void logTelemetryEvent(String str) {
        Log.d(TAG, "Logging telemetetry event " + str + "  for " + this);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_media_session_state_changed");
        analyticsEvent.setExtra("package_name", this.mSessionPackage);
        analyticsEvent.setExtra("session_tag", this.mSessionTag);
        analyticsEvent.setExtra("media_session_uuid", this.mUUID);
        analyticsEvent.setExtra("event_type", str);
        PlaybackState playbackState = this.mPreviousState;
        analyticsEvent.setExtra("playback_state", playbackState != null ? Integer.valueOf(playbackState.getState()) : "null");
        analyticsEvent.setExtra("playback_state_uuid", this.mPreviousStateUUID);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public String toString() {
        return this.mSessionTag + "-" + this.mSessionPackage;
    }
}
