package com.facebook.videolite.transcoder.base.composition;

import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public interface MediaEffect {
    boolean isEditRequired();

    boolean shouldOverrideWithCustomFrameRate();

    JSONObject toJson() throws JSONException;
}
