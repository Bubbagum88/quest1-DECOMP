package com.oculus.video.mediasession;

import android.content.Context;
import android.support.v4.media.session.MediaSessionCompat;
import android.support.v4.media.session.PlaybackStateCompat;
import android.util.Log;
import com.oculus.android.exoplayer2.ExoPlayer;
import com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class OculusMediaSessionConnector extends MediaSessionConnector {
    public static final String TAG = "OculusMediaSessionConnector";
    public JSONObject customActionFieldsMap;

    public OculusMediaSessionConnector(Context context, ExoPlayer exoPlayer, JSONObject jSONObject) throws JSONException {
        super(new MediaSessionCompat(context, "OculusExoPlayer"));
        this.customActionFieldsMap = null;
        Log.d(TAG, "Created new media session connector");
        try {
            this.customActionFieldsMap = jSONObject.getJSONObject("customActionsConfig");
            try {
                final JSONObject jSONObject2 = jSONObject.getJSONObject("playbackActionsConfig");
                super.setPlayer(exoPlayer, new MediaSessionConnector.PlaybackPreparer() { // from class: com.oculus.video.mediasession.OculusMediaSessionConnector.1
                    @Override // com.oculus.android.exoplayer2.ext.mediasession.MediaSessionConnector.PlaybackPreparer
                    public final long getSupportedPrepareActions() {
                        OculusMediaSessionConnector oculusMediaSessionConnector = OculusMediaSessionConnector.this;
                        JSONObject jSONObject3 = jSONObject2;
                        if (jSONObject3 == null) {
                            return 0L;
                        }
                        Iterator<String> itKeys = jSONObject3.keys();
                        long j = 0;
                        while (itKeys.hasNext()) {
                            String next = itKeys.next();
                            long jConvertPlaybackStateCompatAction = OculusMediaSessionConnector.convertPlaybackStateCompatAction(next);
                            if (jConvertPlaybackStateCompatAction == 0) {
                                Log.d(OculusMediaSessionConnector.TAG, next + " is not supported");
                            }
                            j |= jConvertPlaybackStateCompatAction;
                        }
                        return j;
                    }
                }, null);
            } catch (Exception e) {
                Log.e(TAG, e.toString());
            }
        } catch (Exception e2) {
            Log.e(TAG, e2.toString());
        }
    }

    public final void stop() {
        this.mediaSession.setActive(false);
    }

    static long convertPlaybackStateCompatAction(String str) {
        try {
            return ((Long) PlaybackStateCompat.class.getDeclaredField(str).get(null)).longValue();
        } catch (Exception e) {
            Log.e(TAG, e.toString());
            return 0L;
        }
    }
}
