package com.oculus.vrshell.panels;

import android.text.TextUtils;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class LaunchCommand {
    private final String mComponentName;
    String mExtraUri;
    private Boolean mNewInstance;
    private Boolean mSkipDestinationUi;
    private Long mStartTimestampMs;
    private Target mTarget;

    public LaunchCommand(String str) {
        this.mComponentName = str;
    }

    public final LaunchCommand setStartTimestamp(long j) {
        this.mStartTimestampMs = Long.valueOf(j);
        return this;
    }

    public final LaunchCommand setSkipDestinationUi(boolean z) {
        this.mSkipDestinationUi = Boolean.valueOf(z);
        return this;
    }

    public final String buildIPC() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("componentName", this.mComponentName);
        Long l = this.mStartTimestampMs;
        if (l != null) {
            jSONObject.put("timestamp", l.longValue());
        }
        Boolean bool = this.mSkipDestinationUi;
        if (bool != null) {
            jSONObject.put("skipDestinationUi", bool.booleanValue());
        }
        if (!TextUtils.isEmpty(this.mExtraUri)) {
            jSONObject.put("uri", this.mExtraUri);
        }
        Target target = this.mTarget;
        if (target != null) {
            jSONObject.put("target", target.getType());
        }
        Boolean bool2 = this.mNewInstance;
        if (bool2 != null) {
            jSONObject.put("newInstance", bool2.booleanValue());
        }
        return "launch " + jSONObject.toString();
    }

    public enum Target {
        SELF("self"),
        MODAL("modal"),
        OTHER("other");

        final String mType;

        Target(String str) {
            this.mType = str;
        }

        public final String getType() {
            return this.mType;
        }
    }
}
