package com.facebook.videolite.transcoder.base.composition;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TimeRange;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TimelineEffect {
    public MediaEffect mMediaEffect;
    public TimeRange mTargetTimeRange;

    public TimelineEffect(TimeRange timeRange, MediaEffect mediaEffect) {
        this.mTargetTimeRange = timeRange;
        this.mMediaEffect = mediaEffect;
    }

    public final JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("mTargetTimeRange", this.mTargetTimeRange.toJson());
        jSONObject.put("mMediaEffect", this.mMediaEffect.toJson());
        return jSONObject;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            TimelineEffect timelineEffect = (TimelineEffect) obj;
            if (this.mTargetTimeRange.equals(timelineEffect.mTargetTimeRange) && this.mMediaEffect.equals(timelineEffect.mMediaEffect)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mTargetTimeRange, this.mMediaEffect});
    }
}
