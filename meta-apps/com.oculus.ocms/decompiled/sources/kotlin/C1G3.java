package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1G3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1G3 {
    /* JADX WARN: Code restructure failed: missing block: B:145:0x02a2, code lost:
    
        r17.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x02a5, code lost:
    
        if (r6 != false) goto L186;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x02a7, code lost:
    
        r0 = "Invalid paramsMapContent: no END marker found";
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x02ce, code lost:
    
        throw kotlin.C04780kz.A0o(kotlin.AnonymousClass008.A06("could not find configName in configs ", r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x02d4, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x02da, code lost:
    
        throw new java.lang.RuntimeException(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:?, code lost:
    
        throw kotlin.C04780kz.A0o(kotlin.AnonymousClass008.A06("could not find key in configs ", r8));
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x01ca A[Catch: all -> 0x02cf, TryCatch #2 {all -> 0x02cf, blocks: (B:20:0x007d, B:24:0x0087, B:27:0x0091, B:29:0x00a3, B:31:0x00ab, B:33:0x00b3, B:35:0x00bb, B:37:0x00c3, B:41:0x00ce, B:43:0x00d6, B:46:0x00e1, B:48:0x00eb, B:50:0x00f3, B:52:0x00f9, B:149:0x02ae, B:152:0x02ce, B:53:0x0103, B:55:0x0109, B:57:0x0111, B:59:0x0117, B:151:0x02c4, B:60:0x0121, B:63:0x0126, B:64:0x013f, B:65:0x0145, B:68:0x014f, B:70:0x0166, B:72:0x016a, B:75:0x0174, B:80:0x0187, B:82:0x018a, B:84:0x0198, B:87:0x01a7, B:89:0x01ad, B:99:0x01c4, B:85:0x019f, B:102:0x01ca, B:104:0x01d2, B:108:0x01e7, B:110:0x01ef, B:112:0x01fc, B:116:0x0211, B:121:0x021f, B:126:0x0237, B:127:0x023b, B:130:0x0248, B:111:0x01f6, B:78:0x017f, B:150:0x02b9, B:131:0x024c, B:134:0x0261, B:136:0x0264, B:138:0x026c, B:139:0x0272, B:140:0x0293), top: B:173:0x007d, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:105:0x01d9  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x01f6 A[Catch: all -> 0x02cf, TryCatch #2 {all -> 0x02cf, blocks: (B:20:0x007d, B:24:0x0087, B:27:0x0091, B:29:0x00a3, B:31:0x00ab, B:33:0x00b3, B:35:0x00bb, B:37:0x00c3, B:41:0x00ce, B:43:0x00d6, B:46:0x00e1, B:48:0x00eb, B:50:0x00f3, B:52:0x00f9, B:149:0x02ae, B:152:0x02ce, B:53:0x0103, B:55:0x0109, B:57:0x0111, B:59:0x0117, B:151:0x02c4, B:60:0x0121, B:63:0x0126, B:64:0x013f, B:65:0x0145, B:68:0x014f, B:70:0x0166, B:72:0x016a, B:75:0x0174, B:80:0x0187, B:82:0x018a, B:84:0x0198, B:87:0x01a7, B:89:0x01ad, B:99:0x01c4, B:85:0x019f, B:102:0x01ca, B:104:0x01d2, B:108:0x01e7, B:110:0x01ef, B:112:0x01fc, B:116:0x0211, B:121:0x021f, B:126:0x0237, B:127:0x023b, B:130:0x0248, B:111:0x01f6, B:78:0x017f, B:150:0x02b9, B:131:0x024c, B:134:0x0261, B:136:0x0264, B:138:0x026c, B:139:0x0272, B:140:0x0293), top: B:173:0x007d, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:121:0x021f A[Catch: all -> 0x02cf, PHI: r9
  0x021f: PHI (r9v9 boolean) = (r9v8 boolean), (r9v10 boolean) binds: [B:118:0x021a, B:120:0x021d] A[DONT_GENERATE, DONT_INLINE], TRY_ENTER, TryCatch #2 {all -> 0x02cf, blocks: (B:20:0x007d, B:24:0x0087, B:27:0x0091, B:29:0x00a3, B:31:0x00ab, B:33:0x00b3, B:35:0x00bb, B:37:0x00c3, B:41:0x00ce, B:43:0x00d6, B:46:0x00e1, B:48:0x00eb, B:50:0x00f3, B:52:0x00f9, B:149:0x02ae, B:152:0x02ce, B:53:0x0103, B:55:0x0109, B:57:0x0111, B:59:0x0117, B:151:0x02c4, B:60:0x0121, B:63:0x0126, B:64:0x013f, B:65:0x0145, B:68:0x014f, B:70:0x0166, B:72:0x016a, B:75:0x0174, B:80:0x0187, B:82:0x018a, B:84:0x0198, B:87:0x01a7, B:89:0x01ad, B:99:0x01c4, B:85:0x019f, B:102:0x01ca, B:104:0x01d2, B:108:0x01e7, B:110:0x01ef, B:112:0x01fc, B:116:0x0211, B:121:0x021f, B:126:0x0237, B:127:0x023b, B:130:0x0248, B:111:0x01f6, B:78:0x017f, B:150:0x02b9, B:131:0x024c, B:134:0x0261, B:136:0x0264, B:138:0x026c, B:139:0x0272, B:140:0x0293), top: B:173:0x007d, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0293 A[Catch: all -> 0x02cf, TryCatch #2 {all -> 0x02cf, blocks: (B:20:0x007d, B:24:0x0087, B:27:0x0091, B:29:0x00a3, B:31:0x00ab, B:33:0x00b3, B:35:0x00bb, B:37:0x00c3, B:41:0x00ce, B:43:0x00d6, B:46:0x00e1, B:48:0x00eb, B:50:0x00f3, B:52:0x00f9, B:149:0x02ae, B:152:0x02ce, B:53:0x0103, B:55:0x0109, B:57:0x0111, B:59:0x0117, B:151:0x02c4, B:60:0x0121, B:63:0x0126, B:64:0x013f, B:65:0x0145, B:68:0x014f, B:70:0x0166, B:72:0x016a, B:75:0x0174, B:80:0x0187, B:82:0x018a, B:84:0x0198, B:87:0x01a7, B:89:0x01ad, B:99:0x01c4, B:85:0x019f, B:102:0x01ca, B:104:0x01d2, B:108:0x01e7, B:110:0x01ef, B:112:0x01fc, B:116:0x0211, B:121:0x021f, B:126:0x0237, B:127:0x023b, B:130:0x0248, B:111:0x01f6, B:78:0x017f, B:150:0x02b9, B:131:0x024c, B:134:0x0261, B:136:0x0264, B:138:0x026c, B:139:0x0272, B:140:0x0293), top: B:173:0x007d, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x01bd  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.List A00(java.lang.String r38, boolean r39) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 798
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1G3.A00(java.lang.String, boolean):java.util.List");
    }
}
