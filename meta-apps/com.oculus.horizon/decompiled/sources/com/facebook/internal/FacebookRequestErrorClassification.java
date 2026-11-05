package com.facebook.internal;

import com.facebook.FacebookRequestError;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FacebookRequestErrorClassification {
    public static final int EC_APP_TOO_MANY_CALLS = 4;
    public static final int EC_INVALID_SESSION = 102;
    public static final int EC_INVALID_TOKEN = 190;
    public static final int EC_RATE = 9;
    public static final int EC_SERVICE_UNAVAILABLE = 2;
    public static final int EC_TOO_MANY_USER_ACTION_CALLS = 341;
    public static final int EC_USER_TOO_MANY_CALLS = 17;
    public static final String KEY_LOGIN_RECOVERABLE = "login_recoverable";
    public static final String KEY_NAME = "name";
    public static final String KEY_OTHER = "other";
    public static final String KEY_RECOVERY_MESSAGE = "recovery_message";
    public static final String KEY_TRANSIENT = "transient";
    public static FacebookRequestErrorClassification defaultInstance;
    public final Map<Integer, Set<Integer>> loginRecoverableErrors;
    public final String loginRecoverableRecoveryMessage;
    public final Map<Integer, Set<Integer>> otherErrors;
    public final String otherRecoveryMessage;
    public final Map<Integer, Set<Integer>> transientErrors;
    public final String transientRecoveryMessage;

    public static FacebookRequestErrorClassification createFromJSON(JSONArray jSONArray) {
        String strOptString;
        if (jSONArray == null) {
            return null;
        }
        Map<Integer, Set<Integer>> jSONDefinition = null;
        Map<Integer, Set<Integer>> jSONDefinition2 = null;
        Map<Integer, Set<Integer>> jSONDefinition3 = null;
        String strOptString2 = null;
        String strOptString3 = null;
        String strOptString4 = null;
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObjectOptJSONObject = jSONArray.optJSONObject(i);
            if (jSONObjectOptJSONObject != null && (strOptString = jSONObjectOptJSONObject.optString("name")) != null) {
                if (strOptString.equalsIgnoreCase(KEY_OTHER)) {
                    strOptString2 = jSONObjectOptJSONObject.optString(KEY_RECOVERY_MESSAGE, null);
                    jSONDefinition = parseJSONDefinition(jSONObjectOptJSONObject);
                } else if (strOptString.equalsIgnoreCase(KEY_TRANSIENT)) {
                    strOptString3 = jSONObjectOptJSONObject.optString(KEY_RECOVERY_MESSAGE, null);
                    jSONDefinition2 = parseJSONDefinition(jSONObjectOptJSONObject);
                } else if (strOptString.equalsIgnoreCase(KEY_LOGIN_RECOVERABLE)) {
                    strOptString4 = jSONObjectOptJSONObject.optString(KEY_RECOVERY_MESSAGE, null);
                    jSONDefinition3 = parseJSONDefinition(jSONObjectOptJSONObject);
                }
            }
        }
        return new FacebookRequestErrorClassification(jSONDefinition, jSONDefinition2, jSONDefinition3, strOptString2, strOptString3, strOptString4);
    }

    /* renamed from: com.facebook.internal.FacebookRequestErrorClassification$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$FacebookRequestError$Category;

        static {
            int[] iArr = new int[FacebookRequestError.Category.values().length];
            $SwitchMap$com$facebook$FacebookRequestError$Category = iArr;
            try {
                iArr[FacebookRequestError.Category.OTHER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FacebookRequestError.Category.LOGIN_RECOVERABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FacebookRequestError.Category.TRANSIENT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static synchronized FacebookRequestErrorClassification getDefaultErrorClassification() {
        FacebookRequestErrorClassification defaultErrorClassificationImpl;
        defaultErrorClassificationImpl = defaultInstance;
        if (defaultErrorClassificationImpl == null) {
            defaultErrorClassificationImpl = getDefaultErrorClassificationImpl();
            defaultInstance = defaultErrorClassificationImpl;
        }
        return defaultErrorClassificationImpl;
    }

    public static FacebookRequestErrorClassification getDefaultErrorClassificationImpl() {
        return new FacebookRequestErrorClassification(null, new HashMap<Integer, Set<Integer>>() { // from class: com.facebook.internal.FacebookRequestErrorClassification.1
            {
                put(2, null);
                put(4, null);
                put(9, null);
                put(17, null);
                put(Integer.valueOf(FacebookRequestErrorClassification.EC_TOO_MANY_USER_ACTION_CALLS), null);
            }
        }, new HashMap<Integer, Set<Integer>>() { // from class: com.facebook.internal.FacebookRequestErrorClassification.2
            {
                put(Integer.valueOf(FacebookRequestErrorClassification.EC_INVALID_SESSION), null);
                put(190, null);
            }
        }, null, null, null);
    }

    public static Map<Integer, Set<Integer>> parseJSONDefinition(JSONObject jSONObject) {
        int iOptInt;
        HashSet hashSetA03;
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("items");
        if (jSONArrayOptJSONArray.length() == 0) {
            return null;
        }
        HashMap mapA0l = AnonymousClass000.A0l();
        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
            JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
            if (jSONObjectOptJSONObject != null && (iOptInt = jSONObjectOptJSONObject.optInt("code")) != 0) {
                JSONArray jSONArrayOptJSONArray2 = jSONObjectOptJSONObject.optJSONArray("subcodes");
                if (jSONArrayOptJSONArray2 == null || jSONArrayOptJSONArray2.length() <= 0) {
                    hashSetA03 = null;
                } else {
                    hashSetA03 = AnonymousClass001.A03();
                    for (int i2 = 0; i2 < jSONArrayOptJSONArray2.length(); i2++) {
                        int iOptInt2 = jSONArrayOptJSONArray2.optInt(i2);
                        if (iOptInt2 != 0) {
                            hashSetA03.add(Integer.valueOf(iOptInt2));
                        }
                    }
                }
                C08530qc.A1L(hashSetA03, mapA0l, iOptInt);
            }
        }
        return mapA0l;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0066, code lost:
    
        if (r1.contains(java.lang.Integer.valueOf(r4)) != false) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.FacebookRequestError.Category classify(int r3, int r4, boolean r5) {
        /*
            r2 = this;
            if (r5 != 0) goto L68
            java.util.Map<java.lang.Integer, java.util.Set<java.lang.Integer>> r0 = r2.otherErrors
            if (r0 == 0) goto L25
            java.lang.Integer r1 = java.lang.Integer.valueOf(r3)
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L25
            java.util.Map<java.lang.Integer, java.util.Set<java.lang.Integer>> r0 = r2.otherErrors
            java.util.Set r1 = kotlin.C08540qd.A0x(r1, r0)
            if (r1 == 0) goto L22
            java.lang.Integer r0 = java.lang.Integer.valueOf(r4)
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L25
        L22:
            com.facebook.FacebookRequestError$Category r0 = com.facebook.FacebookRequestError.Category.OTHER
            return r0
        L25:
            java.util.Map<java.lang.Integer, java.util.Set<java.lang.Integer>> r0 = r2.loginRecoverableErrors
            if (r0 == 0) goto L48
            java.lang.Integer r1 = java.lang.Integer.valueOf(r3)
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L48
            java.util.Map<java.lang.Integer, java.util.Set<java.lang.Integer>> r0 = r2.loginRecoverableErrors
            java.util.Set r1 = kotlin.C08540qd.A0x(r1, r0)
            if (r1 == 0) goto L45
            java.lang.Integer r0 = java.lang.Integer.valueOf(r4)
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L48
        L45:
            com.facebook.FacebookRequestError$Category r0 = com.facebook.FacebookRequestError.Category.LOGIN_RECOVERABLE
            return r0
        L48:
            java.util.Map<java.lang.Integer, java.util.Set<java.lang.Integer>> r0 = r2.transientErrors
            if (r0 == 0) goto L22
            java.lang.Integer r1 = java.lang.Integer.valueOf(r3)
            boolean r0 = r0.containsKey(r1)
            if (r0 == 0) goto L22
            java.util.Map<java.lang.Integer, java.util.Set<java.lang.Integer>> r0 = r2.transientErrors
            java.util.Set r1 = kotlin.C08540qd.A0x(r1, r0)
            if (r1 == 0) goto L68
            java.lang.Integer r0 = java.lang.Integer.valueOf(r4)
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L22
        L68:
            com.facebook.FacebookRequestError$Category r0 = com.facebook.FacebookRequestError.Category.TRANSIENT
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.internal.FacebookRequestErrorClassification.classify(int, int, boolean):com.facebook.FacebookRequestError$Category");
    }

    public FacebookRequestErrorClassification(Map<Integer, Set<Integer>> map, Map<Integer, Set<Integer>> map2, Map<Integer, Set<Integer>> map3, String str, String str2, String str3) {
        this.otherErrors = map;
        this.transientErrors = map2;
        this.loginRecoverableErrors = map3;
        this.otherRecoveryMessage = str;
        this.transientRecoveryMessage = str2;
        this.loginRecoverableRecoveryMessage = str3;
    }

    public Map<Integer, Set<Integer>> getLoginRecoverableErrors() {
        return this.loginRecoverableErrors;
    }

    public Map<Integer, Set<Integer>> getOtherErrors() {
        return this.otherErrors;
    }

    public String getRecoveryMessage(FacebookRequestError.Category category) {
        switch (category) {
            case LOGIN_RECOVERABLE:
                return this.loginRecoverableRecoveryMessage;
            case OTHER:
                return this.otherRecoveryMessage;
            case TRANSIENT:
                return this.transientRecoveryMessage;
            default:
                return null;
        }
    }

    public Map<Integer, Set<Integer>> getTransientErrors() {
        return this.transientErrors;
    }
}
