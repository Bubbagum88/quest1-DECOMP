package X;

import android.text.TextUtils;
import androidx.media3.common.util.Util;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.xml.sax.helpers.DefaultHandler;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* renamed from: X.0Jp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04640Jp extends DefaultHandler implements InterfaceC05000Kz<C04470Iy> {
    public long A00 = 0;
    public C0GU A01;
    public String A02;
    public final String A03;
    public final XmlPullParserFactory A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public static final Pattern A0C = Pattern.compile("(\\d+)(?:/(\\d+))?");
    public static final Pattern A08 = Pattern.compile("CC([1-4])=.*");
    public static final Pattern A09 = Pattern.compile("([1-9]|[1-5][0-9]|6[0-3])=.*");
    public static final Pattern A0A = Pattern.compile("^https?:\\/\\/[^\\/]+(\\/.+)$");
    public static final int[] A0B = {-1, 1, 2, 3, 4, 5, 6, 8, 2, 3, 4, 7, 8, 24, 8, 12, 10, 12, 14, 12, 14};

    public AbstractC04640Jp(String str, int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.A01 = null;
        this.A05 = z;
        this.A03 = str == null ? "null" : str;
        this.A06 = z2;
        this.A07 = z5;
        if (z3 && !z4) {
            C0GU c0gu = C0GU.A03;
            if (c0gu == null) {
                synchronized (C0GU.class) {
                    c0gu = C0GU.A03;
                    if (c0gu == null) {
                        c0gu = new C0GU(i);
                        C0GU.A03 = c0gu;
                    }
                }
            }
            this.A01 = c0gu;
        }
        try {
            this.A04 = XmlPullParserFactory.newInstance();
        } catch (XmlPullParserException e) {
            throw AnonymousClass000.A0e("Couldn't create XmlPullParserFactory instance", e);
        }
    }

    public static float A02(XmlPullParser xmlPullParser, float f) {
        String attributeValue = xmlPullParser.getAttributeValue(null, "frameRate");
        if (attributeValue == null) {
            return f;
        }
        Matcher matcher = A0C.matcher(attributeValue);
        if (!matcher.matches()) {
            return f;
        }
        int iA0I = AnonymousClass001.A0I(matcher, 1);
        float f2 = iA0I;
        return !TextUtils.isEmpty(matcher.group(2)) ? f2 / Integer.parseInt(r1) : f2;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0084 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A03(java.lang.String r6) {
        /*
            r5 = 0
            if (r6 == 0) goto Lf
            int r0 = r6.hashCode()
            r4 = 8
            r3 = 4
            r2 = 2
            r1 = 1
            switch(r0) {
                case -2060497896: goto L7c;
                case -1724546052: goto L71;
                case -1580883024: goto L66;
                case -1574842690: goto L63;
                case -1408024454: goto L5a;
                case -1396432756: goto L24;
                case 99825: goto L4f;
                case 3343801: goto L46;
                case 3530173: goto L3b;
                case 552573414: goto L30;
                case 899152809: goto L27;
                case 1629013393: goto L19;
                case 1855372047: goto L10;
                default: goto Lf;
            }
        Lf:
            return r5
        L10:
            java.lang.String r0 = "supplementary"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            return r3
        L19:
            java.lang.String r0 = "emergency"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 32
            return r4
        L24:
            java.lang.String r0 = "forced-subtitle"
            goto L7e
        L27:
            java.lang.String r0 = "commentary"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L86
            return r5
        L30:
            java.lang.String r0 = "caption"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 64
            return r4
        L3b:
            java.lang.String r0 = "sign"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 256(0x100, float:3.59E-43)
            return r4
        L46:
            java.lang.String r0 = "main"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            return r1
        L4f:
            java.lang.String r0 = "dub"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 16
            return r4
        L5a:
            java.lang.String r0 = "alternate"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            return r2
        L63:
            java.lang.String r0 = "forced_subtitle"
            goto L7e
        L66:
            java.lang.String r0 = "enhanced-audio-intelligibility"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 2048(0x800, float:2.87E-42)
            return r4
        L71:
            java.lang.String r0 = "description"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 512(0x200, float:7.17E-43)
            return r4
        L7c:
            java.lang.String r0 = "subtitle"
        L7e:
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto Lf
            r4 = 128(0x80, float:1.8E-43)
        L86:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A03(java.lang.String):int");
    }

    public static int A04(String str, XmlPullParser xmlPullParser, int i) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue != null ? Integer.parseInt(attributeValue) : i;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00c2 A[PHI: r1
  0x00c2: PHI (r1v6 int) = (r1v4 int), (r1v5 int), (r1v3 int), (r1v7 int) binds: [B:42:0x009b, B:39:0x0091, B:35:0x0086, B:52:0x00c0] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A05(org.xmlpull.v1.XmlPullParser r4) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            java.lang.String r0 = "schemeIdUri"
            r2 = 0
            java.lang.String r1 = A0J(r0, r4)
            int r0 = r1.hashCode()
            r3 = -1
            switch(r0) {
                case -2128649360: goto Lae;
                case -1352850286: goto L9e;
                case -1138141449: goto L59;
                case -986633423: goto L40;
                case -79006963: goto L1b;
                case 312179081: goto L22;
                case 2036691300: goto L1f;
                default: goto Lf;
            }
        Lf:
            r4.next()
            java.lang.String r0 = "AudioChannelConfiguration"
            boolean r0 = X.AbstractC04730Jy.A00(r0, r4)
            if (r0 == 0) goto Lf
            return r3
        L1b:
            java.lang.String r0 = "tag:dts.com,2014:dash:audio_channel_configuration:2012"
            goto Lb0
        L1f:
            java.lang.String r0 = "urn:dolby:dash:audio_channel_configuration:2011"
            goto L5b
        L22:
            java.lang.String r0 = "tag:dts.com,2018:uhd:audio_channel_configuration"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            java.lang.String r0 = "value"
            java.lang.String r1 = r4.getAttributeValue(r2, r0)
            if (r1 == 0) goto Lf
            r0 = 16
            int r0 = java.lang.Integer.parseInt(r1, r0)
            int r0 = java.lang.Integer.bitCount(r0)
            if (r0 == 0) goto Lf
            r3 = r0
            goto Lf
        L40:
            java.lang.String r0 = "urn:mpeg:mpegB:cicp:ChannelConfiguration"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            java.lang.String r0 = "value"
            int r2 = A04(r0, r4, r3)
            if (r2 < 0) goto Lf
            int[] r1 = X.AbstractC04640Jp.A0B
            r0 = 21
            if (r2 >= r0) goto Lf
            r3 = r1[r2]
            goto Lf
        L59:
            java.lang.String r0 = "tag:dolby.com,2014:dash:audio_channel_configuration:2011"
        L5b:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            java.lang.String r0 = "value"
            java.lang.String r0 = r4.getAttributeValue(r2, r0)
            if (r0 == 0) goto Lf
            java.lang.String r2 = com.google.common.base.Ascii.toLowerCase(r0)
            int r0 = r2.hashCode()
            r1 = 2
            switch(r0) {
                case 1596796: goto L76;
                case 2937391: goto L80;
                case 3094035: goto L89;
                case 3133436: goto L93;
                default: goto L75;
            }
        L75:
            goto Lf
        L76:
            java.lang.String r0 = "4000"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            r3 = 1
            goto Lf
        L80:
            java.lang.String r0 = "a000"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto Lc2
            goto Lf
        L89:
            java.lang.String r0 = "f801"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            r1 = 6
            goto Lc2
        L93:
            java.lang.String r0 = "fa01"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Lf
            r1 = 8
            goto Lc2
        L9e:
            java.lang.String r0 = "urn:mpeg:dash:23003:3:audio_channel_configuration:2011"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            java.lang.String r0 = "value"
            int r3 = A04(r0, r4, r3)
            goto Lf
        Lae:
            java.lang.String r0 = "urn:dts:dash:audio_channel_configuration:2012"
        Lb0:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            java.lang.String r0 = "value"
            int r1 = A04(r0, r4, r3)
            if (r1 <= 0) goto Lf
            r0 = 33
            if (r1 >= r0) goto Lf
        Lc2:
            r3 = r1
            goto Lf
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A05(org.xmlpull.v1.XmlPullParser):int");
    }

    public static final int A06(XmlPullParser xmlPullParser) {
        String attributeValue = xmlPullParser.getAttributeValue(null, "contentType");
        if (TextUtils.isEmpty(attributeValue)) {
            return -1;
        }
        if ("audio".equals(attributeValue)) {
            return 1;
        }
        if ("video".equals(attributeValue)) {
            return 2;
        }
        if ("text".equals(attributeValue)) {
            return 3;
        }
        return "image".equals(attributeValue) ? 4 : -1;
    }

    public static long A07(String str, XmlPullParser xmlPullParser, long j) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue == null) {
            return j;
        }
        Matcher matcher = Util.A06.matcher(attributeValue);
        if (!matcher.matches()) {
            return (long) (Double.parseDouble(attributeValue) * 3600.0d * 1000.0d);
        }
        boolean zIsEmpty = TextUtils.isEmpty(matcher.group(1));
        String strGroup = matcher.group(3);
        double d = strGroup != null ? Double.parseDouble(strGroup) * 3.1556908E7d : 0.0d;
        String strGroup2 = matcher.group(5);
        double d2 = d + (strGroup2 != null ? Double.parseDouble(strGroup2) * 2629739.0d : 0.0d);
        String strGroup3 = matcher.group(7);
        double d3 = d2 + (strGroup3 != null ? Double.parseDouble(strGroup3) * 86400.0d : 0.0d);
        String strGroup4 = matcher.group(10);
        double d4 = d3 + (strGroup4 != null ? Double.parseDouble(strGroup4) * 3600.0d : 0.0d);
        String strGroup5 = matcher.group(12);
        double d5 = d4 + (strGroup5 != null ? Double.parseDouble(strGroup5) * 60.0d : 0.0d);
        String strGroup6 = matcher.group(14);
        long j2 = (long) ((d5 + (strGroup6 != null ? Double.parseDouble(strGroup6) : 0.0d)) * 1000.0d);
        return !zIsEmpty ? -j2 : j2;
    }

    public static long A08(String str, XmlPullParser xmlPullParser, long j) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        return attributeValue != null ? Long.parseLong(attributeValue) : j;
    }

    public static final long A09(XmlPullParser xmlPullParser, long j) {
        String attributeValue = xmlPullParser.getAttributeValue(null, "availabilityTimeOffset");
        if (attributeValue == null) {
            return j;
        }
        if ("INF".equals(attributeValue)) {
            return Long.MAX_VALUE;
        }
        return (long) (Float.parseFloat(attributeValue) * 1000000.0f);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0015  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final android.util.Pair<java.lang.String, androidx.media3.common.DrmInitData.SchemeData> A0A(org.xmlpull.v1.XmlPullParser r11) throws org.xmlpull.v1.XmlPullParserException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 354
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A0A(org.xmlpull.v1.XmlPullParser):android.util.Pair");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:153:0x02fc A[LOOP:1: B:52:0x017d->B:153:0x02fc, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:346:0x07fe  */
    /* JADX WARN: Removed duplicated region for block: B:378:0x088b  */
    /* JADX WARN: Removed duplicated region for block: B:388:0x08b3  */
    /* JADX WARN: Removed duplicated region for block: B:393:0x08c9  */
    /* JADX WARN: Removed duplicated region for block: B:402:0x08e7  */
    /* JADX WARN: Removed duplicated region for block: B:405:0x08f1  */
    /* JADX WARN: Removed duplicated region for block: B:425:0x094a  */
    /* JADX WARN: Removed duplicated region for block: B:450:0x01ab A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:503:0x08da A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:534:0x0913 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C04470Iy A0B(android.net.Uri r140, X.AbstractC04640Jp r141, org.xmlpull.v1.XmlPullParser r142) throws org.xmlpull.v1.XmlPullParserException, java.lang.IllegalStateException, java.io.IOException, java.lang.IllegalArgumentException {
        /*
            Method dump skipped, instructions count: 2492
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A0B(android.net.Uri, X.0Jp, org.xmlpull.v1.XmlPullParser):X.0Iy");
    }

    public static C04580Jj A0C(String str, XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        String attributeValue = xmlPullParser.getAttributeValue(null, "schemeIdUri");
        if (attributeValue == null) {
            attributeValue = "";
        }
        String strA0J = A0J("value", xmlPullParser);
        String strA0J2 = A0J("id", xmlPullParser);
        do {
            xmlPullParser.next();
        } while (!AbstractC04730Jy.A00(str, xmlPullParser));
        return new C04580Jj(attributeValue, strA0J, strA0J2);
    }

    private final C0HV A0D(String str, String str2, XmlPullParser xmlPullParser) throws NumberFormatException {
        long j;
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        String attributeValue2 = xmlPullParser.getAttributeValue(null, str2);
        if (attributeValue2 != null) {
            String[] strArrSplit = attributeValue2.split("-");
            j = Long.parseLong(strArrSplit[0]);
            long j2 = strArrSplit.length == 2 ? (Long.parseLong(strArrSplit[1]) - j) + 1 : -1L;
            return new C0HV(attributeValue, j, j2);
        }
        j = 0;
        return new C0HV(attributeValue, j, j2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r8v0 */
    /* JADX WARN: Type inference failed for: r8v1 */
    /* JADX WARN: Type inference failed for: r8v10 */
    /* JADX WARN: Type inference failed for: r8v4 */
    /* JADX WARN: Type inference failed for: r8v5, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r8v6, types: [java.util.List<X.0HV>] */
    /* JADX WARN: Type inference failed for: r8v7 */
    /* JADX WARN: Type inference failed for: r8v8 */
    /* JADX WARN: Type inference failed for: r8v9 */
    private final C04440Iv A0E(C04440Iv c04440Iv, XmlPullParser xmlPullParser, long j, long j2, long j3, long j4) throws XmlPullParserException, IOException, NumberFormatException {
        long j5 = j2;
        long jA08 = A08("timescale", xmlPullParser, c04440Iv != null ? ((C0I7) c04440Iv).A01 : 1L);
        long jA082 = A08("presentationTimeOffset", xmlPullParser, c04440Iv != null ? ((C0I7) c04440Iv).A00 : 0L);
        long jA083 = A08("duration", xmlPullParser, c04440Iv != null ? ((AbstractC04410Is) c04440Iv).A02 : -9223372036854775807L);
        long jA084 = A08("startNumber", xmlPullParser, c04440Iv != null ? c04440Iv.A05 : 1L);
        if (j3 != -9223372036854775807L) {
            j5 = j3;
        }
        if (j5 == Long.MAX_VALUE) {
            j5 = -9223372036854775807L;
        }
        C0HV c0hvA0D = null;
        ?? r8 = 0;
        C04450Iw c04450IwA0G = null;
        do {
            xmlPullParser.next();
            if (AbstractC04730Jy.A01("Initialization", xmlPullParser)) {
                c0hvA0D = A0D("sourceURL", "range", xmlPullParser);
                r8 = r8;
            } else if (AbstractC04730Jy.A01("SegmentTimeline", xmlPullParser)) {
                c04450IwA0G = A0G(xmlPullParser);
                r8 = r8;
            } else {
                ArrayList arrayListA0t = r8;
                if (AbstractC04730Jy.A01("SegmentURL", xmlPullParser)) {
                    if (r8 == 0) {
                        arrayListA0t = AnonymousClass000.A0t();
                    }
                    arrayListA0t.add(A0D("media", "mediaRange", xmlPullParser));
                    r8 = arrayListA0t;
                } else {
                    A0M(xmlPullParser);
                    r8 = r8;
                }
            }
        } while (!AbstractC04730Jy.A00("SegmentList", xmlPullParser));
        if (c04440Iv != null) {
            if (c0hvA0D == null) {
                c0hvA0D = ((C0I7) c04440Iv).A02;
            }
            if (c04450IwA0G == null || c04450IwA0G.A02 == null) {
                List<C04430Iu> list = c04440Iv.A06;
                int i = ((AbstractC04410Is) c04440Iv).A00;
                long j6 = c04440Iv.A03;
                c04450IwA0G = new C04450Iw();
                c04450IwA0G.A02 = list;
                c04450IwA0G.A00 = i;
                c04450IwA0G.A01 = j6;
            }
            if (r8 == 0) {
                r8 = c04440Iv.A00;
            }
        }
        return new C04440Iv(c0hvA0D, c04450IwA0G.A02, r8, c04450IwA0G.A00, jA08, jA082, jA084, jA083, j5, Util.A0D(j4), Util.A0D(j), c04450IwA0G.A01);
    }

    /* JADX WARN: Incorrect types in method signature: (Lorg/xmlpull/v1/XmlPullParser;LX/0It;Ljava/util/List<LX/0Jj;>;JJJJZ)LX/0It; */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00cc  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00f9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C04420It A0F(X.C04420It r29, java.util.List r30, org.xmlpull.v1.XmlPullParser r31, long r32, long r34, long r36, long r38, boolean r40) throws org.xmlpull.v1.XmlPullParserException, java.lang.NumberFormatException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 294
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A0F(X.0It, java.util.List, org.xmlpull.v1.XmlPullParser, long, long, long, long, boolean):X.0It");
    }

    private final C04450Iw A0G(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        long j = 0;
        long jMax = 0;
        int i = 0;
        do {
            xmlPullParser.next();
            if (AbstractC04730Jy.A01("S", xmlPullParser)) {
                long jA08 = A08("t", xmlPullParser, j);
                long jA082 = A08("d", xmlPullParser, -9223372036854775807L);
                int iA04 = A04("r", xmlPullParser, 0) + 1;
                int iA042 = A04("id", xmlPullParser, 0);
                jMax = Math.max(jMax, jA082);
                arrayListA0t.add(new C04430Iu(iA04, i, iA042, jA08, jA082, false));
                j = jA08 + (iA04 * jA082);
                i += iA04;
            } else {
                A0M(xmlPullParser);
            }
        } while (!AbstractC04730Jy.A00("SegmentTimeline", xmlPullParser));
        arrayListA0t.isEmpty();
        C04450Iw c04450Iw = new C04450Iw();
        c04450Iw.A02 = arrayListA0t;
        c04450Iw.A00 = i;
        c04450Iw.A01 = jMax;
        return c04450Iw;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static final C03P A0H(C03P c03p, String str, XmlPullParser xmlPullParser) {
        String strSubstring;
        int i;
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue == null) {
            return c03p;
        }
        String[] strArr = new String[5];
        int[] iArr = new int[4];
        String[] strArr2 = new String[4];
        strArr[0] = "";
        int i2 = 0;
        int i3 = 0;
        while (true) {
            int length = attributeValue.length();
            if (i2 >= length) {
                return new C03P(iArr, strArr, strArr2, i3);
            }
            int iIndexOf = attributeValue.indexOf("$", i2);
            if (iIndexOf == -1) {
                strArr[i3] = AbstractC10410d4.A0G(strArr[i3], attributeValue.substring(i2));
                i2 = length;
            } else if (iIndexOf != i2) {
                strArr[i3] = AbstractC10410d4.A0G(strArr[i3], attributeValue.substring(i2, iIndexOf));
                i2 = iIndexOf;
            } else if (attributeValue.startsWith("$$", i2)) {
                strArr[i3] = AbstractC10410d4.A0G(strArr[i3], "$");
                i2 += 2;
            } else {
                int i4 = i2 + 1;
                int iIndexOf2 = attributeValue.indexOf("$", i4);
                String strSubstring2 = attributeValue.substring(i4, iIndexOf2);
                if (!strSubstring2.equals("RepresentationID")) {
                    int iIndexOf3 = strSubstring2.indexOf("%0");
                    if (iIndexOf3 != -1) {
                        strSubstring = strSubstring2.substring(iIndexOf3);
                        if (!strSubstring.endsWith("d") && !strSubstring.endsWith("x") && !strSubstring.endsWith("X")) {
                            strSubstring = AbstractC10410d4.A0G(strSubstring, "d");
                        }
                        strSubstring2 = strSubstring2.substring(0, iIndexOf3);
                    } else {
                        strSubstring = "%01d";
                    }
                    switch (strSubstring2.hashCode()) {
                        case -1950496919:
                            if (!strSubstring2.equals("Number")) {
                                break;
                            } else {
                                iArr[i3] = 2;
                                strArr2[i3] = strSubstring;
                                break;
                            }
                        case 2606829:
                            if (!strSubstring2.equals("Time")) {
                                break;
                            } else {
                                i = 4;
                                iArr[i3] = i;
                                strArr2[i3] = strSubstring;
                                break;
                            }
                        case 38199441:
                            if (!strSubstring2.equals("Bandwidth")) {
                                break;
                            } else {
                                i = 3;
                                iArr[i3] = i;
                                strArr2[i3] = strSubstring;
                                break;
                            }
                    }
                } else {
                    iArr[i3] = 1;
                }
                i3++;
                strArr[i3] = "";
                i2 = iIndexOf2 + 1;
            }
        }
        throw AbstractC10410d4.A01("Invalid template: ", attributeValue);
    }

    public static String A0I(AbstractC04640Jp abstractC04640Jp, long j) {
        StringBuilder sbA0q = AnonymousClass001.A0q("parse:", j);
        sbA0q.append("ms;filter:");
        sbA0q.append(abstractC04640Jp.A00);
        sbA0q.append("ms;");
        sbA0q.append(abstractC04640Jp.A02);
        C0GU c0gu = abstractC04640Jp.A01;
        if (c0gu != null) {
            sbA0q.append(";pool:");
            sbA0q.append(c0gu.A01.get());
            sbA0q.append("/");
            sbA0q.append(c0gu.A02.get());
        }
        return sbA0q.toString();
    }

    public static String A0J(String str, XmlPullParser xmlPullParser) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue == null) {
            return null;
        }
        return attributeValue;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0I4;>;Ljava/lang/StringBuilder;)Ljava/lang/String; */
    private String A0K(StringBuilder sb, List list) {
        String strA0G = "";
        if (sb != null) {
            sb.append(AbstractC10410d4.A0O("VideoId: ", this.A03, "\n"));
            sb.append("++++++++++++++++++++++++++++++++++++++++\n");
            sb.append("Is MCM: ");
            sb.append(A0O(list));
            sb.append("\n");
            HashMap mapA0w = AnonymousClass000.A0w();
            Iterator it = list.iterator();
            if (it.hasNext()) {
                Iterator<C0J8> it2 = ((C0I4) it.next()).A03.iterator();
                int i = 0;
                while (it2.hasNext()) {
                    C0J8 c0j8A0Q = AnonymousClass001.A0Q(it2);
                    if (c0j8A0Q != null && c0j8A0Q.A06 == 2) {
                        AnonymousClass002.A19("Adaptation set ", "\n", sb, i);
                        i++;
                        Iterator itA02 = C0J8.A02(c0j8A0Q);
                        int i2 = 0;
                        while (itA02.hasNext()) {
                            AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                            sb.append("  [");
                            sb.append(i2);
                            sb.append("]");
                            C0SU c0su = abstractC04250HzA0S.A04;
                            String str = c0su.A0b;
                            sb.append(str);
                            sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                            sb.append(c0su.A0Q);
                            sb.append("x");
                            sb.append(c0su.A0D);
                            sb.append(",aoai: ");
                            C04650Jq c04650JqA00 = C04650Jq.A00(c0su);
                            sb.append(c04650JqA00.A0E);
                            sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                            sb.append(c04650JqA00.A0A);
                            sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                            sb.append(c0su.A05);
                            sb.append("bps\n");
                            i2++;
                            Number num = new Integer(0);
                            if (mapA0w.containsKey(str) && (num = (Number) mapA0w.get(str)) == null) {
                                num = new Integer(0);
                            }
                            AnonymousClass001.A1D(str, mapA0w, num.intValue() + 1);
                        }
                    }
                }
            }
            sb.append("----------------------------------------\n");
            if (!mapA0w.isEmpty()) {
                Iterator itA0u = AnonymousClass001.A0u(mapA0w);
                while (itA0u.hasNext()) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                    strA0G = AbstractC10410d4.A0G(AbstractC10410d4.A0G(strA0G, String.format(Locale.US, "%d%s", entryA0x.getValue(), entryA0x.getKey())), "+");
                }
                int length = strA0G.length();
                if (length > 1) {
                    return strA0G.substring(0, length - 1);
                }
            }
        }
        return strA0G;
    }

    /* JADX WARN: Incorrect types in method signature: (Lorg/xmlpull/v1/XmlPullParser;Ljava/util/List<LX/0Ju;>;Z)Ljava/util/List<LX/0Ju;>; */
    public static final ArrayList A0L(List list, XmlPullParser xmlPullParser, boolean z) throws XmlPullParserException, NumberFormatException, IOException {
        int i;
        String attributeValue = xmlPullParser.getAttributeValue(null, "dvb:priority");
        if (attributeValue != null) {
            i = Integer.parseInt(attributeValue);
        } else {
            i = AbstractC48602Uo.MUTABLE_FLAG_MASK;
            if (z) {
                i = 1;
            }
        }
        String attributeValue2 = xmlPullParser.getAttributeValue(null, "dvb:weight");
        int i2 = attributeValue2 != null ? Integer.parseInt(attributeValue2) : 1;
        String attributeValue3 = xmlPullParser.getAttributeValue(null, "serviceLocation");
        String text = "";
        do {
            xmlPullParser.next();
            if (xmlPullParser.getEventType() == 4) {
                text = xmlPullParser.getText();
            } else {
                A0M(xmlPullParser);
            }
        } while (!AbstractC04730Jy.A00("BaseURL", xmlPullParser));
        if (text != null && AbstractC04380Ip.A03(text)[0] != -1) {
            if (attributeValue3 == null) {
                attributeValue3 = text;
            }
            C04690Ju[] c04690JuArr = {new C04690Ju(i, i2, text, attributeValue3)};
            ArrayList arrayListA0u = AnonymousClass000.A0u(6);
            Collections.addAll(arrayListA0u, c04690JuArr);
            return arrayListA0u;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i3 = 0; i3 < list.size(); i3++) {
            C04690Ju c04690Ju = (C04690Ju) list.get(i3);
            String strA01 = AbstractC04380Ip.A01(c04690Ju.A03, text);
            String str = attributeValue3;
            if (attributeValue3 == null) {
                str = strA01;
            }
            if (z) {
                i = c04690Ju.A00;
                i2 = c04690Ju.A01;
                str = c04690Ju.A02;
            }
            arrayListA0t.add(new C04690Ju(i, i2, strA01, str));
        }
        return arrayListA0t;
    }

    public static void A0M(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        if (xmlPullParser.getEventType() != 2) {
            return;
        }
        int i = 1;
        while (true) {
            xmlPullParser.next();
            if (xmlPullParser.getEventType() == 2) {
                i++;
            } else if (xmlPullParser.getEventType() == 3) {
                i--;
            } else {
                continue;
            }
            if (i == 0) {
                return;
            }
        }
    }

    public static boolean A0N(String str, XmlPullParser xmlPullParser) {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue != null) {
            return attributeValue.equals("true");
        }
        return false;
    }

    public static boolean A0O(List<C0I4> list) {
        String str;
        if (A0P(list, 2)) {
            return true;
        }
        for (C0I4 c0i4 : list) {
            if (c0i4 != null) {
                Iterator<C0J8> it = c0i4.A03.iterator();
                while (it.hasNext()) {
                    C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
                    if (c0j8A0Q != null && c0j8A0Q.A06 == 2) {
                        Iterator itA02 = C0J8.A02(c0j8A0Q);
                        String str2 = "";
                        while (itA02.hasNext()) {
                            AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                            if (abstractC04250HzA0S != null && (str = abstractC04250HzA0S.A04.A0b) != null && !TextUtils.isEmpty(str)) {
                                if (TextUtils.isEmpty(str2)) {
                                    str2 = str;
                                } else if (!str2.equals(str)) {
                                    return true;
                                }
                            }
                        }
                    }
                }
            }
        }
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<LX/0I4;>;)Z */
    public static boolean A0P(List list, int i) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C0I4 c0i4 = (C0I4) it.next();
            if (c0i4 != null) {
                Iterator<C0J8> it2 = c0i4.A03.iterator();
                int i2 = 0;
                while (it2.hasNext()) {
                    C0J8 c0j8A0Q = AnonymousClass001.A0Q(it2);
                    if (c0j8A0Q != null && c0j8A0Q.A06 == i && (i2 = i2 + 1) > 1) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Incorrect types in method signature: (Lorg/xmlpull/v1/XmlPullParser;Ljava/util/List<LX/0Ju;>;LX/0I7;JJJJZZ)LX/0J8; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:145:0x0424  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x0428 A[PHI: r78
  0x0428: PHI (r78v15 boolean) = (r78v0 boolean), (r78v16 boolean) binds: [B:146:0x0426, B:144:0x0422] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0432 A[PHI: r78
  0x0432: PHI (r78v14 boolean) = (r78v0 boolean), (r78v15 boolean) binds: [B:146:0x0426, B:148:0x0430] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:151:0x0436 A[PHI: r77 r78
  0x0436: PHI (r77v0 boolean) = (r77v13 boolean), (r77v14 boolean) binds: [B:150:0x0434, B:148:0x0430] A[DONT_GENERATE, DONT_INLINE]
  0x0436: PHI (r78v1 boolean) = (r78v14 boolean), (r78v15 boolean) binds: [B:150:0x0434, B:148:0x0430] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x0440 A[PHI: r77 r78
  0x0440: PHI (r77v12 boolean) = (r77v0 boolean), (r77v13 boolean) binds: [B:152:0x043e, B:150:0x0434] A[DONT_GENERATE, DONT_INLINE]
  0x0440: PHI (r78v13 boolean) = (r78v1 boolean), (r78v14 boolean) binds: [B:152:0x043e, B:150:0x0434] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0444 A[PHI: r72 r77 r78
  0x0444: PHI (r72v11 boolean) = (r72v0 boolean), (r72v12 boolean) binds: [B:152:0x043e, B:154:0x0442] A[DONT_GENERATE, DONT_INLINE]
  0x0444: PHI (r77v11 boolean) = (r77v0 boolean), (r77v12 boolean) binds: [B:152:0x043e, B:154:0x0442] A[DONT_GENERATE, DONT_INLINE]
  0x0444: PHI (r78v12 boolean) = (r78v1 boolean), (r78v13 boolean) binds: [B:152:0x043e, B:154:0x0442] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:157:0x044e A[PHI: r72 r77 r78
  0x044e: PHI (r72v1 boolean) = (r72v11 boolean), (r72v12 boolean) binds: [B:156:0x044c, B:154:0x0442] A[DONT_GENERATE, DONT_INLINE]
  0x044e: PHI (r77v1 boolean) = (r77v11 boolean), (r77v12 boolean) binds: [B:156:0x044c, B:154:0x0442] A[DONT_GENERATE, DONT_INLINE]
  0x044e: PHI (r78v2 boolean) = (r78v12 boolean), (r78v13 boolean) binds: [B:156:0x044c, B:154:0x0442] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0452 A[PHI: r71 r72 r77 r78
  0x0452: PHI (r71v9 boolean) = (r71v0 boolean), (r71v10 boolean) binds: [B:158:0x0450, B:156:0x044c] A[DONT_GENERATE, DONT_INLINE]
  0x0452: PHI (r72v10 boolean) = (r72v1 boolean), (r72v11 boolean) binds: [B:158:0x0450, B:156:0x044c] A[DONT_GENERATE, DONT_INLINE]
  0x0452: PHI (r77v10 boolean) = (r77v1 boolean), (r77v11 boolean) binds: [B:158:0x0450, B:156:0x044c] A[DONT_GENERATE, DONT_INLINE]
  0x0452: PHI (r78v11 boolean) = (r78v2 boolean), (r78v12 boolean) binds: [B:158:0x0450, B:156:0x044c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:161:0x045c A[PHI: r71 r72 r77 r78
  0x045c: PHI (r71v8 boolean) = (r71v0 boolean), (r71v9 boolean) binds: [B:158:0x0450, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x045c: PHI (r72v9 boolean) = (r72v1 boolean), (r72v10 boolean) binds: [B:158:0x0450, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x045c: PHI (r77v9 boolean) = (r77v1 boolean), (r77v10 boolean) binds: [B:158:0x0450, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x045c: PHI (r78v10 boolean) = (r78v2 boolean), (r78v11 boolean) binds: [B:158:0x0450, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:163:0x0460 A[PHI: r70 r71 r72 r77 r78
  0x0460: PHI (r70v0 boolean) = (r70v7 boolean), (r70v8 boolean) binds: [B:162:0x045e, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x0460: PHI (r71v1 boolean) = (r71v8 boolean), (r71v9 boolean) binds: [B:162:0x045e, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x0460: PHI (r72v2 boolean) = (r72v9 boolean), (r72v10 boolean) binds: [B:162:0x045e, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x0460: PHI (r77v2 boolean) = (r77v9 boolean), (r77v10 boolean) binds: [B:162:0x045e, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]
  0x0460: PHI (r78v3 boolean) = (r78v10 boolean), (r78v11 boolean) binds: [B:162:0x045e, B:160:0x045a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:165:0x046a A[PHI: r70 r71 r72 r77 r78
  0x046a: PHI (r70v6 boolean) = (r70v0 boolean), (r70v7 boolean) binds: [B:164:0x0468, B:162:0x045e] A[DONT_GENERATE, DONT_INLINE]
  0x046a: PHI (r71v7 boolean) = (r71v1 boolean), (r71v8 boolean) binds: [B:164:0x0468, B:162:0x045e] A[DONT_GENERATE, DONT_INLINE]
  0x046a: PHI (r72v8 boolean) = (r72v2 boolean), (r72v9 boolean) binds: [B:164:0x0468, B:162:0x045e] A[DONT_GENERATE, DONT_INLINE]
  0x046a: PHI (r77v8 boolean) = (r77v2 boolean), (r77v9 boolean) binds: [B:164:0x0468, B:162:0x045e] A[DONT_GENERATE, DONT_INLINE]
  0x046a: PHI (r78v9 boolean) = (r78v3 boolean), (r78v10 boolean) binds: [B:164:0x0468, B:162:0x045e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:167:0x046e A[PHI: r68 r70 r71 r72 r77 r78
  0x046e: PHI (r68v5 boolean) = (r68v0 boolean), (r68v6 boolean) binds: [B:164:0x0468, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x046e: PHI (r70v5 boolean) = (r70v0 boolean), (r70v6 boolean) binds: [B:164:0x0468, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x046e: PHI (r71v6 boolean) = (r71v1 boolean), (r71v7 boolean) binds: [B:164:0x0468, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x046e: PHI (r72v7 boolean) = (r72v2 boolean), (r72v8 boolean) binds: [B:164:0x0468, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x046e: PHI (r77v7 boolean) = (r77v2 boolean), (r77v8 boolean) binds: [B:164:0x0468, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x046e: PHI (r78v8 boolean) = (r78v3 boolean), (r78v9 boolean) binds: [B:164:0x0468, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:169:0x0478 A[PHI: r68 r70 r71 r72 r77 r78
  0x0478: PHI (r68v1 boolean) = (r68v5 boolean), (r68v6 boolean) binds: [B:168:0x0476, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x0478: PHI (r70v1 boolean) = (r70v5 boolean), (r70v6 boolean) binds: [B:168:0x0476, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x0478: PHI (r71v2 boolean) = (r71v6 boolean), (r71v7 boolean) binds: [B:168:0x0476, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x0478: PHI (r72v3 boolean) = (r72v7 boolean), (r72v8 boolean) binds: [B:168:0x0476, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x0478: PHI (r77v3 boolean) = (r77v7 boolean), (r77v8 boolean) binds: [B:168:0x0476, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]
  0x0478: PHI (r78v4 boolean) = (r78v8 boolean), (r78v9 boolean) binds: [B:168:0x0476, B:166:0x046c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:171:0x047c A[PHI: r67 r68 r70 r71 r72 r77 r78
  0x047c: PHI (r67v3 boolean) = (r67v0 boolean), (r67v4 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]
  0x047c: PHI (r68v4 boolean) = (r68v1 boolean), (r68v5 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]
  0x047c: PHI (r70v4 boolean) = (r70v1 boolean), (r70v5 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]
  0x047c: PHI (r71v5 boolean) = (r71v2 boolean), (r71v6 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]
  0x047c: PHI (r72v6 boolean) = (r72v3 boolean), (r72v7 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]
  0x047c: PHI (r77v6 boolean) = (r77v3 boolean), (r77v7 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]
  0x047c: PHI (r78v7 boolean) = (r78v4 boolean), (r78v8 boolean) binds: [B:170:0x047a, B:168:0x0476] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:173:0x0486 A[PHI: r67 r68 r70 r71 r72 r77 r78
  0x0486: PHI (r67v2 boolean) = (r67v0 boolean), (r67v3 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]
  0x0486: PHI (r68v3 boolean) = (r68v1 boolean), (r68v4 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]
  0x0486: PHI (r70v3 boolean) = (r70v1 boolean), (r70v4 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]
  0x0486: PHI (r71v4 boolean) = (r71v2 boolean), (r71v5 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]
  0x0486: PHI (r72v5 boolean) = (r72v3 boolean), (r72v6 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]
  0x0486: PHI (r77v5 boolean) = (r77v3 boolean), (r77v6 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]
  0x0486: PHI (r78v6 boolean) = (r78v4 boolean), (r78v7 boolean) binds: [B:170:0x047a, B:172:0x0484] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:186:0x04d7  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x0509  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x0542  */
    /* JADX WARN: Removed duplicated region for block: B:303:0x06f9  */
    /* JADX WARN: Removed duplicated region for block: B:325:0x075b  */
    /* JADX WARN: Removed duplicated region for block: B:381:0x08d5  */
    /* JADX WARN: Removed duplicated region for block: B:384:0x08e0  */
    /* JADX WARN: Removed duplicated region for block: B:387:0x0901  */
    /* JADX WARN: Type inference failed for: r128v0, types: [X.0Jp] */
    /* JADX WARN: Type inference failed for: r2v5, types: [X.0Hz] */
    /* JADX WARN: Type inference failed for: r2v6, types: [X.0DA, X.0Ir] */
    /* JADX WARN: Type inference failed for: r2v7, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v8, types: [X.0I0] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C0J8 A0Q(X.C0I7 r129, java.util.List r130, org.xmlpull.v1.XmlPullParser r131, long r132, long r134, long r136, long r138, boolean r140, boolean r141) {
        /*
            Method dump skipped, instructions count: 2830
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A0Q(X.0I7, java.util.List, org.xmlpull.v1.XmlPullParser, long, long, long, long, boolean, boolean):X.0J8");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0018 A[Catch: XmlPullParserException -> 0x002f, TRY_LEAVE, TryCatch #0 {XmlPullParserException -> 0x002f, blocks: (B:3:0x0005, B:5:0x0009, B:7:0x0011, B:10:0x0018), top: B:16:0x0005 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C04470Iy A0R(android.net.Uri r7, java.io.InputStream r8) throws org.xmlpull.v1.XmlPullParserException, java.lang.IllegalStateException, java.io.IOException, java.lang.IllegalArgumentException {
        /*
            r6 = this;
            long r4 = java.lang.System.currentTimeMillis()
            r3 = 0
            X.0GU r2 = r6.A01     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
            if (r2 == 0) goto L18
            java.lang.String r1 = r6.A03     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
            boolean r0 = android.text.TextUtils.isEmpty(r1)     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
            if (r0 != 0) goto L18
            X.0Iy r2 = r2.A00(r1)     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
            if (r2 == 0) goto L18
            goto L23
        L18:
            org.xmlpull.v1.XmlPullParser r0 = r6.A0T()     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
            r0.setInput(r8, r3)     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
            X.0Iy r2 = A0B(r7, r6, r0)     // Catch: org.xmlpull.v1.XmlPullParserException -> L2f
        L23:
            long r0 = java.lang.System.currentTimeMillis()
            long r0 = r0 - r4
            java.lang.String r0 = A0I(r6, r0)
            r2.A01 = r0
            return r2
        L2f:
            r0 = move-exception
            X.0Rt r0 = X.C06690Rt.A02(r3, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC04640Jp.A0R(android.net.Uri, java.io.InputStream):X.0Iy");
    }

    public C0I8 A0S(C0I8 c0i8, XmlPullParser xmlPullParser) {
        long j;
        long jA08 = A08("timescale", xmlPullParser, c0i8 != null ? ((C0I7) c0i8).A01 : 1L);
        long j2 = 0;
        long jA082 = A08("presentationTimeOffset", xmlPullParser, c0i8 != null ? ((C0I7) c0i8).A00 : 0L);
        if (c0i8 != null) {
            j = c0i8.A01;
            j2 = c0i8.A00;
        } else {
            j = 0;
        }
        String attributeValue = xmlPullParser.getAttributeValue(null, "indexRange");
        if (attributeValue != null) {
            String[] strArrSplit = attributeValue.split("-");
            j = Long.parseLong(strArrSplit[0]);
            j2 = (Long.parseLong(strArrSplit[1]) - j) + 1;
        }
        C0HV c0hvA0D = c0i8 != null ? c0i8.A02 : null;
        do {
            xmlPullParser.next();
            if (AbstractC04730Jy.A01("Initialization", xmlPullParser)) {
                c0hvA0D = A0D("sourceURL", "range", xmlPullParser);
            } else {
                A0M(xmlPullParser);
            }
        } while (!AbstractC04730Jy.A00("SegmentBase", xmlPullParser));
        return new C0I8(c0hvA0D, jA08, jA082, j, j2);
    }

    public final XmlPullParser A0T() throws XmlPullParserException {
        C0I1 c0i1 = (C0I1) this;
        if (!c0i1.A01.enableThreadLocalManifestParser) {
            return c0i1.A04.newPullParser();
        }
        ThreadLocal<XmlPullParser> threadLocal = C0I1.A02;
        XmlPullParser xmlPullParser = threadLocal.get();
        if (xmlPullParser != null) {
            return xmlPullParser;
        }
        XmlPullParserFactory xmlPullParserFactoryNewInstance = C0I1.A04;
        if (xmlPullParserFactoryNewInstance == null) {
            synchronized (C0I1.class) {
                xmlPullParserFactoryNewInstance = C0I1.A04;
                if (xmlPullParserFactoryNewInstance == null) {
                    xmlPullParserFactoryNewInstance = XmlPullParserFactory.newInstance();
                    C0I1.A04 = xmlPullParserFactoryNewInstance;
                }
            }
        }
        XmlPullParser xmlPullParserNewPullParser = xmlPullParserFactoryNewInstance.newPullParser();
        threadLocal.set(xmlPullParserNewPullParser);
        return xmlPullParserNewPullParser;
    }
}
