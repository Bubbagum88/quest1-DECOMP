package com.facebook.videolite.transcoder.base.composition;

import android.util.Pair;
import com.facebook.common.util.lite.FloatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TimeRange;
import com.facebook.videolite.transcoder.base.TrackType;
import com.facebook.videolite.util.Util;
import com.facebook.videolite.util.ValidationException;
import com.facebook.videolite.util.ValidationUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaComposition {
    boolean isNormalized;
    private HashMap<TrackType, List<Pair<List<String>, TimelineEffect>>> mSubsetTimelineEffects;
    public HashMap<TrackType, List<TimelineEffect>> mTrackTypeToTimelineEffects;
    private HashMap<TrackType, HashMap<Integer, List<MediaTrackSegment>>> mTypeToSegmentsMap;
    private HashMap<TrackType, HashMap<Integer, MediaTrackComposition>> mTypeToTracksMap;

    public /* synthetic */ MediaComposition(Builder builder, byte b) {
        this(builder);
    }

    private MediaComposition(Builder builder) {
        this.mTypeToTracksMap = new HashMap<>();
        this.mTypeToTracksMap.putAll(builder.mTypeToTracksMap);
        this.mTrackTypeToTimelineEffects = new HashMap<>();
        this.mTrackTypeToTimelineEffects.putAll(builder.mTrackTypeToTimelineEffects);
        this.mSubsetTimelineEffects = new HashMap<>();
        this.mSubsetTimelineEffects.putAll(builder.mSubsetTimelineEffects);
        this.mTypeToSegmentsMap = new HashMap<>();
    }

    @Nullable
    public final MediaTrackComposition getTrack(TrackType trackType, int i) {
        checkAndNormalize();
        HashMap<Integer, MediaTrackComposition> hashMap = this.mTypeToTracksMap.get(trackType);
        if (hashMap != null) {
            return hashMap.get(Integer.valueOf(i));
        }
        return null;
    }

    @Nullable
    public final HashMap<Integer, MediaTrackComposition> getAllTracks(TrackType trackType) {
        checkAndNormalize();
        if (this.mTypeToTracksMap.get(trackType) != null) {
            return this.mTypeToTracksMap.get(trackType);
        }
        return null;
    }

    private int getTrackIndex(TrackType trackType, String str) {
        checkAndNormalize();
        HashMap<Integer, MediaTrackComposition> hashMap = this.mTypeToTracksMap.get(trackType);
        if (hashMap == null) {
            return -1;
        }
        for (Map.Entry<Integer, MediaTrackComposition> entry : hashMap.entrySet()) {
            if (entry.getValue().mName.equals(str)) {
                return entry.getKey().intValue();
            }
        }
        return -1;
    }

    @Nullable
    public final List<MediaTrackSegment> getSegments(TrackType trackType, int i) {
        checkAndNormalize();
        HashMap<Integer, List<MediaTrackSegment>> hashMap = this.mTypeToSegmentsMap.get(trackType);
        if (hashMap != null) {
            return hashMap.get(Integer.valueOf(i));
        }
        return null;
    }

    public final boolean isSpeedAdjusted(TrackType trackType) {
        HashMap<Integer, MediaTrackComposition> hashMap = this.mTypeToTracksMap.get(trackType);
        if (hashMap == null) {
            return false;
        }
        Iterator<Map.Entry<Integer, MediaTrackComposition>> it = hashMap.entrySet().iterator();
        while (it.hasNext()) {
            Iterator<TimelineSpeed> it2 = it.next().getValue().getTimelineSpeedList().iterator();
            while (it2.hasNext()) {
                if (!FloatUtil.floatsEqual(it2.next().getSpeed(), 1.0f)) {
                    return true;
                }
            }
        }
        return false;
    }

    @Nullable
    public final List<TimelineEffect> getTimelineEffects(TrackType trackType) {
        return this.mTrackTypeToTimelineEffects.get(trackType);
    }

    @Nullable
    public final List<Pair<List<String>, TimelineEffect>> getSubsetTimelineEffects(TrackType trackType) {
        return this.mSubsetTimelineEffects.get(trackType);
    }

    private void checkAndNormalize() {
        if (this.isNormalized) {
            return;
        }
        for (HashMap<Integer, MediaTrackComposition> hashMap : this.mTypeToTracksMap.values()) {
            HashMap<Integer, List<MediaTrackSegment>> hashMap2 = new HashMap<>();
            for (Map.Entry<Integer, MediaTrackComposition> entry : hashMap.entrySet()) {
                int intValue = entry.getKey().intValue();
                MediaTrackComposition value = entry.getValue();
                hashMap2.put(Integer.valueOf(intValue), value.getSegments());
                this.mTypeToSegmentsMap.put(value.mTrackType, hashMap2);
            }
        }
        this.isNormalized = true;
    }

    public final boolean validate() throws ValidationException {
        ValidationUtil.require(!this.mTypeToTracksMap.isEmpty(), "media composition validation error", new RuntimeException("type to track map is empty"));
        for (HashMap<Integer, MediaTrackComposition> hashMap : this.mTypeToTracksMap.values()) {
            ArrayList arrayList = new ArrayList(hashMap.size());
            for (MediaTrackComposition mediaTrackComposition : hashMap.values()) {
                if (!mediaTrackComposition.validate()) {
                    return false;
                }
                if (!arrayList.contains(mediaTrackComposition.mName)) {
                    arrayList.add(mediaTrackComposition.mName);
                } else {
                    return ValidationUtil.require(false, "media composition validation error", new IllegalStateException("duplicate track name"));
                }
            }
        }
        return true;
    }

    private JSONArray toJSONTypeToTracks(HashMap<TrackType, HashMap<Integer, MediaTrackComposition>> hashMap) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry<TrackType, HashMap<Integer, MediaTrackComposition>> entry : hashMap.entrySet()) {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("TrackType", entry.getKey().mValue);
            jSONObject.put("TrackMap", toJSONTrackIndexToTrack(entry.getValue()));
            jSONArray.put(jSONObject);
        }
        return jSONArray;
    }

    private static JSONArray toJSONTrackIndexToTrack(HashMap<Integer, MediaTrackComposition> hashMap) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry<Integer, MediaTrackComposition> entry : hashMap.entrySet()) {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("TrackIndex", entry.getKey());
            jSONObject.put("MediaTrackComposition", entry.getValue().toJSON());
            jSONArray.put(jSONObject);
        }
        return jSONArray;
    }

    private JSONArray toJSONTimelineEffects(HashMap<TrackType, List<TimelineEffect>> hashMap) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry<TrackType, List<TimelineEffect>> entry : hashMap.entrySet()) {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("TrackType", entry.getKey().mValue);
            jSONObject.put("TimelineEffects", toJSONTimelineEffects(entry.getValue()));
            jSONArray.put(jSONObject);
        }
        return jSONArray;
    }

    private static JSONArray toJSONTimelineEffects(List<TimelineEffect> list) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        Iterator<TimelineEffect> it = list.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next().toJSON());
        }
        return jSONArray;
    }

    public static class Builder {
        HashMap<TrackType, HashMap<Integer, MediaTrackComposition>> mTypeToTracksMap = new HashMap<>();
        HashMap<TrackType, List<TimelineEffect>> mTrackTypeToTimelineEffects = new HashMap<>();
        HashMap<TrackType, List<Pair<List<String>, TimelineEffect>>> mSubsetTimelineEffects = new HashMap<>();

        public final Builder addTrackComposition(MediaTrackComposition mediaTrackComposition) {
            int size;
            Util.assertTrue(!mediaTrackComposition.getSegments().isEmpty(), null);
            HashMap<Integer, MediaTrackComposition> hashMap = this.mTypeToTracksMap.get(mediaTrackComposition.mTrackType);
            if (hashMap == null) {
                hashMap = new HashMap<>();
                size = 0;
            } else {
                size = hashMap.size();
            }
            hashMap.put(Integer.valueOf(size), mediaTrackComposition);
            this.mTypeToTracksMap.put(mediaTrackComposition.mTrackType, hashMap);
            return this;
        }

        public final Builder addEffect(TrackType trackType, TimeRange timeRange, MediaEffect mediaEffect) {
            TimelineEffect timelineEffect = new TimelineEffect(timeRange, mediaEffect);
            List<TimelineEffect> arrayList = new ArrayList<>();
            if (this.mTrackTypeToTimelineEffects.containsKey(trackType)) {
                arrayList = this.mTrackTypeToTimelineEffects.get(trackType);
            }
            if (arrayList != null) {
                arrayList.add(timelineEffect);
            }
            this.mTrackTypeToTimelineEffects.put(trackType, arrayList);
            return this;
        }

        public final Builder addEffect(TrackType trackType, TimeRange timeRange, MediaEffect mediaEffect, List<String> list) {
            List<Pair<List<String>, TimelineEffect>> list2 = this.mSubsetTimelineEffects.get(trackType);
            if (list2 == null) {
                list2 = new ArrayList<>();
                this.mSubsetTimelineEffects.put(trackType, list2);
            }
            list2.add(new Pair<>(list, new TimelineEffect(timeRange, mediaEffect)));
            return this;
        }
    }

    public final List<Pair<List<Integer>, TimelineEffect>> getAllTimelineEffects(TrackType trackType) {
        ArrayList arrayList = new ArrayList();
        List<TimelineEffect> list = this.mTrackTypeToTimelineEffects.get(trackType);
        if (list != null) {
            Iterator<TimelineEffect> it = list.iterator();
            while (it.hasNext()) {
                arrayList.add(new Pair(Collections.emptyList(), it.next()));
            }
        }
        List<Pair<List<String>, TimelineEffect>> list2 = this.mSubsetTimelineEffects.get(trackType);
        if (list2 != null) {
            for (Pair<List<String>, TimelineEffect> pair : list2) {
                ArrayList arrayList2 = new ArrayList();
                Iterator it2 = ((List) pair.first).iterator();
                while (it2.hasNext()) {
                    arrayList2.add(Integer.valueOf(getTrackIndex(trackType, (String) it2.next())));
                }
                arrayList.add(new Pair(arrayList2, (TimelineEffect) pair.second));
            }
        }
        HashMap<Integer, MediaTrackComposition> allTracks = getAllTracks(trackType);
        if (allTracks != null) {
            for (Map.Entry<Integer, MediaTrackComposition> entry : allTracks.entrySet()) {
                MediaTrackComposition value = entry.getValue();
                List asList = Arrays.asList(entry.getKey());
                Iterator<TimelineEffect> it3 = value.mTimelineEffects.iterator();
                while (it3.hasNext()) {
                    arrayList.add(new Pair(asList, it3.next()));
                }
            }
        }
        return arrayList;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            MediaComposition mediaComposition = (MediaComposition) obj;
            if (Util.isObjectEquals(this.mTypeToTracksMap, mediaComposition.mTypeToTracksMap) && Util.isObjectEquals(this.mTrackTypeToTimelineEffects, mediaComposition.mTrackTypeToTimelineEffects) && Util.isObjectEquals(this.mSubsetTimelineEffects, mediaComposition.mSubsetTimelineEffects)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mTypeToTracksMap, this.mTrackTypeToTimelineEffects, this.mSubsetTimelineEffects});
    }

    public final String toString() {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("mTypeToTracksMap", toJSONTypeToTracks(this.mTypeToTracksMap));
            jSONObject.put("mTrackTypeToTimelineEffects", toJSONTimelineEffects(this.mTrackTypeToTimelineEffects));
            return jSONObject.toString();
        } catch (JSONException unused) {
            return "";
        }
    }
}
