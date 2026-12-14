package com.facebook.secure.switchoff;

import android.content.Context;
import android.content.Intent;
import androidx.core.widget.EdgeEffectCompat;
import com.facebook.secure.intentparser.IntentParser;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class IntentSwitchOff<EndpointType> {
    private Config mConfig;

    public interface Config {
        IntentMatcher[] getCustomIntentConfig();

        EdgeEffectCompat[] getIntentCriteria$565370bd();

        boolean shouldCheckSwitch();
    }

    public IntentSwitchOff(Config config) {
        this.mConfig = config;
    }

    public boolean check(Context context, EndpointType endpointtype, Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
        boolean z;
        if (this.mConfig.shouldCheckSwitch()) {
            IntentMatcher[] customIntentConfig = this.mConfig.getCustomIntentConfig();
            if (customIntentConfig != null && customIntentConfig.length > 0) {
                for (IntentMatcher intentMatcher : customIntentConfig) {
                    if (intentMatcher.matches(endpointtype, intent, context, parsedIntent)) {
                        z = true;
                        break;
                    }
                }
            }
            z = false;
            if (z) {
                return false;
            }
            for (EdgeEffectCompat edgeEffectCompat : this.mConfig.getIntentCriteria$565370bd()) {
                if (edgeEffectCompat.matchesEndpointNameAndIntentFilter(endpointtype, intent)) {
                    return false;
                }
            }
        }
        return true;
    }

    public boolean check(Context context, EndpointType endpointtype, Intent intent) {
        return check(context, endpointtype, intent, null);
    }
}
