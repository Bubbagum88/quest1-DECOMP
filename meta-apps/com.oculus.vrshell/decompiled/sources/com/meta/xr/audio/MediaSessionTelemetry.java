package com.meta.xr.audio;

import android.content.Context;
import android.media.session.MediaController;
import android.media.session.MediaSessionManager;
import android.util.Log;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Consumer;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public class MediaSessionTelemetry implements MediaSessionManager.OnActiveSessionsChangedListener {
    private static final String TAG = "MediaSessionTelemetry";
    final HashMap<String, MediaControllerTelemetry> mActiveControllerTelemetry = new HashMap<>();
    final MediaControllerTelemetryFactory mMediaControllerTelemetryFactory;
    MediaSessionManager mMediaSessionManager;

    public MediaSessionTelemetry(Context context, MediaControllerTelemetryFactory mediaControllerTelemetryFactory) {
        this.mMediaSessionManager = null;
        this.mMediaControllerTelemetryFactory = mediaControllerTelemetryFactory;
        try {
            this.mMediaSessionManager = (MediaSessionManager) context.getSystemService("media_session");
            if (this.mMediaSessionManager == null) {
                Log.e(TAG, "Could not get an instance of Media Session's service! Please make sure you have the proper permissions set!");
            } else {
                this.mMediaSessionManager.addOnActiveSessionsChangedListener(this, null);
                updateActiveSessions(this.mMediaSessionManager.getActiveSessions(null));
            }
        } catch (SecurityException e) {
            this.mMediaSessionManager = null;
            Log.e(TAG, "Permissions to control media sesions are missing!", e);
        }
    }

    @Override // android.media.session.MediaSessionManager.OnActiveSessionsChangedListener
    public void onActiveSessionsChanged(List<MediaController> list) {
        Log.d(TAG, "Active session list has changed");
        MediaSessionManager mediaSessionManager = this.mMediaSessionManager;
        if (mediaSessionManager != null) {
            updateActiveSessions(mediaSessionManager.getActiveSessions(null));
        }
    }

    String getSessionID(MediaController mediaController) {
        if (mediaController == null) {
            return "";
        }
        return mediaController.getTag() + "-" + mediaController.getPackageName();
    }

    private void updateActiveSessions(List<MediaController> list) {
        if (list != null) {
            Iterator<Map.Entry<String, MediaControllerTelemetry>> it = this.mActiveControllerTelemetry.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry<String, MediaControllerTelemetry> next = it.next();
                final String key = next.getKey();
                MediaControllerTelemetry value = next.getValue();
                if (!value.isActive() || !list.stream().anyMatch(new Predicate() { // from class: com.meta.xr.audio.-$$Lambda$MediaSessionTelemetry$-rUWB-dlLS_IxeNZJu0-PoFfZuY
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return this.f$0.lambda$updateActiveSessions$0$MediaSessionTelemetry(key, (MediaController) obj);
                    }
                })) {
                    if (value.isActive()) {
                        value.kill();
                    }
                    it.remove();
                }
            }
            list.stream().forEach(new Consumer() { // from class: com.meta.xr.audio.-$$Lambda$MediaSessionTelemetry$wviMwhwFPvHHqWGTwlGqpzbTrNY
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    this.f$0.lambda$updateActiveSessions$1$MediaSessionTelemetry((MediaController) obj);
                }
            });
        }
    }

    public /* synthetic */ boolean lambda$updateActiveSessions$0$MediaSessionTelemetry(String str, MediaController mediaController) {
        return getSessionID(mediaController).equals(str);
    }

    public /* synthetic */ void lambda$updateActiveSessions$1$MediaSessionTelemetry(MediaController mediaController) {
        String sessionID = getSessionID(mediaController);
        if (!this.mActiveControllerTelemetry.containsKey(sessionID)) {
            MediaControllerTelemetry mediaControllerTelemetryCreateMediaControllerTelemetry = this.mMediaControllerTelemetryFactory.createMediaControllerTelemetry(mediaController);
            this.mActiveControllerTelemetry.put(sessionID, mediaControllerTelemetryCreateMediaControllerTelemetry);
            mediaController.registerCallback(mediaControllerTelemetryCreateMediaControllerTelemetry);
            return;
        }
        this.mActiveControllerTelemetry.get(sessionID).onPlaybackStateChanged(mediaController.getPlaybackState());
    }
}
