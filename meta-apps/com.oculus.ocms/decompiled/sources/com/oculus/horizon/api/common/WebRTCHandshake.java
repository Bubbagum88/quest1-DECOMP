package com.oculus.horizon.api.common;

import com.facebook.infer.annotation.Nullsafe;
import com.google.gson.annotations.SerializedName;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class WebRTCHandshake {

    @Nullable
    public String __typename;

    @Nullable
    public String answer;

    @Nullable
    public String id;

    @SerializedName("is_answerer_ready")
    public boolean mIsAnswererReady;

    @Nullable
    public String offer;

    @SerializedName("session_id")
    @Nullable
    public String sessionId;
}
