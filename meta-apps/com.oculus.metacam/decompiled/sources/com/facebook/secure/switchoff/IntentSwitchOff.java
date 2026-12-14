package com.facebook.secure.switchoff;

import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public abstract class IntentSwitchOff<EndpointType> {
    public final Config mConfig;

    public interface Config {
        IntentMatcher[] getCustomIntentConfig();

        IntentCriteria[] getIntentCriteria();

        boolean shouldCheckSwitch();
    }

    public abstract void kill(EndpointType endpointtype, Intent intent);

    public IntentSwitchOff(Config config) {
        this.mConfig = config;
    }

    public boolean check(Context context, EndpointType endpointtype, Intent intent) {
        return check(context, endpointtype, intent, null);
    }

    /* JADX WARN: Removed duplicated region for block: B:66:0x00bf A[LOOP:1: B:46:0x0086->B:66:0x00bf, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x00be A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean check(android.content.Context r14, EndpointType r15, android.content.Intent r16, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r17) {
        /*
            r13 = this;
            com.facebook.secure.switchoff.IntentSwitchOff$Config r8 = r13.mConfig
            boolean r0 = r8.shouldCheckSwitch()
            if (r0 == 0) goto Lc8
            com.facebook.secure.switchoff.IntentMatcher[] r7 = r8.getCustomIntentConfig()
            r12 = 0
            if (r7 == 0) goto L79
            int r6 = r7.length
            if (r6 <= 0) goto L79
            r5 = 0
        L13:
            if (r5 >= r6) goto L79
            r4 = r7[r5]
            r3 = r16
            java.util.regex.Pattern r1 = r4.mEndpointClassNamePattern
            if (r1 == 0) goto L6e
            java.lang.Class r0 = r15.getClass()
            java.lang.String r0 = r0.getName()
            java.util.regex.Matcher r0 = r1.matcher(r0)
            boolean r0 = r0.matches()
            if (r0 != 0) goto L6e
            r0 = 0
        L30:
            r11 = 0
            if (r0 == 0) goto L76
            com.facebook.secure.trustedapp.AppIdentity r10 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(r14, r3)     // Catch: org.json.JSONException -> L76
            com.facebook.secure.switchoff.IntentFieldMatcher r9 = r4.mCallerInfoMatcher     // Catch: org.json.JSONException -> L76
            if (r9 == 0) goto L70
            if (r10 == 0) goto L76
            org.json.JSONObject r2 = new org.json.JSONObject     // Catch: org.json.JSONException -> L76
            r2.<init>()     // Catch: org.json.JSONException -> L76
            int r1 = r10.uid     // Catch: org.json.JSONException -> L76
            java.lang.String r0 = "caller_uid"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L76
            java.lang.String r1 = r10.getPackageName()     // Catch: org.json.JSONException -> L76
            if (r1 == 0) goto L54
            java.lang.String r0 = "caller_package_name"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L76
        L54:
            java.lang.String r1 = r10.versionName     // Catch: org.json.JSONException -> L76
            if (r1 == 0) goto L5d
            java.lang.String r0 = "caller_version_name"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L76
        L5d:
            java.lang.String r1 = r10.domainName     // Catch: org.json.JSONException -> L76
            if (r1 == 0) goto L66
            java.lang.String r0 = "caller_domain"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L76
        L66:
            r0 = 0
            boolean r0 = r9.match(r2, r0)     // Catch: org.json.JSONException -> L76
            if (r0 != 0) goto L70
            goto L76
        L6e:
            r0 = 1
            goto L30
        L70:
            r0 = r17
            boolean r11 = r4.matchIntentFieldAndUri(r3, r0)
        L76:
            if (r11 == 0) goto L7d
            r12 = 1
        L79:
            r9 = 0
            if (r12 == 0) goto L80
            return r9
        L7d:
            int r5 = r5 + 1
            goto L13
        L80:
            com.facebook.secure.switchoff.IntentCriteria[] r7 = r8.getIntentCriteria()
            int r6 = r7.length
            r5 = 0
        L86:
            if (r5 >= r6) goto Lc8
            r8 = r7[r5]
            java.lang.String r1 = r8.mEndpointClassName
            if (r1 == 0) goto Lc6
            java.lang.Class r0 = r15.getClass()
            java.lang.String r0 = r0.getName()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto Lc6
            r0 = 0
        L9d:
            if (r0 == 0) goto Lc4
            r4 = r16
            android.content.IntentFilter r3 = r8.mIntentFilter
            r1 = 1
            if (r3 == 0) goto Lb9
            android.content.ContentResolver r2 = r8.mResolver
            r1 = 0
            java.lang.String r0 = "TAG"
            int r0 = r3.match(r2, r4, r9, r0)
            if (r0 <= 0) goto Lb2
            r1 = 1
        Lb2:
            boolean r0 = r8.mNegativeIntentFilter
            if (r0 == 0) goto Lb9
            if (r1 != 0) goto Lc2
            r1 = 1
        Lb9:
            if (r1 == 0) goto Lc4
            r0 = 1
        Lbc:
            if (r0 == 0) goto Lbf
            return r9
        Lbf:
            int r5 = r5 + 1
            goto L86
        Lc2:
            r1 = 0
            goto Lb9
        Lc4:
            r0 = 0
            goto Lbc
        Lc6:
            r0 = 1
            goto L9d
        Lc8:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentSwitchOff.check(android.content.Context, java.lang.Object, android.content.Intent, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }
}
