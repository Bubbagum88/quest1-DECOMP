package X;

import android.content.Context;
import java.util.Map;

/* renamed from: X.1UP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1UP {
    /* JADX WARN: Removed duplicated region for block: B:11:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0161  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1UQ A00(X.C1UU r13) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 379
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1UP.A00(X.1UU):X.1UQ");
    }

    /* JADX WARN: Code restructure failed: missing block: B:216:0x0563, code lost:
    
        r11 = X.AbstractC10410d4.A0O("Unexpected header in param defaults file : <", r11, ">");
        r2 = new X.C1WO(r34, X.C1VU.A0E, X.C1WM.A02);
        X.C18D.A0C("DeviceConfigTelemetryLogger", "%s: %s", r11, "params_default.txt");
        r2.A00 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:217:0x0583, code lost:
    
        if (r2.A03 == false) goto L226;
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x0585, code lost:
    
        r2.A0E(r11);
        r2.A02();
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:164:0x045e A[Catch: Exception -> 0x04c7, TryCatch #11 {Exception -> 0x04c7, blocks: (B:161:0x044d, B:162:0x0458, B:164:0x045e, B:166:0x046d, B:168:0x0473, B:170:0x047b, B:172:0x0487, B:174:0x048f, B:175:0x0492, B:177:0x049e, B:179:0x04a6, B:180:0x04a9, B:182:0x04b1, B:183:0x04bf), top: B:261:0x044d }] */
    /* JADX WARN: Removed duplicated region for block: B:199:0x04f1  */
    /* JADX WARN: Removed duplicated region for block: B:203:0x0509  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x0550  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x05c3 A[Catch: IOException -> 0x05e5, LOOP:5: B:227:0x05bd->B:229:0x05c3, LOOP_END, TRY_LEAVE, TryCatch #8 {IOException -> 0x05e5, blocks: (B:207:0x052f, B:226:0x05b2, B:227:0x05bd, B:229:0x05c3, B:234:0x05e4, B:233:0x05e1, B:231:0x05dc, B:208:0x054a, B:212:0x0553, B:214:0x055b, B:216:0x0563, B:218:0x0585, B:220:0x058e, B:222:0x0594, B:224:0x059e, B:225:0x05aa), top: B:256:0x052f, inners: #0, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:242:0x0620 A[LOOP:6: B:240:0x061a->B:242:0x0620, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:286:0x05b2 A[EDGE_INSN: B:286:0x05b2->B:226:0x05b2 BREAK  A[LOOP:4: B:263:0x054a->B:294:0x054a], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02b5  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1W8 A01(android.content.Context r34, X.C27671Vm r35, X.C1UV r36, boolean r37) {
        /*
            Method dump skipped, instructions count: 1612
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1UP.A01(android.content.Context, X.1Vm, X.1UV, boolean):X.1W8");
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/util/Map<Ljava/lang/String;LX/1UT;>;Ljava/lang/String;Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)V */
    public static void A02(Context context, String str, String str2, Map map, Map map2) {
        C1UT c1ut = (C1UT) map.get(str);
        if (c1ut == null) {
            C18D.A0C("ParamsMapLoader", "Can't set default for unknown param '%s'", str);
            return;
        }
        int i = c1ut.A05;
        try {
            if (i == 1) {
                map2.put(str, Boolean.valueOf(Boolean.parseBoolean(str2)));
                return;
            }
            if (i == 2) {
                map2.put(str, Long.valueOf(Long.parseLong(str2)));
                return;
            }
            if (i == 3) {
                map2.put(str, str2);
            } else if (i != 4) {
                C18D.A0C("ParamsMapLoader", "Unsupported param type %s", Integer.valueOf(i));
            } else {
                map2.put(str, Double.valueOf(Double.parseDouble(str2)));
            }
        } catch (NumberFormatException unused) {
            String strA0P = AbstractC10410d4.A0P("Cannot convert default value '", str2, "' to type ", i);
            C12060fs.A0P(str, 2);
            C1WO c1wo = new C1WO(context, C1VU.A05, C1WM.A02);
            C18D.A0C("DeviceConfigTelemetryLogger", "%s: %s", strA0P, str);
            c1wo.A00 = true;
            if (c1wo.A03) {
                c1wo.A0E(strA0P);
                c1wo.A0I(str);
                c1wo.A02();
            }
        }
    }
}
