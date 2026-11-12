package X;

import android.util.SparseArray;
import androidx.constraintlayout.widget.ConstraintLayout;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.2cp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51072cp {
    public final ConstraintLayout A03;
    public SparseArray<C51522dY> A01 = AnonymousClass000.A0K();
    public SparseArray<C51062co> A00 = AnonymousClass000.A0K();
    public AbstractC51622di A02 = null;

    /* JADX WARN: Can't wrap try/catch for region: R(12:352|57|(9:59|(0)|64|323|68|(2:(2:71|(1:(3:74|296|297)(1:363))(2:75|76))(2:295|384)|298)|356|319|338)(1:66)|61|(1:63)(1:65)|64|323|68|(0)|356|319|338) */
    /* JADX WARN: Code restructure failed: missing block: B:317:0x0847, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:318:0x0848, code lost:
    
        android.util.Log.e("ConstraintSet", "Error parsing XML resource", r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:330:0x0046, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:337:0x0046, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:385:0x07f9, code lost:
    
        continue;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:175:0x050b A[Catch: IOException | XmlPullParserException -> 0x0847, IOException | XmlPullParserException -> 0x0858, IOException | XmlPullParserException -> 0x0858, TryCatch #0 {IOException | XmlPullParserException -> 0x0847, blocks: (B:68:0x01d1, B:296:0x07ea, B:297:0x07f6, B:299:0x07ff, B:307:0x0819, B:302:0x0808, B:305:0x0811, B:308:0x0825, B:298:0x07f9, B:75:0x01e5, B:76:0x01ed, B:78:0x01f2, B:81:0x01fc, B:84:0x0213, B:85:0x021d, B:86:0x0220, B:88:0x0227, B:90:0x022c, B:159:0x04ba, B:92:0x0242, B:93:0x024a, B:94:0x0252, B:95:0x025b, B:96:0x0265, B:97:0x026f, B:98:0x0277, B:99:0x0281, B:100:0x028b, B:101:0x0295, B:102:0x029f, B:103:0x02a9, B:104:0x02b3, B:105:0x02bd, B:106:0x02c7, B:107:0x02d1, B:108:0x02db, B:109:0x02e5, B:110:0x02ef, B:111:0x02f9, B:112:0x0303, B:113:0x030b, B:114:0x0315, B:115:0x031f, B:116:0x0329, B:117:0x0333, B:118:0x033d, B:119:0x0347, B:120:0x0351, B:121:0x035b, B:122:0x0363, B:123:0x036d, B:124:0x0377, B:125:0x0381, B:126:0x038b, B:127:0x0395, B:128:0x039f, B:129:0x03a9, B:130:0x03b3, B:131:0x03bd, B:132:0x03c7, B:133:0x03d1, B:134:0x03db, B:135:0x03e5, B:136:0x03ef, B:137:0x03f9, B:138:0x0403, B:139:0x040d, B:140:0x0417, B:141:0x0421, B:142:0x042b, B:143:0x0435, B:144:0x043e, B:145:0x0447, B:146:0x0450, B:147:0x0459, B:148:0x0462, B:149:0x046b, B:150:0x0474, B:151:0x047d, B:152:0x0486, B:153:0x048f, B:154:0x0498, B:155:0x04a1, B:156:0x04aa, B:157:0x04b3, B:158:0x04b7, B:160:0x04be, B:311:0x082e, B:316:0x0846, B:161:0x04c3, B:164:0x04cd, B:166:0x04e2, B:167:0x04ec, B:190:0x0575, B:169:0x04f1, B:171:0x04f9, B:173:0x04fd, B:176:0x0512, B:175:0x050b, B:177:0x0518, B:178:0x0521, B:179:0x052a, B:180:0x0533, B:181:0x053c, B:182:0x0545, B:183:0x054c, B:185:0x0554, B:186:0x0558, B:187:0x055b, B:188:0x0564, B:189:0x056d, B:191:0x0579, B:312:0x0833, B:192:0x057e, B:194:0x0586, B:195:0x0590, B:198:0x059a, B:200:0x05af, B:202:0x05b5, B:210:0x05e5, B:204:0x05c0, B:207:0x05d2, B:209:0x05dd, B:211:0x05e8, B:313:0x0838, B:212:0x05ed, B:215:0x05f7, B:217:0x060c, B:218:0x0616, B:232:0x0687, B:220:0x061a, B:221:0x0623, B:222:0x062e, B:223:0x0637, B:224:0x0640, B:225:0x0649, B:226:0x0652, B:227:0x065b, B:228:0x0664, B:229:0x066d, B:230:0x0676, B:231:0x067f, B:233:0x068a, B:314:0x083d, B:234:0x068f, B:236:0x0697, B:237:0x06a7, B:246:0x06d0, B:249:0x06ec, B:251:0x06f2, B:253:0x06f8, B:255:0x06fe, B:287:0x07b4, B:258:0x071b, B:260:0x0725, B:262:0x0733, B:265:0x0742, B:268:0x0752, B:271:0x076a, B:274:0x077a, B:277:0x078a, B:280:0x0799, B:283:0x07a4, B:285:0x07ac, B:286:0x07b0, B:290:0x07bc, B:291:0x07d1, B:315:0x0842, B:240:0x06b0, B:242:0x06b8, B:243:0x06c6, B:292:0x07d5, B:294:0x07dd, B:295:0x07e6), top: B:323:0x01d1 }] */
    /* JADX WARN: Removed duplicated region for block: B:246:0x06d0 A[Catch: IOException | XmlPullParserException -> 0x0847, IOException | XmlPullParserException -> 0x0858, IOException | XmlPullParserException -> 0x0858, TryCatch #0 {IOException | XmlPullParserException -> 0x0847, blocks: (B:68:0x01d1, B:296:0x07ea, B:297:0x07f6, B:299:0x07ff, B:307:0x0819, B:302:0x0808, B:305:0x0811, B:308:0x0825, B:298:0x07f9, B:75:0x01e5, B:76:0x01ed, B:78:0x01f2, B:81:0x01fc, B:84:0x0213, B:85:0x021d, B:86:0x0220, B:88:0x0227, B:90:0x022c, B:159:0x04ba, B:92:0x0242, B:93:0x024a, B:94:0x0252, B:95:0x025b, B:96:0x0265, B:97:0x026f, B:98:0x0277, B:99:0x0281, B:100:0x028b, B:101:0x0295, B:102:0x029f, B:103:0x02a9, B:104:0x02b3, B:105:0x02bd, B:106:0x02c7, B:107:0x02d1, B:108:0x02db, B:109:0x02e5, B:110:0x02ef, B:111:0x02f9, B:112:0x0303, B:113:0x030b, B:114:0x0315, B:115:0x031f, B:116:0x0329, B:117:0x0333, B:118:0x033d, B:119:0x0347, B:120:0x0351, B:121:0x035b, B:122:0x0363, B:123:0x036d, B:124:0x0377, B:125:0x0381, B:126:0x038b, B:127:0x0395, B:128:0x039f, B:129:0x03a9, B:130:0x03b3, B:131:0x03bd, B:132:0x03c7, B:133:0x03d1, B:134:0x03db, B:135:0x03e5, B:136:0x03ef, B:137:0x03f9, B:138:0x0403, B:139:0x040d, B:140:0x0417, B:141:0x0421, B:142:0x042b, B:143:0x0435, B:144:0x043e, B:145:0x0447, B:146:0x0450, B:147:0x0459, B:148:0x0462, B:149:0x046b, B:150:0x0474, B:151:0x047d, B:152:0x0486, B:153:0x048f, B:154:0x0498, B:155:0x04a1, B:156:0x04aa, B:157:0x04b3, B:158:0x04b7, B:160:0x04be, B:311:0x082e, B:316:0x0846, B:161:0x04c3, B:164:0x04cd, B:166:0x04e2, B:167:0x04ec, B:190:0x0575, B:169:0x04f1, B:171:0x04f9, B:173:0x04fd, B:176:0x0512, B:175:0x050b, B:177:0x0518, B:178:0x0521, B:179:0x052a, B:180:0x0533, B:181:0x053c, B:182:0x0545, B:183:0x054c, B:185:0x0554, B:186:0x0558, B:187:0x055b, B:188:0x0564, B:189:0x056d, B:191:0x0579, B:312:0x0833, B:192:0x057e, B:194:0x0586, B:195:0x0590, B:198:0x059a, B:200:0x05af, B:202:0x05b5, B:210:0x05e5, B:204:0x05c0, B:207:0x05d2, B:209:0x05dd, B:211:0x05e8, B:313:0x0838, B:212:0x05ed, B:215:0x05f7, B:217:0x060c, B:218:0x0616, B:232:0x0687, B:220:0x061a, B:221:0x0623, B:222:0x062e, B:223:0x0637, B:224:0x0640, B:225:0x0649, B:226:0x0652, B:227:0x065b, B:228:0x0664, B:229:0x066d, B:230:0x0676, B:231:0x067f, B:233:0x068a, B:314:0x083d, B:234:0x068f, B:236:0x0697, B:237:0x06a7, B:246:0x06d0, B:249:0x06ec, B:251:0x06f2, B:253:0x06f8, B:255:0x06fe, B:287:0x07b4, B:258:0x071b, B:260:0x0725, B:262:0x0733, B:265:0x0742, B:268:0x0752, B:271:0x076a, B:274:0x077a, B:277:0x078a, B:280:0x0799, B:283:0x07a4, B:285:0x07ac, B:286:0x07b0, B:290:0x07bc, B:291:0x07d1, B:315:0x0842, B:240:0x06b0, B:242:0x06b8, B:243:0x06c6, B:292:0x07d5, B:294:0x07dd, B:295:0x07e6), top: B:323:0x01d1 }] */
    /* JADX WARN: Removed duplicated region for block: B:361:0x0842 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01d9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C51072cp(android.content.Context r31, androidx.constraintlayout.widget.ConstraintLayout r32, int r33) throws org.xmlpull.v1.XmlPullParserException, android.content.res.Resources.NotFoundException, java.io.IOException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 2426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51072cp.<init>(android.content.Context, androidx.constraintlayout.widget.ConstraintLayout, int):void");
    }

    public static RuntimeException A00(XmlPullParser xmlPullParser) {
        return new RuntimeException(AbstractC10410d4.A0C("XML parser error must be within a Constraint ", xmlPullParser.getLineNumber()));
    }
}
