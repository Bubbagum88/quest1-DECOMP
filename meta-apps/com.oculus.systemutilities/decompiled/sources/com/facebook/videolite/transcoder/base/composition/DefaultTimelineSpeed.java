package com.facebook.videolite.transcoder.base.composition;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TimeRange;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DefaultTimelineSpeed implements TimelineSpeed {
    private final float mSpeed;
    private final TimeRange mTargetTimeRange;

    public DefaultTimelineSpeed(TimeRange timeRange, float f) {
        this.mTargetTimeRange = timeRange;
        this.mSpeed = f;
    }

    @Override // com.facebook.videolite.transcoder.base.composition.TimelineSpeed
    public final TimeRange getTargetTimeRange() {
        return this.mTargetTimeRange;
    }

    @Override // com.facebook.videolite.transcoder.base.composition.TimelineSpeed
    public final float getSpeed() {
        return this.mSpeed;
    }

    @Override // com.facebook.videolite.transcoder.base.composition.TimelineSpeed
    public final JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("mTargetTimeRange", this.mTargetTimeRange.toJson());
        jSONObject.put("mSpeed", this.mSpeed);
        return jSONObject;
    }

    public final String toString() {
        try {
            return toJSON().toString();
        } catch (JSONException e) {
            return e.getMessage() == null ? "" : e.getMessage();
        }
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            DefaultTimelineSpeed defaultTimelineSpeed = (DefaultTimelineSpeed) obj;
            if (Float.compare(defaultTimelineSpeed.mSpeed, this.mSpeed) == 0 && this.mTargetTimeRange.equals(defaultTimelineSpeed.mTargetTimeRange)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mTargetTimeRange, Float.valueOf(this.mSpeed)});
    }
}
