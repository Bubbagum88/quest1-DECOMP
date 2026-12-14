package com.facebook.videolite.transcoder.base.composition;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TrackType;
import com.facebook.videolite.util.ValidationException;
import com.facebook.videolite.util.ValidationUtil;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaTrackComposition {
    public final String mName;
    public final List<MediaTrackSegment> mSegments;
    public final long mStartAtTimeUs;
    public final List<TimelineEffect> mTimelineEffects;
    public final List<TimelinePtsMutator> mTimelinePtsMutatorList;
    public final List<TimelineSpeed> mTimelineSpeedList;
    public final TrackType mTrackType;

    public /* synthetic */ MediaTrackComposition(Builder builder, byte b) {
        this(builder);
    }

    private MediaTrackComposition(Builder builder) {
        this.mName = builder.mName;
        this.mTrackType = builder.mTrackType;
        this.mSegments = builder.mSegments;
        this.mStartAtTimeUs = builder.mStartAtTimeUs;
        this.mTimelineEffects = builder.mTimelineEffects;
        List<TimelinePtsMutator> list = builder.mTimelinePtsMutatorList;
        Collections.sort(list, TimelinePtsMutatorComparator.INSTANCE);
        this.mTimelinePtsMutatorList = list;
        List<TimelineSpeed> list2 = builder.mTimelineSpeedList;
        Collections.sort(list2, TimelineSpeedComparator.INSTANCE);
        this.mTimelineSpeedList = list2;
    }

    public final List<MediaTrackSegment> getSegments() {
        return new ArrayList(this.mSegments);
    }

    public final List<TimelinePtsMutator> getTimelinePtsMutatorList() {
        return new ArrayList(this.mTimelinePtsMutatorList);
    }

    public final List<TimelineSpeed> getTimelineSpeedList() {
        return new ArrayList(this.mTimelineSpeedList);
    }

    public final boolean validate() throws ValidationException {
        boolean z;
        Iterator<MediaTrackSegment> it = this.mSegments.iterator();
        do {
            if (!it.hasNext()) {
                return true;
            }
            MediaTrackSegment next = it.next();
            if (next.mSourceFile != null) {
                ValidationUtil.require(next.mSourceFile.exists(), "media track segment validation error", new FileNotFoundException("source file not exist. path=" + next.mSourceFile.getPath()));
                ValidationUtil.require(next.mSourceFile.canRead(), "media track segment validation error", new IOException("source file cannot be read. path=" + next.mSourceFile.getPath()));
            } else {
                z = ValidationUtil.require(next.mUrl != null, "media track segment validation error", new IllegalArgumentException("url cannot be null"));
            }
        } while (z);
        return false;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            MediaTrackComposition mediaTrackComposition = (MediaTrackComposition) obj;
            if (this.mName.equals(mediaTrackComposition.mName) && this.mStartAtTimeUs == mediaTrackComposition.mStartAtTimeUs && this.mSegments.equals(mediaTrackComposition.mSegments) && this.mTrackType == mediaTrackComposition.mTrackType && this.mTimelineSpeedList.equals(mediaTrackComposition.mTimelineSpeedList) && this.mTimelineEffects.equals(mediaTrackComposition.mTimelineEffects)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mName, this.mSegments, this.mTrackType, this.mTimelineSpeedList, this.mTimelineEffects, Long.valueOf(this.mStartAtTimeUs)});
    }

    public final JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("mName", this.mName);
        jSONObject.put("mStartAtTimeUs", this.mStartAtTimeUs);
        jSONObject.put("mTrackType", this.mTrackType.mValue);
        jSONObject.put("mSegments", toJSONSegments(this.mSegments));
        jSONObject.put("mTimelineSpeedList", toJSONTimelineSpeed(this.mTimelineSpeedList));
        jSONObject.put("mTimelinePtsMutatorList", toJSONTimelinePtsMutator(this.mTimelinePtsMutatorList));
        jSONObject.put("mTimelineEffects", toJSONTimelineEffects(this.mTimelineEffects));
        return jSONObject;
    }

    private static JSONArray toJSONSegments(List<MediaTrackSegment> list) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        Iterator<MediaTrackSegment> it = list.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next().toJson());
        }
        return jSONArray;
    }

    private static JSONArray toJSONTimelineSpeed(List<TimelineSpeed> list) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        Iterator<TimelineSpeed> it = list.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next().toJSON());
        }
        return jSONArray;
    }

    private static JSONArray toJSONTimelinePtsMutator(List<TimelinePtsMutator> list) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        Iterator<TimelinePtsMutator> it = list.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next().toJSON());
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

    public final String toString() {
        try {
            return toJSON().toString();
        } catch (JSONException unused) {
            return "";
        }
    }

    public static class Builder {
        private static final AtomicInteger mSeq = new AtomicInteger();
        private final String mName;
        private final long mStartAtTimeUs;
        public final List<TimelineEffect> mTimelineEffects;
        private final TrackType mTrackType;
        public final List<MediaTrackSegment> mSegments = new ArrayList();
        public final List<TimelinePtsMutator> mTimelinePtsMutatorList = new ArrayList();
        public final List<TimelineSpeed> mTimelineSpeedList = new ArrayList();

        public Builder(TrackType trackType, String str, long j) {
            this.mTrackType = trackType;
            this.mStartAtTimeUs = j;
            this.mName = TextUtils.isEmpty(str) ? Integer.toString(mSeq.getAndIncrement()) : str;
            this.mTimelineEffects = new ArrayList();
        }

        public final Builder addSegment(MediaTrackSegment mediaTrackSegment) {
            this.mSegments.add(mediaTrackSegment);
            return this;
        }
    }
}
