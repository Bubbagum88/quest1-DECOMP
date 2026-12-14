package com.facebook.videolite.transcoder.base.composition;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TrackType;
import java.util.HashMap;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCompositionFeatureExtractor {
    public JSONObject features;

    public MediaCompositionFeatureExtractor(MediaComposition mediaComposition) {
        initialize(mediaComposition);
    }

    private void initialize(MediaComposition mediaComposition) {
        this.features = new JSONObject();
        HashMap<Integer, MediaTrackComposition> allTracks = mediaComposition.getAllTracks(TrackType.VIDEO);
        if (allTracks == null) {
            return;
        }
        int i = 0;
        Iterator<MediaTrackComposition> it = allTracks.values().iterator();
        while (it.hasNext()) {
            Iterator<MediaTrackSegment> it2 = it.next().getSegments().iterator();
            while (it2.hasNext()) {
                if (it2.next().isPhoto()) {
                    i++;
                }
            }
        }
        if (i > 0) {
            try {
                this.features.put("photo_to_video_count", i);
            } catch (JSONException unused) {
            }
        }
    }
}
