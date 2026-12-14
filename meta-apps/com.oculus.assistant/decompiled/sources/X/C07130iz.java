package X;

import android.content.Context;
import android.content.UriMatcher;
import android.net.Uri;
import com.facebook.analytics.structuredlogger.base.USLEBaseShape0S0000000;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0iz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07130iz {
    public C07650ke A00;
    public final Context A01;
    public final UriMatcher A02;

    public static void A04(String str, String str2, int i) {
        USLEBaseShape0S0000000 A00 = A00(str, str2, i);
        if (A00.A00.isSampled()) {
            A00.A00();
        }
    }

    public static final USLEBaseShape0S0000000 A00(String str, String str2, int i) {
        USLEBaseShape0S0000000 uSLEBaseShape0S0000000 = new USLEBaseShape0S0000000(C09740po.A00.mStructuredLogger.A19("assistant_user_settings"));
        C0E3 c0e3 = uSLEBaseShape0S0000000.A00;
        if (c0e3.isSampled()) {
            if (str != null) {
                uSLEBaseShape0S0000000.A01("assistant_user_id", str);
            }
            c0e3.A1E(1L, "setting_category");
            if (str2 == null) {
                str2 = C0S9.A0Z();
            }
            uSLEBaseShape0S0000000.A01("session_id", str2);
            c0e3.A1E(Long.valueOf(i), "event");
        }
        return uSLEBaseShape0S0000000;
    }

    public static final void A03(C07130iz c07130iz, String str, String str2) {
        Context context = c07130iz.A01;
        if (context == null) {
            C0LX.A0H("AssistantTtsContentProviderDetails", "context is null, not notifying selection change");
        } else {
            C0LX.A0H("AssistantTtsContentProviderDetails", "notifySelectionChange for a user");
            context.getContentResolver().notifyChange(C05590eZ.A01(str, str2), null);
        }
    }

    public /* synthetic */ C07130iz(Context context) {
        this.A01 = context;
        UriMatcher uriMatcher = new UriMatcher(-1);
        C0j6 c0j6 = C0j6.PERSONAS_SELECTION;
        uriMatcher.addURI("com.facebook.assistant.common.config.tts", "/*/tts_personas/selection/*", c0j6.ordinal());
        uriMatcher.addURI("com.facebook.assistant.common.config.tts", "/*/tts_personas/selection/*/*", c0j6.ordinal());
        C0j6 c0j62 = C0j6.ALL_PERSONAS;
        uriMatcher.addURI("com.facebook.assistant.common.config.tts", "/*/tts_personas/*", c0j62.ordinal());
        uriMatcher.addURI("com.facebook.assistant.common.config.tts", "/*/tts_personas/*/*", c0j62.ordinal());
        this.A02 = uriMatcher;
    }

    public static final String A01(Uri uri, C0j6 c0j6) {
        List<String> pathSegments;
        int i;
        switch (c0j6.ordinal()) {
            case 0:
                throw AnonymousClass000.A09("Could not parse sessionId for invalid uri");
            case 1:
                pathSegments = uri.getPathSegments();
                C02940Rv.A03(pathSegments);
                i = 3;
                break;
            case 2:
                pathSegments = uri.getPathSegments();
                C02940Rv.A03(pathSegments);
                i = 4;
                break;
            default:
                throw new C09Y();
        }
        String str = i <= pathSegments.size() + (-1) ? pathSegments.get(i) : null;
        if (str != null) {
            return str;
        }
        String A0Z = C0S9.A0Z();
        C0LX.A0F("AssistantTtsContentProviderDetails", AnonymousClass002.A02("SessionId was not included in the Uri, generate one here: ", A0Z));
        return A0Z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0060, code lost:
    
        if (java.lang.Character.digit((int) r5.charAt(0), 10) < 0) goto L27;
     */
    /* JADX WARN: Removed duplicated region for block: B:12:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A02(android.net.Uri r4, X.C0j6 r5) {
        /*
            int r0 = r5.ordinal()
            switch(r0) {
                case 0: goto L6e;
                case 1: goto Ld;
                case 2: goto L16;
                default: goto L7;
            }
        L7:
            X.09Y r0 = new X.09Y
            r0.<init>()
            throw r0
        Ld:
            java.util.List r2 = r4.getPathSegments()
            X.C02940Rv.A03(r2)
            r1 = 2
            goto L1e
        L16:
            java.util.List r2 = r4.getPathSegments()
            X.C02940Rv.A03(r2)
            r1 = 3
        L1e:
            int r0 = r2.size()
            int r0 = r0 + (-1)
            if (r1 > r0) goto L56
            java.lang.Object r5 = r2.get(r1)
        L2a:
            java.lang.String r5 = (java.lang.String) r5
            if (r5 == 0) goto L62
            r4 = 10
            r1 = 0
            X.C0J8.A00()
            int r3 = r5.length()
            if (r3 == 0) goto L62
            r2 = 0
            r0 = 1
            if (r3 == r0) goto L58
            char r1 = r5.charAt(r1)
            r0 = 45
            if (r1 != r0) goto L47
            r2 = 1
        L47:
            if (r2 >= r3) goto L65
            char r0 = r5.charAt(r2)
            int r0 = java.lang.Character.digit(r0, r4)
            if (r0 < 0) goto L62
            int r2 = r2 + 1
            goto L47
        L56:
            r5 = 0
            goto L2a
        L58:
            char r0 = r5.charAt(r1)
            int r0 = java.lang.Character.digit(r0, r4)
            if (r0 >= 0) goto L65
        L62:
            java.lang.String r0 = "User id does not parse as BigInteger"
            goto L70
        L65:
            X.C0J8.A00()
            java.math.BigInteger r0 = new java.math.BigInteger
            r0.<init>(r5, r4)
            return r5
        L6e:
            java.lang.String r0 = "Could not parse userId for invalid uri"
        L70:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07130iz.A02(android.net.Uri, X.0j6):java.lang.String");
    }

    public static final boolean A05(Uri uri) {
        Integer A08;
        List<String> pathSegments = uri.getPathSegments();
        C02940Rv.A03(pathSegments);
        String str = 0 <= pathSegments.size() + (-1) ? pathSegments.get(0) : null;
        if (str == null || (A08 = C00A.A08(str)) == null) {
            throw AnonymousClass000.A09("Could not parse query version in invalid uri");
        }
        if (A08.intValue() <= 1) {
            return false;
        }
        USLEBaseShape0S0000000 A00 = A00(null, null, 7);
        if (A00.A00.isSampled()) {
            C0SA.A0Y(A00, "Query version is higher than 1, aborted");
        }
        return true;
    }

    public static final boolean A06(Map map, Map map2) {
        if (map.size() == map2.size()) {
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                Object key = A0W.getKey();
                Object value = A0W.getValue();
                if (map2.containsKey(key) && C02940Rv.A0D(map2.get(key), value)) {
                }
            }
            return false;
        }
        return true;
    }
}
