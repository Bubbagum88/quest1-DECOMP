package X;

import java.io.IOException;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* renamed from: X.0dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10820dj implements InterfaceC10020cI {
    public final XmlPullParserFactory A00;
    public static final Pattern A07 = Pattern.compile("^([0-9][0-9]+):([0-9][0-9]):([0-9][0-9])(?:(\\.[0-9]+)|:([0-9][0-9])(?:\\.([0-9]+))?)?$");
    public static final Pattern A08 = Pattern.compile("^([0-9]+(?:\\.[0-9]+)?)(h|m|s|ms|f|t)$");
    public static final Pattern A03 = Pattern.compile("^(([0-9]*.)?[0-9]+)(px|em|%)$");
    public static final Pattern A06 = Pattern.compile("^([-+]?\\d+\\.?\\d*?)%$");
    public static final Pattern A04 = Pattern.compile("^([-+]?\\d+\\.?\\d*?)% ([-+]?\\d+\\.?\\d*?)%$");
    public static final Pattern A05 = Pattern.compile("^([-+]?\\d+\\.?\\d*?)px ([-+]?\\d+\\.?\\d*?)px$");
    public static final Pattern A02 = Pattern.compile("^(\\d+) (\\d+)$");
    public static final C10940dv A01 = new C10940dv(30.0f, 1, 1);

    public C10820dj() throws XmlPullParserException {
        try {
            XmlPullParserFactory xmlPullParserFactoryNewInstance = XmlPullParserFactory.newInstance();
            this.A00 = xmlPullParserFactoryNewInstance;
            xmlPullParserFactoryNewInstance.setNamespaceAware(true);
        } catch (XmlPullParserException e) {
            throw AnonymousClass000.A0e("Couldn't create XmlPullParserFactory instance", e);
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static long A00(C10940dv c10940dv, String str) throws NumberFormatException, C11000e1 {
        double d;
        double d2;
        double d3;
        Matcher matcher = A07.matcher(str);
        if (matcher.matches()) {
            double dA0W = (AnonymousClass002.A0W(matcher, 1) * 3600) + (AnonymousClass002.A0W(matcher, 2) * 60) + AnonymousClass002.A0W(matcher, 3);
            String strGroup = matcher.group(4);
            d = dA0W + (strGroup != null ? Double.parseDouble(strGroup) : 0.0d) + (matcher.group(5) != null ? Long.parseLong(r0) / c10940dv.A00 : 0.0d) + (matcher.group(6) != null ? (Long.parseLong(r0) / c10940dv.A01) / c10940dv.A00 : 0.0d);
        } else {
            Matcher matcher2 = A08.matcher(str);
            if (!matcher2.matches()) {
                throw new C11000e1(AbstractC10410d4.A0G("Malformed time expression: ", str));
            }
            d = Double.parseDouble(AnonymousClass001.A0n(matcher2, 1));
            String strA0n = AnonymousClass001.A0n(matcher2, 2);
            switch (strA0n.hashCode()) {
                case 102:
                    if (strA0n.equals("f")) {
                        d2 = c10940dv.A00;
                        d /= d2;
                        break;
                    }
                    break;
                case 104:
                    if (strA0n.equals("h")) {
                        d3 = 3600.0d;
                        d *= d3;
                        break;
                    }
                    break;
                case 109:
                    if (strA0n.equals("m")) {
                        d3 = 60.0d;
                        d *= d3;
                        break;
                    }
                    break;
                case 116:
                    if (strA0n.equals("t")) {
                        d2 = c10940dv.A02;
                        d /= d2;
                        break;
                    }
                    break;
                case 3494:
                    if (strA0n.equals("ms")) {
                        d2 = 1000.0d;
                        d /= d2;
                        break;
                    }
                    break;
            }
        }
        return (long) (d * 1000000.0d);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0026  */
    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.text.Layout.Alignment A01(java.lang.String r1) {
        /*
            java.lang.String r1 = com.google.common.base.Ascii.toLowerCase(r1)
            int r0 = r1.hashCode()
            switch(r0) {
                case -1364013995: goto L29;
                case 100571: goto L1e;
                case 3317767: goto L13;
                case 108511772: goto L10;
                case 109757538: goto Ld;
                default: goto Lb;
            }
        Lb:
            r0 = 0
            return r0
        Ld:
            java.lang.String r0 = "start"
            goto L15
        L10:
            java.lang.String r0 = "right"
            goto L20
        L13:
            java.lang.String r0 = "left"
        L15:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lb
            android.text.Layout$Alignment r0 = android.text.Layout.Alignment.ALIGN_NORMAL
            return r0
        L1e:
            java.lang.String r0 = "end"
        L20:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lb
            android.text.Layout$Alignment r0 = android.text.Layout.Alignment.ALIGN_OPPOSITE
            return r0
        L29:
            java.lang.String r0 = "center"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lb
            android.text.Layout$Alignment r0 = android.text.Layout.Alignment.ALIGN_CENTER
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10820dj.A01(java.lang.String):android.text.Layout$Alignment");
    }

    public static C10840dl A02(C10840dl c10840dl, Object obj) {
        return obj == null ? new C10840dl() : c10840dl;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:101:0x024e  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0270  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0335  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x0343  */
    /* JADX WARN: Removed duplicated region for block: B:226:0x001c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:227:0x001c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:69:0x01a6  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0016  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x01ba  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01e2  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0232  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x023f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C10840dl A03(X.C10840dl r12, org.xmlpull.v1.XmlPullParser r13) throws X.C11000e1 {
        /*
            Method dump skipped, instructions count: 1232
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10820dj.A03(X.0dl, org.xmlpull.v1.XmlPullParser):X.0dl");
    }

    public static String A04(String str, XmlPullParser xmlPullParser) {
        int attributeCount = xmlPullParser.getAttributeCount();
        for (int i = 0; i < attributeCount; i++) {
            if (xmlPullParser.getAttributeName(i).equals(str)) {
                return xmlPullParser.getAttributeValue(i);
            }
        }
        return null;
    }

    @Override // X.InterfaceC10020cI
    public final void AIW(C0KZ c0kz, byte[] bArr, int i, int i2) throws XmlPullParserException, IOException, NumberFormatException, C11000e1 {
        InterfaceC10880dp interfaceC10880dpAIX = AIX(bArr, i, i2);
        for (int i3 = 0; i3 < interfaceC10880dpAIX.A75(); i3++) {
            long jA74 = interfaceC10880dpAIX.A74(i3);
            List<C10560dJ> listA6O = interfaceC10880dpAIX.A6O(jA74);
            if (!listA6O.isEmpty()) {
                if (i3 == interfaceC10880dpAIX.A75() - 1) {
                    throw AnonymousClass000.A0X();
                }
                long jA742 = interfaceC10880dpAIX.A74(i3 + 1) - interfaceC10880dpAIX.A74(i3);
                if (jA742 > 0) {
                    c0kz.accept(new C09900c6(listA6O, jA74, jA742));
                }
            }
        }
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:239:0x04e0. Please report as an issue. */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:235:0x04cb  */
    /* JADX WARN: Removed duplicated region for block: B:246:0x04ff  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0118 A[Catch: IOException -> 0x054d, XmlPullParserException -> 0x0556, TryCatch #7 {IOException -> 0x054d, XmlPullParserException -> 0x0556, blocks: (B:3:0x0006, B:6:0x0062, B:8:0x006b, B:11:0x0073, B:13:0x0079, B:15:0x0083, B:16:0x0087, B:18:0x008f, B:22:0x00a3, B:23:0x00b3, B:25:0x00bc, B:26:0x00c0, B:28:0x00c9, B:29:0x00cd, B:31:0x00de, B:33:0x00ee, B:35:0x00f3, B:40:0x0101, B:43:0x0110, B:45:0x0118, B:47:0x0126, B:48:0x012c, B:49:0x0139, B:41:0x010b, B:51:0x0140, B:53:0x0146, B:55:0x014e, B:57:0x0156, B:59:0x015e, B:61:0x0166, B:63:0x016e, B:65:0x0176, B:67:0x017e, B:69:0x0186, B:71:0x018e, B:73:0x0196, B:75:0x019e, B:77:0x01a6, B:79:0x01ae, B:84:0x01bc, B:171:0x0365, B:85:0x01cb, B:87:0x01d3, B:89:0x01f7, B:90:0x0203, B:121:0x0278, B:92:0x0207, B:94:0x020f, B:96:0x0217, B:97:0x021c, B:99:0x0224, B:101:0x022e, B:102:0x0231, B:105:0x0235, B:107:0x023f, B:109:0x0247, B:110:0x024c, B:112:0x0254, B:113:0x0259, B:115:0x0261, B:116:0x0266, B:118:0x026e, B:123:0x027e, B:127:0x0288, B:130:0x028e, B:135:0x0298, B:137:0x029d, B:140:0x02a5, B:142:0x02bd, B:144:0x02c1, B:145:0x02c7, B:172:0x036e, B:174:0x0379, B:176:0x0388, B:178:0x0392, B:179:0x0395, B:182:0x03a1, B:180:0x0398, B:183:0x03af, B:169:0x035f, B:185:0x03b3, B:186:0x03b7, B:188:0x03bf, B:190:0x03c7, B:192:0x03cf, B:194:0x03d5, B:196:0x03dd, B:199:0x03e7, B:201:0x03fb, B:208:0x0431, B:210:0x0439, B:212:0x043f, B:214:0x0447, B:227:0x04a5, B:229:0x04ad, B:231:0x04b9, B:233:0x04c1, B:236:0x04cd, B:238:0x04d8, B:239:0x04e0, B:241:0x04e4, B:247:0x0501, B:242:0x04eb, B:243:0x04f2, B:234:0x04c3, B:216:0x044b, B:218:0x0461, B:219:0x0474, B:222:0x047c, B:224:0x0495, B:168:0x0358, B:167:0x0354, B:223:0x048f, B:202:0x040e, B:205:0x0416, B:206:0x0429, B:248:0x051d, B:250:0x0525, B:252:0x0530, B:254:0x0538, B:255:0x0541, B:147:0x02cd, B:151:0x02d9, B:153:0x0318, B:154:0x031e, B:157:0x0325, B:159:0x032f, B:160:0x0343, B:162:0x0349, B:165:0x034f, B:258:0x0549), top: B:276:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x013e A[PHI: r18 r21
  0x013e: PHI (r18v4 int) = (r18v1 int), (r18v5 int), (r18v1 int) binds: [B:44:0x0116, B:49:0x0139, B:47:0x0126] A[DONT_GENERATE, DONT_INLINE]
  0x013e: PHI (r21v4 int) = (r21v1 int), (r21v5 int), (r21v1 int) binds: [B:44:0x0116, B:49:0x0139, B:47:0x0126] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01b7  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x01bc A[Catch: IOException -> 0x054d, XmlPullParserException -> 0x0556, TRY_ENTER, TryCatch #7 {IOException -> 0x054d, XmlPullParserException -> 0x0556, blocks: (B:3:0x0006, B:6:0x0062, B:8:0x006b, B:11:0x0073, B:13:0x0079, B:15:0x0083, B:16:0x0087, B:18:0x008f, B:22:0x00a3, B:23:0x00b3, B:25:0x00bc, B:26:0x00c0, B:28:0x00c9, B:29:0x00cd, B:31:0x00de, B:33:0x00ee, B:35:0x00f3, B:40:0x0101, B:43:0x0110, B:45:0x0118, B:47:0x0126, B:48:0x012c, B:49:0x0139, B:41:0x010b, B:51:0x0140, B:53:0x0146, B:55:0x014e, B:57:0x0156, B:59:0x015e, B:61:0x0166, B:63:0x016e, B:65:0x0176, B:67:0x017e, B:69:0x0186, B:71:0x018e, B:73:0x0196, B:75:0x019e, B:77:0x01a6, B:79:0x01ae, B:84:0x01bc, B:171:0x0365, B:85:0x01cb, B:87:0x01d3, B:89:0x01f7, B:90:0x0203, B:121:0x0278, B:92:0x0207, B:94:0x020f, B:96:0x0217, B:97:0x021c, B:99:0x0224, B:101:0x022e, B:102:0x0231, B:105:0x0235, B:107:0x023f, B:109:0x0247, B:110:0x024c, B:112:0x0254, B:113:0x0259, B:115:0x0261, B:116:0x0266, B:118:0x026e, B:123:0x027e, B:127:0x0288, B:130:0x028e, B:135:0x0298, B:137:0x029d, B:140:0x02a5, B:142:0x02bd, B:144:0x02c1, B:145:0x02c7, B:172:0x036e, B:174:0x0379, B:176:0x0388, B:178:0x0392, B:179:0x0395, B:182:0x03a1, B:180:0x0398, B:183:0x03af, B:169:0x035f, B:185:0x03b3, B:186:0x03b7, B:188:0x03bf, B:190:0x03c7, B:192:0x03cf, B:194:0x03d5, B:196:0x03dd, B:199:0x03e7, B:201:0x03fb, B:208:0x0431, B:210:0x0439, B:212:0x043f, B:214:0x0447, B:227:0x04a5, B:229:0x04ad, B:231:0x04b9, B:233:0x04c1, B:236:0x04cd, B:238:0x04d8, B:239:0x04e0, B:241:0x04e4, B:247:0x0501, B:242:0x04eb, B:243:0x04f2, B:234:0x04c3, B:216:0x044b, B:218:0x0461, B:219:0x0474, B:222:0x047c, B:224:0x0495, B:168:0x0358, B:167:0x0354, B:223:0x048f, B:202:0x040e, B:205:0x0416, B:206:0x0429, B:248:0x051d, B:250:0x0525, B:252:0x0530, B:254:0x0538, B:255:0x0541, B:147:0x02cd, B:151:0x02d9, B:153:0x0318, B:154:0x031e, B:157:0x0325, B:159:0x032f, B:160:0x0343, B:162:0x0349, B:165:0x034f, B:258:0x0549), top: B:276:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01cb A[Catch: IOException -> 0x054d, XmlPullParserException -> 0x0556, TryCatch #7 {IOException -> 0x054d, XmlPullParserException -> 0x0556, blocks: (B:3:0x0006, B:6:0x0062, B:8:0x006b, B:11:0x0073, B:13:0x0079, B:15:0x0083, B:16:0x0087, B:18:0x008f, B:22:0x00a3, B:23:0x00b3, B:25:0x00bc, B:26:0x00c0, B:28:0x00c9, B:29:0x00cd, B:31:0x00de, B:33:0x00ee, B:35:0x00f3, B:40:0x0101, B:43:0x0110, B:45:0x0118, B:47:0x0126, B:48:0x012c, B:49:0x0139, B:41:0x010b, B:51:0x0140, B:53:0x0146, B:55:0x014e, B:57:0x0156, B:59:0x015e, B:61:0x0166, B:63:0x016e, B:65:0x0176, B:67:0x017e, B:69:0x0186, B:71:0x018e, B:73:0x0196, B:75:0x019e, B:77:0x01a6, B:79:0x01ae, B:84:0x01bc, B:171:0x0365, B:85:0x01cb, B:87:0x01d3, B:89:0x01f7, B:90:0x0203, B:121:0x0278, B:92:0x0207, B:94:0x020f, B:96:0x0217, B:97:0x021c, B:99:0x0224, B:101:0x022e, B:102:0x0231, B:105:0x0235, B:107:0x023f, B:109:0x0247, B:110:0x024c, B:112:0x0254, B:113:0x0259, B:115:0x0261, B:116:0x0266, B:118:0x026e, B:123:0x027e, B:127:0x0288, B:130:0x028e, B:135:0x0298, B:137:0x029d, B:140:0x02a5, B:142:0x02bd, B:144:0x02c1, B:145:0x02c7, B:172:0x036e, B:174:0x0379, B:176:0x0388, B:178:0x0392, B:179:0x0395, B:182:0x03a1, B:180:0x0398, B:183:0x03af, B:169:0x035f, B:185:0x03b3, B:186:0x03b7, B:188:0x03bf, B:190:0x03c7, B:192:0x03cf, B:194:0x03d5, B:196:0x03dd, B:199:0x03e7, B:201:0x03fb, B:208:0x0431, B:210:0x0439, B:212:0x043f, B:214:0x0447, B:227:0x04a5, B:229:0x04ad, B:231:0x04b9, B:233:0x04c1, B:236:0x04cd, B:238:0x04d8, B:239:0x04e0, B:241:0x04e4, B:247:0x0501, B:242:0x04eb, B:243:0x04f2, B:234:0x04c3, B:216:0x044b, B:218:0x0461, B:219:0x0474, B:222:0x047c, B:224:0x0495, B:168:0x0358, B:167:0x0354, B:223:0x048f, B:202:0x040e, B:205:0x0416, B:206:0x0429, B:248:0x051d, B:250:0x0525, B:252:0x0530, B:254:0x0538, B:255:0x0541, B:147:0x02cd, B:151:0x02d9, B:153:0x0318, B:154:0x031e, B:157:0x0325, B:159:0x032f, B:160:0x0343, B:162:0x0349, B:165:0x034f, B:258:0x0549), top: B:276:0x0006 }] */
    /* JADX WARN: Type inference failed for: r6v10 */
    /* JADX WARN: Type inference failed for: r6v12, types: [float] */
    /* JADX WARN: Type inference failed for: r6v28 */
    /* JADX WARN: Type inference failed for: r6v29 */
    /* JADX WARN: Type inference failed for: r6v30 */
    /* JADX WARN: Type inference failed for: r6v31 */
    /* JADX WARN: Type inference failed for: r6v9, types: [java.lang.CharSequence] */
    @Override // X.InterfaceC10020cI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC10880dp AIX(byte[] r40, int r41, int r42) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException, java.lang.NumberFormatException, X.C11000e1 {
        /*
            Method dump skipped, instructions count: 1416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10820dj.AIX(byte[], int, int):X.0dp");
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ void reset() {
    }
}
