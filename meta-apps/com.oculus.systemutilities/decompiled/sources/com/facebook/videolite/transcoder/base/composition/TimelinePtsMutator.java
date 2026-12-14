package com.facebook.videolite.transcoder.base.composition;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TimeRange;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface TimelinePtsMutator {
    TimeRange getSourceTimeRange();

    TimeRange getTargetTimeRange();

    JSONObject toJSON() throws JSONException;
}
