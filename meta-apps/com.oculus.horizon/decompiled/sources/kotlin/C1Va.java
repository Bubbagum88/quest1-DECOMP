package kotlin;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Va, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Va {
    public final Map<String, C1Vd> A00;

    @Nullable
    public final C1Vc A01;

    @Nullable
    public final C1VZ[] A02;

    @Nullable
    public static C1Va A00(@Nullable JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap mapA0l = AnonymousClass000.A0l();
            C1VZ[] c1vzArrA01 = new C1VZ[0];
            try {
                Iterator<String> itKeys = jSONObject.keys();
                C1Vc c1VcA00 = null;
                while (itKeys.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(itKeys);
                    if (!strA0Z.equals("selector_config")) {
                        if (strA0Z.equals("clip_data")) {
                            c1VcA00 = C1Vc.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(strA0Z)) {
                            mapA0l.put(strA0Z, C1Vd.A00(jSONObject.get(strA0Z)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    c1vzArrA01 = C1VZ.A01(string);
                }
                if (!mapA0l.isEmpty()) {
                    return c1vzArrA01.length > 0 ? new C1Va(c1VcA00, mapA0l, c1vzArrA01) : new C1Va(c1VcA00, mapA0l, null);
                }
            } catch (IllegalArgumentException | JSONException unused) {
                return null;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:141:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00fe, code lost:
    
        r7 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0100, code lost:
    
        if (r7 == null) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0106, code lost:
    
        if (r15.has("clip_data") == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0108, code lost:
    
        r8 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x010c, code lost:
    
        if (r8 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x010e, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0113, code lost:
    
        if (r6 >= r8.length()) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0115, code lost:
    
        r5 = r8.getJSONObject(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0119, code lost:
    
        r3 = kotlin.AnonymousClass000.A0n(r7.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0123, code lost:
    
        if (r3.hasNext() == false) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0125, code lost:
    
        r0 = kotlin.AnonymousClass000.A0p(r3);
        r2 = kotlin.AnonymousClass000.A0a(r0);
        r1 = (kotlin.C1Vd) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0137, code lost:
    
        if (r5.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0141, code lost:
    
        if (kotlin.C1Vd.A01(r1, r5.getString(r2)) != false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0146, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0148, code lost:
    
        if (r3 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x014a, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x014b, code lost:
    
        if (r2 <= 0) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x014d, code lost:
    
        if (r14 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x014f, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0156, code lost:
    
        if (r3[r1].A02(r14, null) == false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x0158, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x015a, code lost:
    
        if (r1 >= r2) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0160, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, @javax.annotation.Nullable org.json.JSONObject r15) throws org.json.JSONException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 354
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Va.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;LX/1Vd;>;[LX/1VZ;LX/1Vc;)V */
    public C1Va(C1Vc c1Vc, @Nullable Map map, @Nullable C1VZ[] c1vzArr) {
        this.A00 = map;
        this.A02 = c1vzArr;
        this.A01 = c1Vc;
    }
}
