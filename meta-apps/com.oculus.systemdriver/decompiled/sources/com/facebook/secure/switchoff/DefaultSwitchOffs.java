package com.facebook.secure.switchoff;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.StrictMode;
import android.util.Log;
import com.facebook.secure.intentparser.IntentParser;
import com.facebook.secure.switchoff.IntentSwitchOff;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* loaded from: classes.dex */
public class DefaultSwitchOffs {
    private static final String PREFERENCES_CRITERIA_KEY = "last_criteria";
    private static final String PREFERENCES_CUSTOM_CONFIG_KEY = "last_custom_config";
    private static final String PREFERENCES_DEEPLINK_CONFIG_KEY = "last_deeplink_config";
    private static final String PREFERENCES_NAME = "com.facebook.secure.switchoff";
    private static final String TAG = "DefaultSwitchOffs";

    @Nullable
    private static IntentSwitchOff.Config mConfig;
    private static final IntentSwitchOff.Config NO_OP_CONFIG = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.1
        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public boolean shouldCheckSwitch() {
            return false;
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public boolean shouldCheckDeeplinkConfig() {
            return false;
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentCriteria[] getIntentCriteria() {
            return new IntentCriteria[0];
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentMatcher[] getCustomIntentConfig() {
            return new IntentMatcher[0];
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public Map<String, DeeplinkConfig> getDeeplinkConfig() {
            return new HashMap();
        }
    };
    private static final IntentSwitchOff.Config DELEGATE_CONFIG = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.2
        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public boolean shouldCheckSwitch() {
            return DefaultSwitchOffs.currentConfig().shouldCheckSwitch();
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public boolean shouldCheckDeeplinkConfig() {
            return DefaultSwitchOffs.currentConfig().shouldCheckDeeplinkConfig();
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentCriteria[] getIntentCriteria() {
            return DefaultSwitchOffs.currentConfig().getIntentCriteria();
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentMatcher[] getCustomIntentConfig() {
            return DefaultSwitchOffs.currentConfig().getCustomIntentConfig();
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public Map<String, DeeplinkConfig> getDeeplinkConfig() {
            return DefaultSwitchOffs.currentConfig().getDeeplinkConfig();
        }
    };
    private static final IntentSwitchOff<Object> mGeneralSwitchOff = new LoadingIntentSwitchOff(DELEGATE_CONFIG);

    public static synchronized void resetConfig() {
        synchronized (DefaultSwitchOffs.class) {
            mConfig = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static synchronized IntentSwitchOff.Config currentConfig() {
        IntentSwitchOff.Config config;
        synchronized (DefaultSwitchOffs.class) {
            if (mConfig == null) {
                throw new IllegalStateException();
            }
            config = mConfig;
        }
        return config;
    }

    private static class LoadingIntentSwitchOff<T> extends IntentSwitchOff<T> {
        public LoadingIntentSwitchOff(IntentSwitchOff.Config config) {
            super(config);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public boolean check(Context context, T endpoint, Intent intent) {
            DefaultSwitchOffs.ensureConfig(context);
            return super.check(context, endpoint, intent);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public boolean check(Context context, T endpoint, Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
            DefaultSwitchOffs.ensureConfig(context);
            return super.check(context, endpoint, intent, parsedIntent);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        protected void kill(T endpoint, Intent intent) {
        }
    }

    private DefaultSwitchOffs() {
    }

    public static synchronized void configure(Context context, String criteriaString, IntentCriteria[] intentCriteria, String customConfigString, IntentMatcher[] customIntentConfig, String deeplinkConfigString, Map<String, DeeplinkConfig> deeplinkConfig) {
        synchronized (DefaultSwitchOffs.class) {
            updateConfig(intentCriteria, customIntentConfig, deeplinkConfig);
            writeConfigToFile(context, criteriaString, customConfigString, deeplinkConfigString);
        }
    }

    private static void updateConfig(final IntentCriteria[] intentCriteria, final IntentMatcher[] customIntentConfig, final Map<String, DeeplinkConfig> deeplinkConfig) {
        mConfig = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.3
            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public boolean shouldCheckDeeplinkConfig() {
                return true;
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public boolean shouldCheckSwitch() {
                return true;
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public IntentCriteria[] getIntentCriteria() {
                return intentCriteria;
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public IntentMatcher[] getCustomIntentConfig() {
                return customIntentConfig;
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public Map<String, DeeplinkConfig> getDeeplinkConfig() {
                return deeplinkConfig;
            }
        };
    }

    public static synchronized IntentSwitchOff<Object> general() {
        IntentSwitchOff<Object> intentSwitchOff;
        synchronized (DefaultSwitchOffs.class) {
            intentSwitchOff = mGeneralSwitchOff;
        }
        return intentSwitchOff;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static synchronized void ensureConfig(Context context) {
        synchronized (DefaultSwitchOffs.class) {
            if (mConfig == null) {
                StrictMode.ThreadPolicy oldPolicy = StrictMode.allowThreadDiskWrites();
                try {
                    loadConfigFromFile(context);
                    StrictMode.setThreadPolicy(oldPolicy);
                    if (mConfig == null) {
                        mConfig = NO_OP_CONFIG;
                    }
                } catch (Throwable th) {
                    StrictMode.setThreadPolicy(oldPolicy);
                    throw th;
                }
            }
        }
    }

    private static void loadConfigFromFile(Context context) {
        try {
            SharedPreferences sp = context.getSharedPreferences(PREFERENCES_NAME, 0);
            String criteriaString = sp.getString(PREFERENCES_CRITERIA_KEY, "");
            String customConfigString = sp.getString(PREFERENCES_CUSTOM_CONFIG_KEY, "");
            String deeplinkConfigString = sp.getString(PREFERENCES_DEEPLINK_CONFIG_KEY, "");
            updateConfig(IntentCriteria.parseIntentCriteria(criteriaString, context), IntentMatcher.parseConfig(customConfigString), DeeplinkConfig.parseConfig(deeplinkConfigString));
        } catch (Throwable t) {
            Log.w(TAG, "Error loading last config", t);
        }
    }

    private static void writeConfigToFile(Context context, String criteriaString, String customConfigString, String deeplinkConfigString) {
        SharedPreferences sp = context.getSharedPreferences(PREFERENCES_NAME, 0);
        sp.edit().putString(PREFERENCES_CRITERIA_KEY, criteriaString).putString(PREFERENCES_CUSTOM_CONFIG_KEY, customConfigString).putString(PREFERENCES_DEEPLINK_CONFIG_KEY, deeplinkConfigString).apply();
    }
}
