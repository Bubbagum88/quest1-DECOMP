package com.facebook.secure.switchoff;

import android.content.Context;
import android.content.Intent;
import com.facebook.secure.intentparser.IntentParser;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class IntentSwitchOff<EndpointType> {
    protected final Config mConfig;

    public interface Config {
        IntentMatcher[] getCustomIntentConfig();

        Map<String, DeeplinkConfig> getDeeplinkConfig();

        IntentCriteria[] getIntentCriteria();

        boolean shouldCheckDeeplinkConfig();

        boolean shouldCheckSwitch();
    }

    protected abstract void kill(EndpointType endpointtype, Intent intent);

    public IntentSwitchOff(Config config) {
        this.mConfig = config;
    }

    public boolean check(Context context, EndpointType endpoint, Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
        if (this.mConfig.shouldCheckSwitch()) {
            IntentMatcher[] customConfigs = this.mConfig.getCustomIntentConfig();
            if (IntentMatcher.matches(endpoint, intent, context, parsedIntent, customConfigs)) {
                kill(endpoint, intent);
                return false;
            }
            IntentCriteria[] criterias = this.mConfig.getIntentCriteria();
            for (IntentCriteria criteria : criterias) {
                if (criteria.matchesEndpointNameAndIntentFilter(endpoint, intent)) {
                    kill(endpoint, intent);
                    return false;
                }
            }
            return true;
        }
        return true;
    }

    public boolean check(Context context, EndpointType endpoint, Intent intent) {
        return check(context, endpoint, intent, null);
    }
}
