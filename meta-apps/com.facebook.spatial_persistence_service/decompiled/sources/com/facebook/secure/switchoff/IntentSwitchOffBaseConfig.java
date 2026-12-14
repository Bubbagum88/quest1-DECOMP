package com.facebook.secure.switchoff;

import android.content.Context;
import com.facebook.secure.switchoff.IntentSwitchOff;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class IntentSwitchOffBaseConfig implements IntentSwitchOff.Config {
    protected final Context mContext;

    @Nullable
    private IntentMatcher[] mCustomConfig;

    @Nullable
    private Map<String, DeeplinkConfig> mDeeplinkConfig;

    @Nullable
    private IntentCriteria[] mIntentCriteria;

    protected abstract String getCriteriaString();

    protected abstract String getCustomConfigString();

    protected abstract String getDeeplinkConfigString();

    public IntentSwitchOffBaseConfig(Context context) {
        this.mContext = context;
    }

    @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
    public synchronized IntentCriteria[] getIntentCriteria() {
        if (this.mIntentCriteria == null) {
            this.mIntentCriteria = IntentCriteria.parseIntentCriteria(getCriteriaString(), this.mContext);
        }
        return this.mIntentCriteria;
    }

    @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
    public synchronized IntentMatcher[] getCustomIntentConfig() {
        if (this.mCustomConfig == null) {
            this.mCustomConfig = IntentMatcher.parseConfig(getCustomConfigString());
        }
        return this.mCustomConfig;
    }

    @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
    public synchronized Map<String, DeeplinkConfig> getDeeplinkConfig() {
        if (this.mDeeplinkConfig == null) {
            this.mDeeplinkConfig = DeeplinkConfig.parseConfig(getDeeplinkConfigString());
        }
        return this.mDeeplinkConfig;
    }

    protected synchronized void setIntentCriteria(String criteriaString) {
        this.mIntentCriteria = IntentCriteria.parseIntentCriteria(criteriaString, this.mContext);
    }

    protected synchronized void setCustomConfigString(String customConfigString) {
        this.mCustomConfig = IntentMatcher.parseConfig(customConfigString);
    }

    protected synchronized void setDeeplinkConfigString(String deeplinkConfigString) {
        this.mDeeplinkConfig = DeeplinkConfig.parseConfig(deeplinkConfigString);
    }
}
