package com.facebook.secure.switchoff;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import com.facebook.secure.intentparser.IntentParser;
import com.facebook.secure.switchoff.IntentSwitchOff;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* loaded from: classes.dex */
public final class DefaultSwitchOffs {
    private static final IntentSwitchOff.Config DELEGATE_CONFIG;
    private static final IntentSwitchOff.Config NO_OP_CONFIG = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.1
        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public final IntentMatcher[] getCustomIntentConfig() {
            return new IntentMatcher[0];
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public final IntentCriteria[] getIntentCriteria() {
            return new IntentCriteria[0];
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
        public final boolean shouldCheckSwitch() {
            return false;
        }
    };

    @Nullable
    private static IntentSwitchOff.Config mConfig;
    private static final IntentSwitchOff<Object> mGeneralSwitchOff;

    static {
        IntentSwitchOff.Config config = new IntentSwitchOff.Config() { // from class: com.facebook.secure.switchoff.DefaultSwitchOffs.2
            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public final boolean shouldCheckSwitch() {
                return DefaultSwitchOffs.currentConfig().shouldCheckSwitch();
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public final IntentCriteria[] getIntentCriteria() {
                return DefaultSwitchOffs.currentConfig().getIntentCriteria();
            }

            @Override // com.facebook.secure.switchoff.IntentSwitchOff.Config
            public final IntentMatcher[] getCustomIntentConfig() {
                return DefaultSwitchOffs.currentConfig().getCustomIntentConfig();
            }
        };
        DELEGATE_CONFIG = config;
        mGeneralSwitchOff = new LoadingIntentSwitchOff(config);
    }

    /* JADX INFO: Access modifiers changed from: private */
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

    static class LoadingIntentSwitchOff<T> extends IntentSwitchOff<T> {
        public LoadingIntentSwitchOff(IntentSwitchOff.Config config) {
            super(config);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public final boolean check(Context context, T t, Intent intent) {
            DefaultSwitchOffs.ensureConfig(context);
            return super.check(context, t, intent);
        }

        @Override // com.facebook.secure.switchoff.IntentSwitchOff
        public final boolean check(Context context, T t, Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
            DefaultSwitchOffs.ensureConfig(context);
            return super.check(context, t, intent, parsedIntent);
        }
    }

    public static synchronized IntentSwitchOff<Object> general() {
        IntentSwitchOff<Object> intentSwitchOff;
        synchronized (DefaultSwitchOffs.class) {
            intentSwitchOff = mGeneralSwitchOff;
        }
        return intentSwitchOff;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:11:0x004d A[Catch: all -> 0x0059, TryCatch #1 {, blocks: (B:4:0x0003, B:6:0x0007, B:9:0x0046, B:11:0x004d, B:18:0x0053, B:19:0x0056, B:15:0x003f, B:8:0x000b), top: B:3:0x0003, inners: #0, #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void ensureConfig(android.content.Context r7) {
        /*
            java.lang.Class<com.facebook.secure.switchoff.DefaultSwitchOffs> r0 = com.facebook.secure.switchoff.DefaultSwitchOffs.class
            monitor-enter(r0)
            com.facebook.secure.switchoff.IntentSwitchOff$Config r1 = com.facebook.secure.switchoff.DefaultSwitchOffs.mConfig     // Catch: java.lang.Throwable -> L59
            if (r1 != 0) goto L57
            android.os.StrictMode$ThreadPolicy r1 = android.os.StrictMode.allowThreadDiskWrites()     // Catch: java.lang.Throwable -> L59
            java.lang.String r2 = "com.facebook.secure.switchoff"
            r3 = 0
            android.content.SharedPreferences r2 = r7.getSharedPreferences(r2, r3)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r3 = "last_criteria"
            java.lang.String r4 = ""
            java.lang.String r3 = r2.getString(r3, r4)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r4 = "last_custom_config"
            java.lang.String r5 = ""
            java.lang.String r4 = r2.getString(r4, r5)     // Catch: java.lang.Throwable -> L3e
            java.lang.String r5 = "last_deeplink_config"
            java.lang.String r6 = ""
            java.lang.String r2 = r2.getString(r5, r6)     // Catch: java.lang.Throwable -> L3e
            com.facebook.secure.switchoff.IntentCriteria[] r7 = com.facebook.secure.switchoff.IntentCriteria.parseIntentCriteria(r3, r7)     // Catch: java.lang.Throwable -> L3e
            com.facebook.secure.switchoff.IntentMatcher[] r3 = com.facebook.secure.switchoff.IntentMatcher.parseConfig(r4)     // Catch: java.lang.Throwable -> L3e
            java.util.Map r2 = com.facebook.secure.switchoff.DeeplinkConfig.parseConfig(r2)     // Catch: java.lang.Throwable -> L3e
            com.facebook.secure.switchoff.DefaultSwitchOffs$3 r4 = new com.facebook.secure.switchoff.DefaultSwitchOffs$3     // Catch: java.lang.Throwable -> L3e
            r4.<init>()     // Catch: java.lang.Throwable -> L3e
            com.facebook.secure.switchoff.DefaultSwitchOffs.mConfig = r4     // Catch: java.lang.Throwable -> L3e
            goto L46
        L3e:
            r7 = move-exception
            java.lang.String r2 = "DefaultSwitchOffs"
            java.lang.String r3 = "Error loading last config"
            android.util.Log.w(r2, r3, r7)     // Catch: java.lang.Throwable -> L52
        L46:
            android.os.StrictMode.setThreadPolicy(r1)     // Catch: java.lang.Throwable -> L59
            com.facebook.secure.switchoff.IntentSwitchOff$Config r7 = com.facebook.secure.switchoff.DefaultSwitchOffs.mConfig     // Catch: java.lang.Throwable -> L59
            if (r7 != 0) goto L57
            com.facebook.secure.switchoff.IntentSwitchOff$Config r7 = com.facebook.secure.switchoff.DefaultSwitchOffs.NO_OP_CONFIG     // Catch: java.lang.Throwable -> L59
            com.facebook.secure.switchoff.DefaultSwitchOffs.mConfig = r7     // Catch: java.lang.Throwable -> L59
            goto L57
        L52:
            r7 = move-exception
            android.os.StrictMode.setThreadPolicy(r1)     // Catch: java.lang.Throwable -> L59
            throw r7     // Catch: java.lang.Throwable -> L59
        L57:
            monitor-exit(r0)
            return
        L59:
            r7 = move-exception
            monitor-exit(r0)
            throw r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.DefaultSwitchOffs.ensureConfig(android.content.Context):void");
    }
}
