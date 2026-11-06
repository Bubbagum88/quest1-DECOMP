package X;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0v7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19540v7 {
    public final Map<String, C19560v9> A00;
    public final C19550v8 A01;
    public final C19530v6[] A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;LX/0v9;>;[LX/0v6;LX/0v8;)V */
    public C19540v7(C19550v8 c19550v8, Map map, C19530v6[] c19530v6Arr) {
        this.A00 = map;
        this.A02 = c19530v6Arr;
        this.A01 = c19550v8;
    }

    public static C19540v7 A00(JSONObject jSONObject) {
        String string;
        if (jSONObject == null) {
            return null;
        }
        HashMap mapA0w = AnonymousClass000.A0w();
        C19530v6[] c19530v6ArrA00 = new C19530v6[0];
        try {
            Iterator<String> itKeys = jSONObject.keys();
            C19550v8 c19550v8A00 = null;
            while (itKeys.hasNext()) {
                String strA0k = AnonymousClass001.A0k(itKeys);
                if (!strA0k.equals("selector_config")) {
                    if (strA0k.equals("clip_data")) {
                        c19550v8A00 = C19550v8.A00(jSONObject.getJSONObject("clip_data"));
                    } else if (jSONObject.has(strA0k)) {
                        mapA0w.put(strA0k, C19560v9.A00(jSONObject.get(strA0k)));
                    }
                }
            }
            if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                c19530v6ArrA00 = C19530v6.A00(string);
            }
            if (mapA0w.isEmpty()) {
                return null;
            }
            return c19530v6ArrA00.length > 0 ? new C19540v7(c19550v8A00, mapA0w, c19530v6ArrA00) : new C19540v7(c19550v8A00, mapA0w, null);
        } catch (IllegalArgumentException | JSONException unused) {
            return null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:142:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00fe, code lost:
    
        r6 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0100, code lost:
    
        if (r6 == null) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0106, code lost:
    
        if (r15.has("clip_data") == false) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0108, code lost:
    
        r7 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x010c, code lost:
    
        if (r7 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x010e, code lost:
    
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0113, code lost:
    
        if (r5 >= r7.length()) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0115, code lost:
    
        r4 = r7.getJSONObject(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0119, code lost:
    
        r3 = X.AnonymousClass002.A10(r6.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0123, code lost:
    
        if (r3.hasNext() == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0125, code lost:
    
        r0 = X.AnonymousClass001.A0x(r3);
        r2 = X.AnonymousClass001.A0m(r0);
        r1 = (X.C19560v9) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0137, code lost:
    
        if (r4.has(r2) == false) goto L136;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0141, code lost:
    
        if (X.C19560v9.A01(r1, r4.getString(r2)) != false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0146, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0148, code lost:
    
        if (r3 == null) goto L98;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x014a, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x014b, code lost:
    
        if (r2 <= 0) goto L142;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x014d, code lost:
    
        if (r14 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x014f, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x0156, code lost:
    
        if (r3[r1].A01(r14) == false) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x0158, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x015a, code lost:
    
        if (r1 >= r2) goto L140;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0160, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, org.json.JSONObject r15) throws org.json.JSONException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 354
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19540v7.A01(android.content.Intent, org.json.JSONObject):boolean");
    }
}
