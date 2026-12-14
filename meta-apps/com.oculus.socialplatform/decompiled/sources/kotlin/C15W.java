package kotlin;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.15W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15W {
    public final Map<String, C068715a> A00;

    @Nullable
    public final C068815b A01;

    @Nullable
    public final C15X[] A02;

    @Nullable
    public static C15W A00(@Nullable JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap A0p = AnonymousClass001.A0p();
            C15X[] c15xArr = new C15X[0];
            try {
                Iterator<String> keys = jSONObject.keys();
                C068815b c068815b = null;
                while (keys.hasNext()) {
                    String A0d = AnonymousClass001.A0d(keys);
                    if (!A0d.equals("selector_config")) {
                        if (A0d.equals("clip_data")) {
                            c068815b = C068815b.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(A0d)) {
                            A0p.put(A0d, C068715a.A00(jSONObject.get(A0d)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    c15xArr = C15X.A00(string);
                }
                if (!A0p.isEmpty()) {
                    return c15xArr.length > 0 ? new C15W(c068815b, A0p, c15xArr) : new C15W(c068815b, A0p, null);
                }
            } catch (IllegalArgumentException | JSONException unused) {
                return null;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0106, code lost:
    
        if (r15.has("clip_data") == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x0108, code lost:
    
        r8 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x010c, code lost:
    
        if (r8 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x010e, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0113, code lost:
    
        if (r6 >= r8.length()) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0115, code lost:
    
        r5 = r8.getJSONObject(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0119, code lost:
    
        r3 = kotlin.AnonymousClass001.A0t(r7.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0123, code lost:
    
        if (r3.hasNext() == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0125, code lost:
    
        r0 = kotlin.AnonymousClass001.A0w(r3);
        r2 = kotlin.AnonymousClass001.A0f(r0);
        r1 = (kotlin.C068715a) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0137, code lost:
    
        if (r5.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0141, code lost:
    
        if (kotlin.C068715a.A01(r1, r5.getString(r2)) != false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0146, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0148, code lost:
    
        if (r3 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x014a, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x014b, code lost:
    
        if (r2 <= 0) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x014d, code lost:
    
        if (r14 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x014f, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0156, code lost:
    
        if (r3[r1].A01(r14, null) == false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0158, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x015a, code lost:
    
        if (r1 >= r2) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0160, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x00fe, code lost:
    
        r7 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0100, code lost:
    
        if (r7 == null) goto L84;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, @javax.annotation.Nullable org.json.JSONObject r15) {
        /*
            Method dump skipped, instructions count: 354
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C15W.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;LX/15a;>;[LX/15X;LX/15b;)V */
    public C15W(C068815b c068815b, @Nullable Map map, @Nullable C15X[] c15xArr) {
        this.A00 = map;
        this.A02 = c15xArr;
        this.A01 = c068815b;
    }
}
