package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mH implements Runnable {
    public final C11152nh A00 = new C11152nh();
    public final C2mI A01;
    public static final String __redex_internal_original_name = "EnqueueRunnable";
    public static final String A02 = AbstractC11092nF.A01(__redex_internal_original_name);

    /* JADX WARN: Removed duplicated region for block: B:62:0x039b A[Catch: all -> 0x03b3, TryCatch #3 {all -> 0x03b3, blocks: (B:2:0x0000, B:3:0x0015, B:5:0x001b, B:8:0x0025, B:9:0x002f, B:13:0x0030, B:60:0x0396, B:62:0x039b, B:63:0x03ab, B:205:0x0391, B:15:0x003d, B:17:0x005b, B:20:0x032f, B:202:0x033b, B:59:0x0351, B:22:0x0357, B:24:0x035f, B:27:0x036e, B:31:0x0071, B:34:0x0079, B:41:0x00c7, B:43:0x00d3, B:46:0x00d7, B:48:0x00db, B:50:0x00df, B:51:0x00e3, B:53:0x00e9, B:55:0x00f5, B:68:0x00fc, B:69:0x010c, B:71:0x0112, B:73:0x012a, B:74:0x012d, B:76:0x0133, B:191:0x0389, B:192:0x038f, B:77:0x013a, B:80:0x024f, B:81:0x0253, B:83:0x0259, B:87:0x0267, B:88:0x027f, B:89:0x0281, B:92:0x0288, B:95:0x029e, B:97:0x02a3, B:99:0x02a9, B:101:0x02cc, B:103:0x02d2, B:104:0x02d8, B:106:0x02de, B:108:0x0303, B:112:0x0309, B:114:0x032a, B:120:0x0384, B:124:0x027d, B:125:0x026d, B:126:0x0270, B:129:0x027a, B:131:0x0141, B:132:0x014d, B:134:0x0153, B:136:0x0169, B:137:0x016c, B:145:0x0186, B:148:0x018e, B:150:0x0196, B:153:0x01a5, B:156:0x019f, B:161:0x0374, B:163:0x01ad, B:165:0x01b1, B:169:0x01b9, B:175:0x01fe, B:176:0x0208, B:178:0x020e, B:180:0x0221, B:181:0x0224, B:183:0x022a, B:184:0x0231, B:186:0x0235, B:188:0x023d, B:195:0x037c, B:198:0x0368, B:139:0x0176, B:141:0x017c, B:170:0x01cf, B:171:0x01df, B:173:0x01e5, B:94:0x0296, B:100:0x02c4, B:107:0x02fb, B:113:0x0322, B:75:0x0130, B:182:0x0227, B:36:0x0091, B:37:0x00a6, B:39:0x00ac), top: B:1:0x0000, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0259 A[Catch: all -> 0x0390, TryCatch #0 {all -> 0x0390, blocks: (B:15:0x003d, B:17:0x005b, B:20:0x032f, B:202:0x033b, B:59:0x0351, B:22:0x0357, B:24:0x035f, B:27:0x036e, B:31:0x0071, B:34:0x0079, B:41:0x00c7, B:43:0x00d3, B:46:0x00d7, B:48:0x00db, B:50:0x00df, B:51:0x00e3, B:53:0x00e9, B:55:0x00f5, B:68:0x00fc, B:69:0x010c, B:71:0x0112, B:73:0x012a, B:74:0x012d, B:76:0x0133, B:191:0x0389, B:192:0x038f, B:77:0x013a, B:80:0x024f, B:81:0x0253, B:83:0x0259, B:87:0x0267, B:88:0x027f, B:89:0x0281, B:92:0x0288, B:95:0x029e, B:97:0x02a3, B:99:0x02a9, B:101:0x02cc, B:103:0x02d2, B:104:0x02d8, B:106:0x02de, B:108:0x0303, B:112:0x0309, B:114:0x032a, B:120:0x0384, B:124:0x027d, B:125:0x026d, B:126:0x0270, B:129:0x027a, B:131:0x0141, B:132:0x014d, B:134:0x0153, B:136:0x0169, B:137:0x016c, B:145:0x0186, B:148:0x018e, B:150:0x0196, B:153:0x01a5, B:156:0x019f, B:161:0x0374, B:163:0x01ad, B:165:0x01b1, B:169:0x01b9, B:175:0x01fe, B:176:0x0208, B:178:0x020e, B:180:0x0221, B:181:0x0224, B:183:0x022a, B:184:0x0231, B:186:0x0235, B:188:0x023d, B:195:0x037c, B:198:0x0368, B:139:0x0176, B:141:0x017c, B:170:0x01cf, B:171:0x01df, B:173:0x01e5, B:94:0x0296, B:100:0x02c4, B:107:0x02fb, B:113:0x0322, B:75:0x0130, B:182:0x0227, B:36:0x0091, B:37:0x00a6, B:39:0x00ac), top: B:14:0x003d, outer: #3, inners: #1, #2, #4, #5 }] */
    /* JADX WARN: Type inference failed for: r10v1, types: [X.2nV, android.database.Cursor] */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.2mR, java.lang.Integer] */
    /* JADX WARN: Type inference failed for: r9v3, types: [X.2pV, java.util.ArrayList, java.util.List] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 959
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2mH.run():void");
    }

    public C2mH(@NonNull C2mI workContinuation) {
        this.A01 = workContinuation;
    }
}
