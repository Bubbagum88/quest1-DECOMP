package com.oculus.vrshell.panels;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import kotlin.C03K;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class LaunchCommand {
    public final String mComponentName;

    @Nullable
    public String mExtraUri;

    @Nullable
    public Boolean mNewInstance;

    @Nullable
    public Boolean mSkipDestinationUi;

    @Nullable
    public Long mStartTimestampMs;

    @Nullable
    public Target mTarget;

    public enum Target {
        SELF("self"),
        MODAL("modal"),
        OTHER("other");

        public final String mType;

        public String getType() {
            return this.mType;
        }

        Target(String str) {
            this.mType = str;
        }
    }

    public LaunchCommand setExtraUri(@Nullable String str) {
        this.mExtraUri = str;
        return this;
    }

    public LaunchCommand setTarget(@Nullable Target target) {
        this.mTarget = target;
        return this;
    }

    public LaunchCommand(String str) {
        this.mComponentName = str;
    }

    public String buildIPC() throws JSONException {
        JSONObject A11 = C1Gd.A11();
        A11.put("componentName", this.mComponentName);
        Long l = this.mStartTimestampMs;
        if (l != null) {
            A11.put("timestamp", l.longValue());
        }
        Boolean bool = this.mSkipDestinationUi;
        if (bool != null) {
            A11.put(DeeplinkTargetLaunchUtils.INTENT_KEY_SKIP_DESTINATION_UI, bool.booleanValue());
        }
        if (!TextUtils.isEmpty(this.mExtraUri)) {
            A11.put("uri", this.mExtraUri);
        }
        Target target = this.mTarget;
        if (target != null) {
            A11.put("target", target.getType());
        }
        Boolean bool2 = this.mNewInstance;
        if (bool2 != null) {
            A11.put("newInstance", bool2.booleanValue());
        }
        return C03K.A05("launch ", A11.toString());
    }

    public LaunchCommand setNewInstance(boolean z) {
        this.mNewInstance = Boolean.valueOf(z);
        return this;
    }

    public LaunchCommand setSkipDestinationUi(boolean z) {
        this.mSkipDestinationUi = Boolean.valueOf(z);
        return this;
    }

    public LaunchCommand setStartTimestamp(long j) {
        this.mStartTimestampMs = Long.valueOf(j);
        return this;
    }
}
