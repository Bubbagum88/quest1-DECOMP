package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1eI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1eI {
    /* JADX WARN: Code restructure failed: missing block: B:143:0x028e, code lost:
    
        r17.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x0291, code lost:
    
        if (r6 != false) goto L185;
     */
    /* JADX WARN: Code restructure failed: missing block: B:145:0x0293, code lost:
    
        r0 = "Invalid paramsMapContent: no END marker found";
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x02ba, code lost:
    
        throw kotlin.AnonymousClass001.A01(kotlin.C003303x.A02("could not find configName in configs ", r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:154:0x02c0, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x02c5, code lost:
    
        throw kotlin.C08540qd.A0j(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:204:?, code lost:
    
        throw kotlin.AnonymousClass001.A01(kotlin.C003303x.A02("could not find key in configs ", r7));
     */
    /* JADX WARN: Removed duplicated region for block: B:100:0x01b5 A[Catch: all -> 0x02bb, TryCatch #0 {all -> 0x02bb, blocks: (B:20:0x007b, B:24:0x0085, B:27:0x008f, B:29:0x00a1, B:31:0x00a9, B:33:0x00b1, B:35:0x00b9, B:37:0x00c1, B:41:0x00cc, B:43:0x00d4, B:46:0x00df, B:48:0x00e9, B:50:0x00ef, B:52:0x00f5, B:147:0x029a, B:150:0x02ba, B:53:0x00ff, B:55:0x0105, B:57:0x010b, B:59:0x0111, B:149:0x02b0, B:60:0x011b, B:63:0x0120, B:64:0x0135, B:65:0x013a, B:68:0x0144, B:70:0x015b, B:72:0x015f, B:75:0x0169, B:80:0x017c, B:82:0x017f, B:84:0x018d, B:87:0x0198, B:89:0x019e, B:97:0x01af, B:85:0x0192, B:100:0x01b5, B:102:0x01bd, B:106:0x01d2, B:108:0x01da, B:110:0x01e7, B:114:0x01fc, B:119:0x020a, B:124:0x0222, B:125:0x0226, B:128:0x0231, B:109:0x01e1, B:78:0x0174, B:148:0x02a5, B:129:0x0237, B:132:0x024c, B:134:0x024f, B:136:0x0257, B:137:0x025d, B:138:0x0280), top: B:168:0x007b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:103:0x01c4  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x01e1 A[Catch: all -> 0x02bb, TryCatch #0 {all -> 0x02bb, blocks: (B:20:0x007b, B:24:0x0085, B:27:0x008f, B:29:0x00a1, B:31:0x00a9, B:33:0x00b1, B:35:0x00b9, B:37:0x00c1, B:41:0x00cc, B:43:0x00d4, B:46:0x00df, B:48:0x00e9, B:50:0x00ef, B:52:0x00f5, B:147:0x029a, B:150:0x02ba, B:53:0x00ff, B:55:0x0105, B:57:0x010b, B:59:0x0111, B:149:0x02b0, B:60:0x011b, B:63:0x0120, B:64:0x0135, B:65:0x013a, B:68:0x0144, B:70:0x015b, B:72:0x015f, B:75:0x0169, B:80:0x017c, B:82:0x017f, B:84:0x018d, B:87:0x0198, B:89:0x019e, B:97:0x01af, B:85:0x0192, B:100:0x01b5, B:102:0x01bd, B:106:0x01d2, B:108:0x01da, B:110:0x01e7, B:114:0x01fc, B:119:0x020a, B:124:0x0222, B:125:0x0226, B:128:0x0231, B:109:0x01e1, B:78:0x0174, B:148:0x02a5, B:129:0x0237, B:132:0x024c, B:134:0x024f, B:136:0x0257, B:137:0x025d, B:138:0x0280), top: B:168:0x007b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:119:0x020a A[Catch: all -> 0x02bb, PHI: r9
      0x020a: PHI (r9v9 boolean) = (r9v8 boolean), (r9v10 boolean) binds: [B:116:0x0205, B:118:0x0208] A[DONT_GENERATE, DONT_INLINE], TRY_ENTER, TryCatch #0 {all -> 0x02bb, blocks: (B:20:0x007b, B:24:0x0085, B:27:0x008f, B:29:0x00a1, B:31:0x00a9, B:33:0x00b1, B:35:0x00b9, B:37:0x00c1, B:41:0x00cc, B:43:0x00d4, B:46:0x00df, B:48:0x00e9, B:50:0x00ef, B:52:0x00f5, B:147:0x029a, B:150:0x02ba, B:53:0x00ff, B:55:0x0105, B:57:0x010b, B:59:0x0111, B:149:0x02b0, B:60:0x011b, B:63:0x0120, B:64:0x0135, B:65:0x013a, B:68:0x0144, B:70:0x015b, B:72:0x015f, B:75:0x0169, B:80:0x017c, B:82:0x017f, B:84:0x018d, B:87:0x0198, B:89:0x019e, B:97:0x01af, B:85:0x0192, B:100:0x01b5, B:102:0x01bd, B:106:0x01d2, B:108:0x01da, B:110:0x01e7, B:114:0x01fc, B:119:0x020a, B:124:0x0222, B:125:0x0226, B:128:0x0231, B:109:0x01e1, B:78:0x0174, B:148:0x02a5, B:129:0x0237, B:132:0x024c, B:134:0x024f, B:136:0x0257, B:137:0x025d, B:138:0x0280), top: B:168:0x007b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0280 A[Catch: all -> 0x02bb, TryCatch #0 {all -> 0x02bb, blocks: (B:20:0x007b, B:24:0x0085, B:27:0x008f, B:29:0x00a1, B:31:0x00a9, B:33:0x00b1, B:35:0x00b9, B:37:0x00c1, B:41:0x00cc, B:43:0x00d4, B:46:0x00df, B:48:0x00e9, B:50:0x00ef, B:52:0x00f5, B:147:0x029a, B:150:0x02ba, B:53:0x00ff, B:55:0x0105, B:57:0x010b, B:59:0x0111, B:149:0x02b0, B:60:0x011b, B:63:0x0120, B:64:0x0135, B:65:0x013a, B:68:0x0144, B:70:0x015b, B:72:0x015f, B:75:0x0169, B:80:0x017c, B:82:0x017f, B:84:0x018d, B:87:0x0198, B:89:0x019e, B:97:0x01af, B:85:0x0192, B:100:0x01b5, B:102:0x01bd, B:106:0x01d2, B:108:0x01da, B:110:0x01e7, B:114:0x01fc, B:119:0x020a, B:124:0x0222, B:125:0x0226, B:128:0x0231, B:109:0x01e1, B:78:0x0174, B:148:0x02a5, B:129:0x0237, B:132:0x024c, B:134:0x024f, B:136:0x0257, B:137:0x025d, B:138:0x0280), top: B:168:0x007b, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00db  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.List A00(java.lang.String r38, boolean r39) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 779
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1eI.A00(java.lang.String, boolean):java.util.List");
    }

    public static Map<String, C1gC> A01(String str, int i) {
        HashMap mapA0l = AnonymousClass000.A0l();
        int length = str.length();
        if (length >= 3 && str.contains(LogCatCollector.NEWLINE) && str.substring(str.lastIndexOf(LogCatCollector.NEWLINE, length - 2)).contains("END")) {
            for (C1gC c1gC : A00(str, true)) {
                if (i == 0 || c1gC.A08 == i) {
                    String str2 = c1gC.A00;
                    if (C1eJ.A00(str2)) {
                        String str3 = c1gC.A01;
                        if (C1eJ.A01(str3)) {
                            mapA0l.put(C003303x.A09(str2, ":", str3), c1gC);
                        }
                    }
                }
            }
        } else {
            C0Qr.A0D("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
        }
        return mapA0l;
    }
}
