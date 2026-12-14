package com.facebook.secure.switchoff;

import android.annotation.SuppressLint;
import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.secure.intentparser.IntentParser;
import com.facebook.secure.switchoff.IntentSwitchOff;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* loaded from: classes.dex */
public class DefaultSwitchOffs {
    public static final IntentSwitchOff.Config DELEGATE_CONFIG;
    public static final IntentSwitchOff.Config NO_OP_CONFIG = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.1
        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentMatcher[] getCustomIntentConfig() {
            return new IntentMatcher[0];
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentCriteria[] getIntentCriteria() {
            return new IntentCriteria[0];
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public boolean shouldCheckSwitch() {
            return false;
        }
    };

    @Nullable
    public static IntentSwitchOff.Config mConfig;
    public static final IntentSwitchOff<Object> mGeneralSwitchOff;

    /* renamed from: com.facebook.secure.switchoff.DefaultSwitchOffs$3, reason: invalid class name */
    public class AnonymousClass3 implements IntentSwitchOff.Config {
        public final /* synthetic */ IntentMatcher[] val$customIntentConfig;
        public final /* synthetic */ Map val$deeplinkConfig;
        public final /* synthetic */ IntentCriteria[] val$intentCriteria;

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public boolean shouldCheckSwitch() {
            return true;
        }

        public AnonymousClass3(IntentCriteria[] intentCriteriaArr, IntentMatcher[] intentMatcherArr, Map map) {
            this.val$intentCriteria = intentCriteriaArr;
            this.val$customIntentConfig = intentMatcherArr;
            this.val$deeplinkConfig = map;
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentMatcher[] getCustomIntentConfig() {
            return this.val$customIntentConfig;
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public IntentCriteria[] getIntentCriteria() {
            return this.val$intentCriteria;
        }
    }

    public static class LoadingIntentSwitchOff<T> extends IntentSwitchOff<T> {
        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public void kill(T t, Intent intent) {
        }

        public LoadingIntentSwitchOff(IntentSwitchOff.Config config) {
            super(config);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public boolean check(Context context, T t, Intent intent) {
            DefaultSwitchOffs.ensureConfig(context);
            return super.check(context, t, intent);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public boolean check(Context context, T t, Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
            DefaultSwitchOffs.ensureConfig(context);
            return super.check(context, t, intent, parsedIntent);
        }
    }

    static {
        IntentSwitchOff.Config config = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.2
            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public IntentMatcher[] getCustomIntentConfig() {
                return DefaultSwitchOffs.currentConfig().getCustomIntentConfig();
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public IntentCriteria[] getIntentCriteria() {
                return DefaultSwitchOffs.currentConfig().getIntentCriteria();
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public boolean shouldCheckSwitch() {
                return DefaultSwitchOffs.currentConfig().shouldCheckSwitch();
            }
        };
        DELEGATE_CONFIG = config;
        mGeneralSwitchOff = new LoadingIntentSwitchOff(config);
    }

    public static synchronized IntentSwitchOff.Config currentConfig() {
        IntentSwitchOff.Config config;
        synchronized (DefaultSwitchOffs.class) {
            config = mConfig;
            if (config == null) {
                throw new IllegalStateException();
            }
        }
        return config;
    }

    public static synchronized void ensureConfig(Context context) {
        IntentCriteria[] intentCriteriaArr;
        synchronized (DefaultSwitchOffs.class) {
            if (mConfig == null) {
                StrictMode.ThreadPolicy allowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
                try {
                    SharedPreferences sharedPreferences = context.getSharedPreferences("com.facebook.secure.switchoff", 0);
                    String string = sharedPreferences.getString("last_criteria", "");
                    String string2 = sharedPreferences.getString("last_custom_config", "");
                    String string3 = sharedPreferences.getString("last_deeplink_config", "");
                    try {
                        ContentResolver contentResolver = context.getContentResolver();
                        if (TextUtils.isEmpty(string)) {
                            intentCriteriaArr = new IntentCriteria[0];
                        } else {
                            String[] split = string.split("\\^\\^\\^");
                            int length = split.length;
                            intentCriteriaArr = new IntentCriteria[length];
                            for (int i = 0; i < length; i++) {
                                intentCriteriaArr[i] = IntentCriteria.parse(contentResolver, split[i]);
                            }
                        }
                    } catch (IOException | IllegalArgumentException e) {
                        Log.e("IntentCriteria", "Error parsing switch-off criteria.", e);
                        intentCriteriaArr = new IntentCriteria[0];
                    }
                    IntentMatcher[] parseConfig = IntentMatcher.parseConfig(string2);
                    HashMap hashMap = new HashMap();
                    try {
                        JSONObject jSONObject = new JSONObject(string3);
                        Iterator<String> keys = jSONObject.keys();
                        while (keys.hasNext()) {
                            String next = keys.next();
                            JSONObject jSONObject2 = jSONObject.getJSONObject(next);
                            boolean z = jSONObject2.has("enforce_scheme") && jSONObject2.getBoolean("enforce_scheme");
                            boolean z2 = jSONObject2.has("enforce_scheme_and_authority") && jSONObject2.getBoolean("enforce_scheme_and_authority");
                            JSONObject jSONObject3 = jSONObject2.getJSONObject("whitelist");
                            Iterator<String> keys2 = jSONObject3.keys();
                            HashMap hashMap2 = new HashMap();
                            while (keys2.hasNext()) {
                                String next2 = keys2.next();
                                hashMap2.put(next2, Pattern.compile(jSONObject3.getString(next2)));
                            }
                            hashMap.put(next, new DeeplinkConfig(z, z2, hashMap2));
                        }
                    } catch (JSONException unused) {
                    }
                    mConfig = new AnonymousClass3(intentCriteriaArr, parseConfig, hashMap);
                } catch (Throwable th) {
                    try {
                        Log.w("DefaultSwitchOffs", "Error loading last config", th);
                    } catch (Throwable th2) {
                        StrictMode.setThreadPolicy(allowThreadDiskWrites);
                        throw th2;
                    }
                }
                StrictMode.setThreadPolicy(allowThreadDiskWrites);
                if (mConfig == null) {
                    mConfig = NO_OP_CONFIG;
                }
            }
        }
    }

    public static synchronized IntentSwitchOff<Object> general() {
        IntentSwitchOff<Object> intentSwitchOff;
        synchronized (DefaultSwitchOffs.class) {
            intentSwitchOff = mGeneralSwitchOff;
        }
        return intentSwitchOff;
    }

    public static void updateConfig(IntentCriteria[] intentCriteriaArr, IntentMatcher[] intentMatcherArr, Map<String, DeeplinkConfig> map) {
        mConfig = new AnonymousClass3(intentCriteriaArr, intentMatcherArr, map);
    }
}
