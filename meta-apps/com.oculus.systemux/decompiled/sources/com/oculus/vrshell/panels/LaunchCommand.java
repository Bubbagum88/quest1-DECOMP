package com.oculus.vrshell.panels;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class LaunchCommand {
    private final String mComponentName;

    @Nullable
    private String mExtraUri;

    @Nullable
    private Boolean mNewInstance;

    @Nullable
    private Boolean mSkipDestinationUi;

    @Nullable
    private Long mStartTimestampMs;

    @Nullable
    private Target mTarget;

    public LaunchCommand(String str) {
        this.mComponentName = str;
    }

    public LaunchCommand setStartTimestamp(long j) {
        this.mStartTimestampMs = Long.valueOf(j);
        return this;
    }

    public LaunchCommand setSkipDestinationUi(boolean z) {
        this.mSkipDestinationUi = Boolean.valueOf(z);
        return this;
    }

    public LaunchCommand setExtraUri(@Nullable String str) {
        this.mExtraUri = str;
        return this;
    }

    public LaunchCommand setTarget(@Nullable Target target) {
        this.mTarget = target;
        return this;
    }

    public LaunchCommand setNewInstance(boolean z) {
        this.mNewInstance = Boolean.valueOf(z);
        return this;
    }

    public String buildIPC() throws JSONException {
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
            jSONObject.put(AssistantDialogContract.TARGET, target.getType());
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

        public String getType() {
            return this.mType;
        }
    }
}
