package com.oculus.assistant.app;

import android.app.Application;

/* loaded from: classes2.dex */
public final class AssistantApplication extends Application {
    /* JADX WARN: Removed duplicated region for block: B:167:0x0371 A[Catch: all -> 0x03ae, TryCatch #6 {all -> 0x03ae, blocks: (B:43:0x00d0, B:46:0x00d4, B:48:0x00e2, B:51:0x00fd, B:54:0x0103, B:56:0x0107, B:58:0x010c, B:60:0x0116, B:63:0x011c, B:64:0x0127, B:66:0x012d, B:68:0x0133, B:70:0x0137, B:76:0x0147, B:77:0x0148, B:79:0x014c, B:83:0x0159, B:84:0x035a, B:115:0x0356, B:158:0x034e, B:166:0x0392, B:160:0x035d, B:162:0x036d, B:165:0x0391, B:167:0x0371, B:169:0x0375, B:175:0x0393, B:177:0x0388, B:179:0x039a, B:181:0x03aa, B:184:0x00f0, B:171:0x037e, B:173:0x0382, B:81:0x0155, B:85:0x015f, B:88:0x016d, B:90:0x0177, B:92:0x017f, B:93:0x0183, B:94:0x0194, B:96:0x019a, B:98:0x01b8, B:100:0x01bc, B:105:0x01c6, B:139:0x023e, B:108:0x02e9, B:109:0x02fb, B:110:0x030c, B:112:0x0310, B:114:0x0337, B:117:0x01d0, B:119:0x01d4, B:121:0x01dc, B:123:0x01e6, B:125:0x0209, B:127:0x020c, B:130:0x020f, B:132:0x022b, B:133:0x022e, B:138:0x0238, B:140:0x0240, B:142:0x024b, B:144:0x025e, B:147:0x0264, B:148:0x0273, B:150:0x029f, B:152:0x02af, B:154:0x02d7, B:72:0x0138, B:74:0x013c), top: B:42:0x00d0, inners: #2, #4, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:192:0x03c0 A[Catch: RuntimeException -> 0x0419, IOException -> 0x041b, all -> 0x0430, TRY_LEAVE, TryCatch #13 {RuntimeException -> 0x0419, blocks: (B:18:0x002a, B:27:0x004a, B:29:0x004d, B:30:0x0055, B:32:0x0071, B:34:0x008a, B:36:0x0094, B:38:0x009a, B:39:0x00c3, B:41:0x00cb, B:163:0x03b3, B:188:0x03af, B:228:0x0418, B:190:0x03b6, B:192:0x03c0, B:194:0x03cc, B:196:0x040e, B:218:0x03dd, B:219:0x00a3, B:221:0x00ad, B:223:0x00b3, B:227:0x0417), top: B:17:0x002a, outer: #9 }] */
    /* JADX WARN: Removed duplicated region for block: B:198:0x03e6 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:242:0x0466  */
    /* JADX WARN: Removed duplicated region for block: B:248:0x0486  */
    /* JADX WARN: Removed duplicated region for block: B:251:0x0493  */
    /* JADX WARN: Removed duplicated region for block: B:256:0x04a2  */
    /* JADX WARN: Removed duplicated region for block: B:260:0x04ab A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0103 A[Catch: all -> 0x03ae, TRY_ENTER, TryCatch #6 {all -> 0x03ae, blocks: (B:43:0x00d0, B:46:0x00d4, B:48:0x00e2, B:51:0x00fd, B:54:0x0103, B:56:0x0107, B:58:0x010c, B:60:0x0116, B:63:0x011c, B:64:0x0127, B:66:0x012d, B:68:0x0133, B:70:0x0137, B:76:0x0147, B:77:0x0148, B:79:0x014c, B:83:0x0159, B:84:0x035a, B:115:0x0356, B:158:0x034e, B:166:0x0392, B:160:0x035d, B:162:0x036d, B:165:0x0391, B:167:0x0371, B:169:0x0375, B:175:0x0393, B:177:0x0388, B:179:0x039a, B:181:0x03aa, B:184:0x00f0, B:171:0x037e, B:173:0x0382, B:81:0x0155, B:85:0x015f, B:88:0x016d, B:90:0x0177, B:92:0x017f, B:93:0x0183, B:94:0x0194, B:96:0x019a, B:98:0x01b8, B:100:0x01bc, B:105:0x01c6, B:139:0x023e, B:108:0x02e9, B:109:0x02fb, B:110:0x030c, B:112:0x0310, B:114:0x0337, B:117:0x01d0, B:119:0x01d4, B:121:0x01dc, B:123:0x01e6, B:125:0x0209, B:127:0x020c, B:130:0x020f, B:132:0x022b, B:133:0x022e, B:138:0x0238, B:140:0x0240, B:142:0x024b, B:144:0x025e, B:147:0x0264, B:148:0x0273, B:150:0x029f, B:152:0x02af, B:154:0x02d7, B:72:0x0138, B:74:0x013c), top: B:42:0x00d0, inners: #2, #4, #8 }] */
    @Override // android.app.Application
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onCreate() {
        /*
            Method dump skipped, instructions count: 1226
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.app.AssistantApplication.onCreate():void");
    }
}
