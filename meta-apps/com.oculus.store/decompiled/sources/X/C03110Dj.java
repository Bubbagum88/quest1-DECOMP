package X;

import android.os.SystemClock;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import java.util.Deque;
import java.util.LinkedList;

/* renamed from: X.0Dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03110Dj {
    public boolean A01;
    public final C0W8 A02;
    public final Deque<C03160Do> A03 = new LinkedList();
    public final Deque<C03170Dp> A04 = new LinkedList();
    public VideoBandwidthEstimate A00 = new VideoBandwidthEstimate();

    public C03110Dj(C0W8 c0w8) {
        this.A02 = c0w8;
    }

    public static final void A00(C03110Dj c03110Dj) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        while (true) {
            Deque<C03160Do> deque = c03110Dj.A03;
            if (deque.size() <= 10 || jElapsedRealtime - ((AbstractC03150Dn) deque.getFirst()).A00 <= 20000) {
                break;
            }
            deque.removeFirst();
            c03110Dj.A01 = true;
        }
        while (true) {
            Deque<C03170Dp> deque2 = c03110Dj.A04;
            if (deque2.size() <= 10 || jElapsedRealtime - ((AbstractC03150Dn) deque2.getFirst()).A00 <= 20000) {
                return;
            }
            deque2.removeFirst();
            c03110Dj.A01 = true;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:151:0x03f7 A[Catch: all -> 0x0612, TryCatch #0 {, blocks: (B:15:0x0037, B:16:0x0045, B:18:0x004b, B:20:0x0053, B:22:0x005d, B:24:0x0063, B:29:0x0079, B:30:0x007d, B:32:0x0085, B:41:0x00a1, B:42:0x00ad, B:43:0x00b9, B:45:0x00bf, B:47:0x00c7, B:49:0x00d1, B:51:0x00d7, B:56:0x00ed, B:57:0x00f1, B:59:0x00f7, B:65:0x0109, B:66:0x0114, B:68:0x0120, B:70:0x0135, B:71:0x0149, B:73:0x014f, B:74:0x0164, B:76:0x016a, B:77:0x0172, B:80:0x0181, B:81:0x019e, B:83:0x01a4, B:84:0x01b7, B:86:0x01bd, B:87:0x01c7, B:147:0x03af, B:148:0x03df, B:90:0x01d3, B:215:0x0569, B:214:0x0562, B:55:0x00e8, B:28:0x0074, B:93:0x01e4, B:95:0x01f6, B:96:0x0201, B:98:0x0207, B:100:0x021d, B:101:0x022b, B:103:0x0238, B:109:0x0258, B:110:0x0266, B:113:0x0291, B:114:0x029a, B:116:0x02a0, B:118:0x02b4, B:119:0x02c0, B:121:0x02c6, B:127:0x02e4, B:128:0x02f2, B:131:0x0318, B:137:0x0329, B:138:0x032f, B:139:0x0339, B:141:0x033f, B:142:0x0358, B:143:0x0360, B:145:0x0366, B:146:0x0380, B:149:0x03e5, B:151:0x03f7, B:156:0x0405, B:157:0x040e, B:159:0x0414, B:164:0x042d, B:165:0x0433, B:166:0x0443, B:168:0x0450, B:170:0x045f, B:173:0x0467, B:180:0x047a, B:181:0x0485, B:182:0x04a6, B:175:0x046e, B:183:0x04af, B:185:0x04ba, B:186:0x04c3, B:188:0x04c9, B:193:0x04e2, B:194:0x04e8, B:195:0x04f5, B:197:0x04fb, B:199:0x050a, B:202:0x0512, B:210:0x052a, B:211:0x0535, B:212:0x0552, B:204:0x0519, B:213:0x055a, B:216:0x056a, B:217:0x0583, B:219:0x0589, B:220:0x05a6, B:221:0x05b1, B:223:0x05b7, B:224:0x05d4), top: B:236:0x002f, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x03ff  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x042a  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x04df  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x0614 A[Catch: all -> 0x0623, TryCatch #1 {, blocks: (B:4:0x0003, B:6:0x000c, B:7:0x0012, B:9:0x0020, B:13:0x0031, B:230:0x061d, B:91:0x01dc, B:228:0x0613, B:229:0x0614, B:15:0x0037, B:16:0x0045, B:18:0x004b, B:20:0x0053, B:22:0x005d, B:24:0x0063, B:29:0x0079, B:30:0x007d, B:32:0x0085, B:41:0x00a1, B:42:0x00ad, B:43:0x00b9, B:45:0x00bf, B:47:0x00c7, B:49:0x00d1, B:51:0x00d7, B:56:0x00ed, B:57:0x00f1, B:59:0x00f7, B:65:0x0109, B:66:0x0114, B:68:0x0120, B:70:0x0135, B:71:0x0149, B:73:0x014f, B:74:0x0164, B:76:0x016a, B:77:0x0172, B:80:0x0181, B:81:0x019e, B:83:0x01a4, B:84:0x01b7, B:86:0x01bd, B:87:0x01c7, B:147:0x03af, B:148:0x03df, B:90:0x01d3, B:215:0x0569, B:214:0x0562, B:55:0x00e8, B:28:0x0074, B:93:0x01e4, B:95:0x01f6, B:96:0x0201, B:98:0x0207, B:100:0x021d, B:101:0x022b, B:103:0x0238, B:109:0x0258, B:110:0x0266, B:113:0x0291, B:114:0x029a, B:116:0x02a0, B:118:0x02b4, B:119:0x02c0, B:121:0x02c6, B:127:0x02e4, B:128:0x02f2, B:131:0x0318, B:137:0x0329, B:138:0x032f, B:139:0x0339, B:141:0x033f, B:142:0x0358, B:143:0x0360, B:145:0x0366, B:146:0x0380, B:149:0x03e5, B:151:0x03f7, B:156:0x0405, B:157:0x040e, B:159:0x0414, B:164:0x042d, B:165:0x0433, B:166:0x0443, B:168:0x0450, B:170:0x045f, B:173:0x0467, B:180:0x047a, B:181:0x0485, B:182:0x04a6, B:175:0x046e, B:183:0x04af, B:185:0x04ba, B:186:0x04c3, B:188:0x04c9, B:193:0x04e2, B:194:0x04e8, B:195:0x04f5, B:197:0x04fb, B:199:0x050a, B:202:0x0512, B:210:0x052a, B:211:0x0535, B:212:0x0552, B:204:0x0519, B:213:0x055a, B:216:0x056a, B:217:0x0583, B:219:0x0589, B:220:0x05a6, B:221:0x05b1, B:223:0x05b7, B:224:0x05d4), top: B:237:0x0003, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate A01(com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r40) {
        /*
            Method dump skipped, instructions count: 1574
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03110Dj.A01(com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration):com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate");
    }
}
