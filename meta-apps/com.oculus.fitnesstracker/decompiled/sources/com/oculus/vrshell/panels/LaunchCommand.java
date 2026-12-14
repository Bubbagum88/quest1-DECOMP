package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.text.TextUtils;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class LaunchCommand {
    public final String mComponentName;
    public String mExtraUri;
    public Boolean mNewInstance;
    public Boolean mSkipDestinationUi;
    public Long mStartTimestampMs;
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

    public LaunchCommand(String str) {
        this.mComponentName = str;
    }

    public String buildIPC() {
        JSONObject A0T = AnonymousClass001.A0T();
        A0T.put("componentName", this.mComponentName);
        Long l = this.mStartTimestampMs;
        if (l != null) {
            A0T.put("timestamp", l.longValue());
        }
        Boolean bool = this.mSkipDestinationUi;
        if (bool != null) {
            A0T.put("skipDestinationUi", bool.booleanValue());
        }
        if (!TextUtils.isEmpty(this.mExtraUri)) {
            A0T.put("uri", this.mExtraUri);
        }
        Target target = this.mTarget;
        if (target != null) {
            A0T.put(FitnessAchievementsContract.Achievements.TARGET, target.getType());
        }
        Boolean bool2 = this.mNewInstance;
        if (bool2 != null) {
            A0T.put("newInstance", bool2.booleanValue());
        }
        return AnonymousClass000.A0P(A0T.toString(), AnonymousClass000.A0g("launch "));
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

    public LaunchCommand setExtraUri(String str) {
        this.mExtraUri = str;
        return this;
    }

    public LaunchCommand setTarget(Target target) {
        this.mTarget = target;
        return this;
    }
}
