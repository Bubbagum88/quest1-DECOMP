package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.text.SpannableStringBuilder;
import android.text.style.ForegroundColorSpan;
import android.text.style.TypefaceSpan;
import android.util.SparseArray;
import androidx.media3.common.util.Util;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.collect.ImmutableList;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.List;
import java.util.zip.Inflater;

/* renamed from: X.0cB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09950cB implements C0S2 {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @Override // X.C0S2
    public final InterfaceC10020cI A35(C0SU c0su) {
        String str = c0su.A0b;
        if (str != null) {
            switch (str.hashCode()) {
                case -1351681404:
                    if (str.equals("application/dvbsubs")) {
                        final List<byte[]> list = c0su.A0c;
                        return new InterfaceC10020cI(list) { // from class: X.0nq
                            public static final byte[] A07 = {0, 7, 8, 15};
                            public static final byte[] A08 = {0, 119, -120, -1};
                            public static final byte[] A09 = {0, 17, 34, 51, 68, 85, 102, 119, -120, -103, -86, -69, -52, -35, -18, -1};
                            public Bitmap A00;
                            public final Canvas A01;
                            public final Paint A02;
                            public final Paint A03;
                            public final C16030nv A04;
                            public final C16020nu A05;
                            public final C15990nr A06;

                            {
                                char[] cArr = C08430Yp.A04;
                                C08430Yp c08430Yp = new C08430Yp(list.get(0));
                                int iA0C = c08430Yp.A0C();
                                int iA0C2 = c08430Yp.A0C();
                                Paint paint = new Paint();
                                this.A02 = paint;
                                paint.setStyle(Paint.Style.FILL_AND_STROKE);
                                paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC));
                                paint.setPathEffect(null);
                                Paint paint2 = new Paint();
                                this.A03 = paint2;
                                paint2.setStyle(Paint.Style.FILL);
                                paint2.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_OVER));
                                paint2.setPathEffect(null);
                                this.A01 = new Canvas();
                                this.A05 = new C16020nu(719, 575, 0, 719, 0, 575);
                                this.A04 = new C16030nv(new int[]{0, -1, -16777216, -8421505}, A03(), A04(), 0);
                                this.A06 = new C15990nr(iA0C, iA0C2);
                            }

                            public static C16030nv A00(C0YE c0ye, int i) {
                                int[] iArr;
                                int iA07;
                                int iA072;
                                int iA073;
                                int iA074;
                                int iA075 = c0ye.A07(8);
                                c0ye.A0B(8);
                                int i2 = i - 2;
                                int[] iArr2 = {0, -1, -16777216, -8421505};
                                int[] iArrA03 = A03();
                                int[] iArrA04 = A04();
                                while (i2 > 0) {
                                    int iA076 = c0ye.A07(8);
                                    int iA077 = c0ye.A07(8);
                                    if ((iA077 & 128) != 0) {
                                        iArr = iArr2;
                                    } else {
                                        iArr = iArrA04;
                                        if ((iA077 & 64) != 0) {
                                            iArr = iArrA03;
                                        }
                                    }
                                    if ((iA077 & 1) != 0) {
                                        iA07 = c0ye.A07(8);
                                        iA072 = c0ye.A07(8);
                                        iA073 = c0ye.A07(8);
                                        iA074 = c0ye.A07(8);
                                        i2 -= 6;
                                    } else {
                                        iA07 = c0ye.A07(6) << 2;
                                        iA072 = c0ye.A07(4) << 4;
                                        iA073 = c0ye.A07(4) << 4;
                                        iA074 = c0ye.A07(2) << 6;
                                        i2 -= 4;
                                    }
                                    if (iA07 == 0) {
                                        iA072 = 0;
                                        iA073 = 0;
                                        iA074 = 255;
                                    }
                                    double d = iA07;
                                    double d2 = iA072 - 128;
                                    double d3 = iA073 - 128;
                                    iArr[iA076] = (((byte) (255 - (iA074 & 255))) << 24) | (AnonymousClass001.A03((int) (d + (1.402d * d2)), 255, 0) << 16) | (AnonymousClass001.A03((int) ((d - (0.34414d * d3)) - (d2 * 0.71414d)), 255, 0) << 8) | AnonymousClass001.A03((int) (d + (d3 * 1.772d)), 255, 0);
                                }
                                return new C16030nv(iArr2, iArrA03, iArrA04, iA075);
                            }

                            public static C16040nw A01(C0YE c0ye) {
                                int iA07 = c0ye.A07(16);
                                c0ye.A0B(4);
                                int iA072 = c0ye.A07(2);
                                boolean zA0H = c0ye.A0H();
                                c0ye.A0B(1);
                                byte[] bArr = Util.A07;
                                byte[] bArr2 = bArr;
                                if (iA072 == 1) {
                                    c0ye.A0B(c0ye.A07(8) * 16);
                                } else if (iA072 == 0) {
                                    int iA073 = c0ye.A07(16);
                                    int iA074 = c0ye.A07(16);
                                    if (iA073 > 0) {
                                        bArr = new byte[iA073];
                                        c0ye.A0F(bArr, iA073);
                                    }
                                    if (iA074 > 0) {
                                        bArr2 = new byte[iA074];
                                        c0ye.A0F(bArr2, iA074);
                                    } else {
                                        bArr2 = bArr;
                                    }
                                }
                                return new C16040nw(bArr, bArr2, iA07, zA0H);
                            }

                            /* JADX WARN: Removed duplicated region for block: B:46:0x00b7 A[PHI: r0 r1 r14
  0x00b7: PHI (r0v39 int) = (r0v32 int), (r0v36 int), (r0v46 int) binds: [B:72:0x011f, B:58:0x00f0, B:45:0x00b6] A[DONT_GENERATE, DONT_INLINE]
  0x00b7: PHI (r1v21 int) = (r1v12 int), (r1v18 int), (r1v22 int) binds: [B:72:0x011f, B:58:0x00f0, B:45:0x00b6] A[DONT_GENERATE, DONT_INLINE]
  0x00b7: PHI (r14v18 boolean) = (r14v10 boolean), (r14v14 boolean), (r14v19 boolean) binds: [B:72:0x011f, B:58:0x00f0, B:45:0x00b6] A[DONT_GENERATE, DONT_INLINE]] */
                            /* JADX WARN: Removed duplicated region for block: B:47:0x00b9  */
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public static void A02(android.graphics.Canvas r23, android.graphics.Paint r24, byte[] r25, int[] r26, int r27, int r28, int r29) {
                                /*
                                    Method dump skipped, instructions count: 460
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C15980nq.A02(android.graphics.Canvas, android.graphics.Paint, byte[], int[], int, int, int):void");
                            }

                            /* JADX WARN: Code restructure failed: missing block: B:14:0x002d, code lost:
                            
                                r4 = 0;
                             */
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public static int[] A03() {
                                /*
                                    r7 = 16
                                    int[] r6 = new int[r7]
                                    r0 = 0
                                    r6[r0] = r0
                                    r5 = 1
                                L8:
                                    r4 = 255(0xff, float:3.57E-43)
                                La:
                                    r0 = r5 & 2
                                    r3 = 0
                                    if (r0 == 0) goto L11
                                    r3 = 255(0xff, float:3.57E-43)
                                L11:
                                    r0 = r5 & 4
                                    r2 = 255(0xff, float:3.57E-43)
                                    if (r0 != 0) goto L18
                                L17:
                                    r2 = 0
                                L18:
                                    r1 = -16777216(0xffffffffff000000, float:-1.7014118E38)
                                    int r0 = r4 << 16
                                    r1 = r1 | r0
                                    int r0 = r3 << 8
                                    r1 = r1 | r0
                                    r1 = r1 | r2
                                    r6[r5] = r1
                                    int r5 = r5 + 1
                                    if (r5 >= r7) goto L44
                                    r1 = 8
                                    r0 = r5 & 1
                                    if (r5 >= r1) goto L31
                                    r4 = 0
                                    if (r0 == 0) goto La
                                    goto L8
                                L31:
                                    r2 = 127(0x7f, float:1.78E-43)
                                    r4 = 0
                                    if (r0 == 0) goto L38
                                    r4 = 127(0x7f, float:1.78E-43)
                                L38:
                                    r0 = r5 & 2
                                    r3 = 0
                                    if (r0 == 0) goto L3f
                                    r3 = 127(0x7f, float:1.78E-43)
                                L3f:
                                    r0 = r5 & 4
                                    if (r0 == 0) goto L17
                                    goto L18
                                L44:
                                    return r6
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C15980nq.A03():int[]");
                            }

                            public static int[] A04() {
                                int i;
                                int i2;
                                int i3;
                                int i4;
                                int[] iArr = new int[256];
                                iArr[0] = 0;
                                int i5 = 0;
                                do {
                                    if (i5 < 8) {
                                        i = (i5 & 1) != 0 ? 255 : 0;
                                        i2 = (i5 & 2) != 0 ? 255 : 0;
                                        i3 = (i5 & 4) == 0 ? 0 : 255;
                                        i4 = 1056964608;
                                    } else {
                                        int i6 = i5 & 136;
                                        if (i6 == 0) {
                                            i = ((i5 & 1) != 0 ? 85 : 0) + ((i5 & 16) != 0 ? 170 : 0);
                                            i2 = ((i5 & 2) != 0 ? 85 : 0) + ((i5 & 32) != 0 ? 170 : 0);
                                            i = (i5 & 4) == 0 ? 0 : 85;
                                            if ((i5 & 64) == 0) {
                                                i = 0;
                                            }
                                        } else if (i6 != 8) {
                                            if (i6 != 128) {
                                                if (i6 == 136) {
                                                    i = ((i5 & 1) != 0 ? 43 : 0) + ((i5 & 16) != 0 ? 85 : 0);
                                                    i2 = ((i5 & 2) != 0 ? 43 : 0) + ((i5 & 32) != 0 ? 85 : 0);
                                                    if ((i5 & 4) == 0) {
                                                        i = 0;
                                                    }
                                                }
                                                i5++;
                                            } else {
                                                i = ((i5 & 1) != 0 ? 43 : 0) + StringTreeSet.OFFSET_BASE_ENCODING + ((i5 & 16) != 0 ? 85 : 0);
                                                i2 = ((i5 & 2) != 0 ? 43 : 0) + StringTreeSet.OFFSET_BASE_ENCODING + ((i5 & 32) != 0 ? 85 : 0);
                                                i = ((i5 & 4) == 0 ? 0 : 43) + StringTreeSet.OFFSET_BASE_ENCODING;
                                            }
                                            if ((i5 & 64) == 0) {
                                                i = 0;
                                            }
                                        } else {
                                            i = ((i5 & 1) != 0 ? 85 : 0) + ((i5 & 16) != 0 ? 170 : 0);
                                            i2 = ((i5 & 2) != 0 ? 85 : 0) + ((i5 & 32) != 0 ? 170 : 0);
                                            i3 = ((i5 & 4) == 0 ? 0 : 85) + ((i5 & 64) == 0 ? 0 : 170);
                                            i4 = 2130706432;
                                        }
                                        i3 = i + i;
                                        i4 = -16777216;
                                    }
                                    iArr[i5] = i4 | (i << 16) | (i2 << 8) | i3;
                                    i5++;
                                } while (i5 < 256);
                                return iArr;
                            }

                            /* JADX WARN: Multi-variable type inference failed */
                            /* JADX WARN: Type inference failed for: r14v12, types: [X.0nv] */
                            /* JADX WARN: Type inference failed for: r14v16, types: [X.0nw] */
                            /* JADX WARN: Type inference failed for: r14v18 */
                            /* JADX WARN: Type inference failed for: r14v19 */
                            /* JADX WARN: Type inference failed for: r14v23 */
                            /* JADX WARN: Type inference failed for: r14v24 */
                            /* JADX WARN: Type inference failed for: r17v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
                            /* JADX WARN: Type inference failed for: r17v1 */
                            /* JADX WARN: Type inference failed for: r17v2, types: [com.google.common.collect.ImmutableList] */
                            @Override // X.InterfaceC10020cI
                            public final void AIW(C0KZ c0kz, byte[] bArr, int i, int i2) {
                                List listA0t;
                                int[] iArr;
                                int i3;
                                SparseArray sparseArray;
                                int i4;
                                C16000ns c16000ns;
                                ?? r14;
                                C16000ns c16000ns2;
                                ?? r142;
                                int iA07;
                                int iA072;
                                int iA073;
                                int iA074;
                                C0YE c0ye = new C0YE();
                                c0ye.A03 = bArr;
                                c0ye.A01 = i2 + i;
                                c0ye.A0A(i);
                                while (c0ye.A05() >= 48 && c0ye.A07(8) == 15) {
                                    C15990nr c15990nr = this.A06;
                                    int iA075 = c0ye.A07(8);
                                    int iA076 = c0ye.A07(16);
                                    int iA077 = c0ye.A07(16);
                                    int iA06 = c0ye.A06() + iA077;
                                    if (iA077 * 8 > c0ye.A05()) {
                                        AbstractC06100Pi.A04("DvbParser", "Data field length exceeds limit");
                                        c0ye.A0B(c0ye.A05());
                                    } else {
                                        switch (iA075) {
                                            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                                                if (iA076 == c15990nr.A03) {
                                                    C16010nt c16010nt = c15990nr.A01;
                                                    c0ye.A07(8);
                                                    int iA078 = c0ye.A07(4);
                                                    int iA079 = c0ye.A07(2);
                                                    c0ye.A0B(2);
                                                    int i5 = iA077 - 2;
                                                    SparseArray sparseArrayA0K = AnonymousClass000.A0K();
                                                    while (i5 > 0) {
                                                        i5 -= 6;
                                                        sparseArrayA0K.put(c0ye.A07(8), new C16060ny(C0YE.A01(c0ye, 8, 16), c0ye.A07(16)));
                                                    }
                                                    C16010nt c16010nt2 = new C16010nt(sparseArrayA0K, iA078, iA079);
                                                    if (c16010nt2.A00 != 0) {
                                                        c15990nr.A01 = c16010nt2;
                                                        c15990nr.A08.clear();
                                                        c15990nr.A06.clear();
                                                        c15990nr.A07.clear();
                                                        break;
                                                    } else if (c16010nt != null && c16010nt.A01 != c16010nt2.A01) {
                                                        c15990nr.A01 = c16010nt2;
                                                        break;
                                                    }
                                                }
                                                break;
                                            case 17:
                                                C16010nt c16010nt3 = c15990nr.A01;
                                                if (iA076 == c15990nr.A03 && c16010nt3 != null) {
                                                    int iA0710 = c0ye.A07(8);
                                                    boolean zA04 = C0YE.A04(c0ye, 4);
                                                    int iA01 = C0YE.A01(c0ye, 3, 16);
                                                    int iA0711 = c0ye.A07(16);
                                                    c0ye.A07(3);
                                                    int iA0712 = c0ye.A07(3);
                                                    int iA012 = C0YE.A01(c0ye, 2, 8);
                                                    int iA0713 = c0ye.A07(8);
                                                    int iA0714 = c0ye.A07(4);
                                                    int iA0715 = c0ye.A07(2);
                                                    c0ye.A0B(2);
                                                    int i6 = iA077 - 10;
                                                    SparseArray sparseArrayA0K2 = AnonymousClass000.A0K();
                                                    while (i6 > 0) {
                                                        int iA0716 = c0ye.A07(16);
                                                        int iA0717 = c0ye.A07(2);
                                                        c0ye.A07(2);
                                                        int iA0718 = c0ye.A07(12);
                                                        int iA013 = C0YE.A01(c0ye, 4, 12);
                                                        int i7 = i6 - 6;
                                                        if (iA0717 == 1 || iA0717 == 2) {
                                                            c0ye.A07(8);
                                                            c0ye.A07(8);
                                                            i6 -= 8;
                                                        } else {
                                                            i6 = i7;
                                                        }
                                                        sparseArrayA0K2.put(iA0716, new C16070nz(iA0718, iA013));
                                                    }
                                                    C16000ns c16000ns3 = new C16000ns(sparseArrayA0K2, iA0710, iA01, iA0711, iA0712, iA012, iA0713, iA0714, iA0715, zA04);
                                                    if (c16010nt3.A00 == 0 && (c16000ns = c15990nr.A08.get(c16000ns3.A03)) != null) {
                                                        SparseArray<C16070nz> sparseArray2 = c16000ns.A08;
                                                        for (int i8 = 0; i8 < sparseArray2.size(); i8++) {
                                                            c16000ns3.A08.put(sparseArray2.keyAt(i8), sparseArray2.valueAt(i8));
                                                        }
                                                    }
                                                    sparseArray = c15990nr.A08;
                                                    i4 = c16000ns3.A03;
                                                    c16000ns2 = c16000ns3;
                                                    sparseArray.put(i4, c16000ns2);
                                                    break;
                                                }
                                                break;
                                            case 18:
                                                if (iA076 == c15990nr.A03) {
                                                    C16030nv c16030nvA00 = A00(c0ye, iA077);
                                                    sparseArray = c15990nr.A06;
                                                    r14 = c16030nvA00;
                                                } else if (iA076 == c15990nr.A02) {
                                                    C16030nv c16030nvA002 = A00(c0ye, iA077);
                                                    sparseArray = c15990nr.A04;
                                                    r14 = c16030nvA002;
                                                }
                                                i4 = r14.A00;
                                                c16000ns2 = r14;
                                                sparseArray.put(i4, c16000ns2);
                                                break;
                                            case 19:
                                                if (iA076 == c15990nr.A03) {
                                                    C16040nw c16040nwA01 = A01(c0ye);
                                                    sparseArray = c15990nr.A07;
                                                    r142 = c16040nwA01;
                                                } else if (iA076 == c15990nr.A02) {
                                                    C16040nw c16040nwA012 = A01(c0ye);
                                                    sparseArray = c15990nr.A05;
                                                    r142 = c16040nwA012;
                                                }
                                                i4 = r142.A00;
                                                c16000ns2 = r142;
                                                sparseArray.put(i4, c16000ns2);
                                                break;
                                            case 20:
                                                if (iA076 == c15990nr.A03) {
                                                    boolean zA042 = C0YE.A04(c0ye, 4);
                                                    int iA014 = C0YE.A01(c0ye, 3, 16);
                                                    int iA0719 = c0ye.A07(16);
                                                    if (zA042) {
                                                        iA073 = c0ye.A07(16);
                                                        iA07 = c0ye.A07(16);
                                                        iA074 = c0ye.A07(16);
                                                        iA072 = c0ye.A07(16);
                                                    } else {
                                                        iA07 = iA014;
                                                        iA072 = iA0719;
                                                        iA073 = 0;
                                                        iA074 = 0;
                                                    }
                                                    c15990nr.A00 = new C16020nu(iA014, iA0719, iA073, iA07, iA074, iA072);
                                                    break;
                                                }
                                                break;
                                        }
                                        c0ye.A0C(iA06 - c0ye.A06());
                                    }
                                }
                                C15990nr c15990nr2 = this.A06;
                                C16010nt c16010nt4 = c15990nr2.A01;
                                if (c16010nt4 == null) {
                                    listA0t = ImmutableList.of();
                                } else {
                                    C16020nu c16020nu = c15990nr2.A00;
                                    if (c16020nu == null) {
                                        c16020nu = this.A05;
                                    }
                                    Bitmap bitmap = this.A00;
                                    if (bitmap == null || c16020nu.A05 + 1 != bitmap.getWidth() || c16020nu.A00 + 1 != this.A00.getHeight()) {
                                        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(c16020nu.A05 + 1, c16020nu.A00 + 1, Bitmap.Config.ARGB_8888);
                                        this.A00 = bitmapCreateBitmap;
                                        this.A01.setBitmap(bitmapCreateBitmap);
                                    }
                                    listA0t = AnonymousClass000.A0t();
                                    SparseArray<C16060ny> sparseArray3 = c16010nt4.A02;
                                    for (int i9 = 0; i9 < sparseArray3.size(); i9++) {
                                        Canvas canvas = this.A01;
                                        canvas.save();
                                        C16060ny c16060nyValueAt = sparseArray3.valueAt(i9);
                                        C16000ns c16000ns4 = c15990nr2.A08.get(sparseArray3.keyAt(i9));
                                        int i10 = c16060nyValueAt.A00 + c16020nu.A02;
                                        int i11 = c16060nyValueAt.A01 + c16020nu.A04;
                                        canvas.clipRect(i10, i11, Math.min(c16000ns4.A07 + i10, c16020nu.A01), Math.min(c16000ns4.A02 + i11, c16020nu.A03));
                                        C16030nv c16030nv = c15990nr2.A06.get(c16000ns4.A00);
                                        if (c16030nv == null && (c16030nv = c15990nr2.A04.get(c16000ns4.A00)) == null) {
                                            c16030nv = this.A04;
                                        }
                                        SparseArray<C16070nz> sparseArray4 = c16000ns4.A08;
                                        for (int i12 = 0; i12 < sparseArray4.size(); i12++) {
                                            int iKeyAt = sparseArray4.keyAt(i12);
                                            C16070nz c16070nzValueAt = sparseArray4.valueAt(i12);
                                            C16040nw c16040nw = c15990nr2.A07.get(iKeyAt);
                                            if (c16040nw != null || (c16040nw = c15990nr2.A05.get(iKeyAt)) != null) {
                                                Paint paint = c16040nw.A01 ? null : this.A02;
                                                int i13 = c16000ns4.A01;
                                                int i14 = c16070nzValueAt.A00 + i10;
                                                int i15 = c16070nzValueAt.A01 + i11;
                                                Paint paint2 = paint;
                                                int[] iArr2 = i13 == 3 ? c16030nv.A03 : i13 == 2 ? c16030nv.A02 : c16030nv.A01;
                                                A02(canvas, paint2, c16040nw.A03, iArr2, i13, i14, i15);
                                                A02(canvas, paint2, c16040nw.A02, iArr2, i13, i14, i15 + 1);
                                            }
                                        }
                                        if (c16000ns4.A09) {
                                            if (c16000ns4.A01 == 3) {
                                                iArr = c16030nv.A03;
                                                i3 = c16000ns4.A06;
                                            } else if (c16000ns4.A01 == 2) {
                                                iArr = c16030nv.A02;
                                                i3 = c16000ns4.A05;
                                            } else {
                                                iArr = c16030nv.A01;
                                                i3 = c16000ns4.A04;
                                            }
                                            int i16 = iArr[i3];
                                            Paint paint3 = this.A03;
                                            paint3.setColor(i16);
                                            canvas.drawRect(i10, i11, c16000ns4.A07 + i10, c16000ns4.A02 + i11, paint3);
                                        }
                                        Bitmap bitmap2 = this.A00;
                                        int i17 = c16000ns4.A07;
                                        int i18 = c16000ns4.A02;
                                        Bitmap bitmapCreateBitmap2 = Bitmap.createBitmap(bitmap2, i10, i11, i17, i18);
                                        float f = i10;
                                        float f2 = c16020nu.A05;
                                        float f3 = c16020nu.A00;
                                        listA0t.add(new C10560dJ(bitmapCreateBitmap2, null, null, null, i11 / f3, f / f2, -3.4028235E38f, i17 / f2, i18 / f3, 0.0f, 0, 0, 0, AbstractC48602Uo.MUTABLE_FLAG_MASK, -16777216, AbstractC48602Uo.MUTABLE_FLAG_MASK, 0, false));
                                        canvas.drawColor(0, PorterDuff.Mode.CLEAR);
                                        canvas.restore();
                                    }
                                }
                                C0KZ.A00(c0kz, listA0t);
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
                                return AbstractC10000cG.A00(this, bArr, i, i2);
                            }

                            @Override // X.InterfaceC10020cI
                            public final void reset() {
                                C15990nr c15990nr = this.A06;
                                c15990nr.A08.clear();
                                c15990nr.A06.clear();
                                c15990nr.A07.clear();
                                c15990nr.A04.clear();
                                c15990nr.A05.clear();
                                c15990nr.A00 = null;
                                c15990nr.A01 = null;
                            }
                        };
                    }
                    break;
                case -1248334819:
                    if (str.equals("application/pgs")) {
                        return new InterfaceC10020cI() { // from class: X.0cC
                            public Inflater A00;
                            public final C08430Yp A01 = AnonymousClass000.A0O();
                            public final C08430Yp A02 = AnonymousClass000.A0O();
                            public final C09990cF A03 = new C09990cF();

                            /* JADX WARN: Removed duplicated region for block: B:82:0x006b A[SYNTHETIC] */
                            /* JADX WARN: Removed duplicated region for block: B:84:0x0044 A[SYNTHETIC] */
                            @Override // X.InterfaceC10020cI
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void AIW(X.C0KZ r41, byte[] r42, int r43, int r44) {
                                /*
                                    Method dump skipped, instructions count: 544
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C09960cC.AIW(X.0KZ, byte[], int, int):void");
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
                                return AbstractC10000cG.A00(this, bArr, i, i2);
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ void reset() {
                            }
                        };
                    }
                    break;
                case -1026075066:
                    if (str.equals("application/x-mp4-vtt")) {
                        return new C09970cD();
                    }
                    break;
                case -1004728940:
                    if (str.equals("text/vtt")) {
                        return new C10450d8();
                    }
                    break;
                case 691401887:
                    if (str.equals("application/x-quicktime-tx3g")) {
                        final List<byte[]> list2 = c0su.A0c;
                        return new InterfaceC10020cI(list2) { // from class: X.0cO
                            public final int A00;
                            public final int A01;
                            public final float A02;
                            public final int A03;
                            public final C08430Yp A04 = AnonymousClass000.A0O();
                            public final String A05;
                            public final boolean A06;

                            {
                                if (list2.size() != 1 || (list2.get(0).length != 48 && list2.get(0).length != 53)) {
                                    this.A00 = -1;
                                    this.A05 = "sans-serif";
                                    this.A02 = 0.85f;
                                    this.A03 = -1;
                                    return;
                                }
                                byte[] bArr = list2.get(0);
                                this.A01 = bArr[24];
                                this.A00 = ((bArr[26] & 255) << 24) | ((bArr[27] & 255) << 16) | ((bArr[28] & 255) << 8) | (bArr[29] & 255);
                                this.A05 = "Serif".equals(AnonymousClass000.A0j(StandardCharsets.UTF_8, bArr, 43, bArr.length - 43)) ? "serif" : "sans-serif";
                                int i = bArr[25] * 20;
                                this.A03 = i;
                                boolean z = (bArr[0] & 32) != 0;
                                this.A06 = z;
                                if (z) {
                                    this.A02 = Math.max(0.0f, Math.min(((bArr[11] & 255) | ((bArr[10] & 255) << 8)) / i, 0.95f));
                                } else {
                                    this.A02 = 0.85f;
                                }
                            }

                            /* JADX WARN: Removed duplicated region for block: B:10:0x0023  */
                            /* JADX WARN: Removed duplicated region for block: B:13:0x002c  */
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public static void A00(android.text.SpannableStringBuilder r6, int r7, int r8, int r9, int r10, int r11) {
                                /*
                                    if (r7 == r8) goto L2b
                                    r5 = r11 | 33
                                    r0 = r7 & 1
                                    r4 = 0
                                    r1 = 1
                                    boolean r3 = X.AnonymousClass002.A1I(r0)
                                    r0 = r7 & 2
                                    boolean r2 = X.AnonymousClass002.A1I(r0)
                                    if (r3 == 0) goto L36
                                    if (r2 == 0) goto L17
                                    r1 = 3
                                L17:
                                    android.text.style.StyleSpan r0 = new android.text.style.StyleSpan
                                    r0.<init>(r1)
                                    r6.setSpan(r0, r9, r10, r5)
                                L1f:
                                    r0 = r7 & 4
                                    if (r0 == 0) goto L2c
                                    android.text.style.UnderlineSpan r0 = new android.text.style.UnderlineSpan
                                    r0.<init>()
                                L28:
                                    r6.setSpan(r0, r9, r10, r5)
                                L2b:
                                    return
                                L2c:
                                    if (r3 != 0) goto L2b
                                    if (r2 != 0) goto L2b
                                    android.text.style.StyleSpan r0 = new android.text.style.StyleSpan
                                    r0.<init>(r4)
                                    goto L28
                                L36:
                                    if (r2 == 0) goto L1f
                                    r1 = 2
                                    goto L17
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C10080cO.A00(android.text.SpannableStringBuilder, int, int, int, int, int):void");
                            }

                            @Override // X.InterfaceC10020cI
                            public final void AIW(C0KZ c0kz, byte[] bArr, int i, int i2) {
                                String strA0J;
                                ImmutableList immutableListA04;
                                C08430Yp c08430Yp = this.A04;
                                c08430Yp.A0S(bArr, i2 + i);
                                c08430Yp.A0Q(i);
                                C0PR.A03(AnonymousClass002.A1P(c08430Yp.A04(), 2));
                                int iA0C = c08430Yp.A0C();
                                if (iA0C == 0) {
                                    strA0J = "";
                                } else {
                                    int i3 = c08430Yp.A01;
                                    Charset charsetA0K = c08430Yp.A0K();
                                    int i4 = iA0C - (c08430Yp.A01 - i3);
                                    if (charsetA0K == null) {
                                        charsetA0K = StandardCharsets.UTF_8;
                                    }
                                    strA0J = c08430Yp.A0J(charsetA0K, i4);
                                }
                                if (strA0J.isEmpty()) {
                                    immutableListA04 = ImmutableList.of();
                                } else {
                                    SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(strA0J);
                                    int i5 = this.A01;
                                    A00(spannableStringBuilder, i5, 0, 0, spannableStringBuilder.length(), 16711680);
                                    int i6 = this.A00;
                                    int length = spannableStringBuilder.length();
                                    if (i6 != -1) {
                                        spannableStringBuilder.setSpan(new ForegroundColorSpan((i6 >>> 8) | ((i6 & 255) << 24)), 0, length, 16711713);
                                    }
                                    String str2 = this.A05;
                                    int length2 = spannableStringBuilder.length();
                                    if (str2 != "sans-serif") {
                                        spannableStringBuilder.setSpan(new TypefaceSpan(str2), 0, length2, 16711713);
                                    }
                                    float fMax = this.A02;
                                    while (c08430Yp.A04() >= 8) {
                                        int i7 = c08430Yp.A01;
                                        int iA05 = c08430Yp.A05();
                                        int iA052 = c08430Yp.A05();
                                        if (iA052 == 1937013100) {
                                            C0PR.A03(c08430Yp.A04() >= 2);
                                            int iA0C2 = c08430Yp.A0C();
                                            for (int i8 = 0; i8 < iA0C2; i8++) {
                                                C0PR.A03(AnonymousClass002.A1P(c08430Yp.A04(), 12));
                                                int iA0C3 = c08430Yp.A0C();
                                                int iA0C4 = c08430Yp.A0C();
                                                int iA09 = AnonymousClass001.A09(c08430Yp, 2);
                                                c08430Yp.A0R(1);
                                                int iA053 = c08430Yp.A05();
                                                if (iA0C4 > spannableStringBuilder.length()) {
                                                    AbstractC06100Pi.A04("Tx3gParser", AbstractC10410d4.A0R("Truncating styl end (", ") to cueText.length() (", ").", iA0C4, spannableStringBuilder.length()));
                                                    iA0C4 = spannableStringBuilder.length();
                                                }
                                                if (iA0C3 >= iA0C4) {
                                                    AbstractC06100Pi.A04("Tx3gParser", AbstractC10410d4.A0R("Ignoring styl with start (", ") >= end (", ").", iA0C3, iA0C4));
                                                } else {
                                                    A00(spannableStringBuilder, iA09, i5, iA0C3, iA0C4, 0);
                                                    if (iA053 != i6) {
                                                        spannableStringBuilder.setSpan(new ForegroundColorSpan((iA053 >>> 8) | ((iA053 & 255) << 24)), iA0C3, iA0C4, 33);
                                                    }
                                                }
                                            }
                                        } else if (iA052 == 1952608120 && this.A06) {
                                            C0PR.A03(c08430Yp.A04() >= 2);
                                            fMax = Math.max(0.0f, Math.min(c08430Yp.A0C() / this.A03, 0.95f));
                                        }
                                        c08430Yp.A0Q(i7 + iA05);
                                    }
                                    immutableListA04 = ImmutableList.A04(new C10560dJ(null, null, null, spannableStringBuilder, fMax, -3.4028235E38f, -3.4028235E38f, -3.4028235E38f, -3.4028235E38f, 0.0f, 0, 0, AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK, -16777216, AbstractC48602Uo.MUTABLE_FLAG_MASK, 0, false));
                                }
                                C0KZ.A00(c0kz, immutableListA04);
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
                                return AbstractC10000cG.A00(this, bArr, i, i2);
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ void reset() {
                            }
                        };
                    }
                    break;
                case 822864842:
                    if (str.equals("text/x-ssa")) {
                        return new C10680dV(c0su.A0c);
                    }
                    break;
                case 1157994102:
                    if (str.equals("application/vobsub")) {
                        final List<byte[]> list3 = c0su.A0c;
                        return new InterfaceC10020cI(list3) { // from class: X.0cL
                            public Inflater A00;
                            public final C10060cM A03;
                            public final C08430Yp A02 = AnonymousClass000.A0O();
                            public final C08430Yp A01 = AnonymousClass000.A0O();

                            {
                                int i;
                                C10060cM c10060cM = new C10060cM();
                                this.A03 = c10060cM;
                                for (String str2 : new String(list3.get(0), StandardCharsets.UTF_8).trim().split("\\r?\\n", -1)) {
                                    if (str2.startsWith("palette: ")) {
                                        String[] strArrSplit = str2.substring(9).split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, -1);
                                        int[] iArr = new int[strArrSplit.length];
                                        c10060cM.A07 = iArr;
                                        for (int i2 = 0; i2 < strArrSplit.length; i2++) {
                                            try {
                                                i = Integer.parseInt(AnonymousClass000.A0k(strArrSplit, i2), 16);
                                            } catch (RuntimeException unused) {
                                                i = 0;
                                            }
                                            iArr[i2] = i;
                                        }
                                    } else if (str2.startsWith("size: ")) {
                                        String[] strArrSplit2 = str2.substring(6).trim().split("x", -1);
                                        if (strArrSplit2.length == 2) {
                                            try {
                                                c10060cM.A03 = AnonymousClass000.A0A(strArrSplit2, 0);
                                                c10060cM.A02 = AnonymousClass000.A0A(strArrSplit2, 1);
                                                c10060cM.A06 = true;
                                            } catch (RuntimeException e) {
                                                AbstractC06100Pi.A06("VobsubParser", "Parsing IDX failed", e);
                                            }
                                        }
                                    }
                                }
                            }

                            /* JADX WARN: Removed duplicated region for block: B:76:0x0204  */
                            @Override // X.InterfaceC10020cI
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void AIW(X.C0KZ r22, byte[] r23, int r24, int r25) {
                                /*
                                    Method dump skipped, instructions count: 540
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C10050cL.AIW(X.0KZ, byte[], int, int):void");
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
                                return AbstractC10000cG.A00(this, bArr, i, i2);
                            }

                            @Override // X.InterfaceC10020cI
                            public final /* synthetic */ void reset() {
                            }
                        };
                    }
                    break;
                case 1668750253:
                    if (str.equals("application/x-subrip")) {
                        return new C09930c9();
                    }
                    break;
                case 1693976202:
                    if (str.equals("application/ttml+xml")) {
                        return new C10820dj();
                    }
                    break;
            }
        }
        throw AbstractC10410d4.A01("Unsupported MIME type: ", str);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002e A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x003a A[RETURN] */
    @Override // X.C0S2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A6N(X.C0SU r5) {
        /*
            r4 = this;
            java.lang.String r3 = r5.A0b
            if (r3 == 0) goto Ld
            int r0 = r3.hashCode()
            r2 = 1
            r1 = 2
            switch(r0) {
                case -1351681404: goto L14;
                case -1248334819: goto L17;
                case -1026075066: goto L1a;
                case -1004728940: goto L1d;
                case 691401887: goto L20;
                case 822864842: goto L23;
                case 1157994102: goto L26;
                case 1668750253: goto L2f;
                case 1693976202: goto L32;
                default: goto Ld;
            }
        Ld:
            java.lang.String r0 = "Unsupported MIME type: "
            java.lang.IllegalArgumentException r0 = X.AbstractC10410d4.A01(r0, r3)
            throw r0
        L14:
            java.lang.String r0 = "application/dvbsubs"
            goto L28
        L17:
            java.lang.String r0 = "application/pgs"
            goto L28
        L1a:
            java.lang.String r0 = "application/x-mp4-vtt"
            goto L28
        L1d:
            java.lang.String r0 = "text/vtt"
            goto L34
        L20:
            java.lang.String r0 = "application/x-quicktime-tx3g"
            goto L28
        L23:
            java.lang.String r0 = "text/x-ssa"
            goto L34
        L26:
            java.lang.String r0 = "application/vobsub"
        L28:
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto Ld
            return r1
        L2f:
            java.lang.String r0 = "application/x-subrip"
            goto L34
        L32:
            java.lang.String r0 = "application/ttml+xml"
        L34:
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto Ld
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09950cB.A6N(X.0SU):int");
    }

    @Override // X.C0S2
    public final boolean ANG(C0SU c0su) {
        String str = c0su.A0b;
        return AbstractC006402v.A00(str, "text/x-ssa") || AbstractC006402v.A00(str, "text/vtt") || AbstractC006402v.A00(str, "application/x-mp4-vtt") || AbstractC006402v.A00(str, "application/x-subrip") || AbstractC006402v.A00(str, "application/x-quicktime-tx3g") || AbstractC006402v.A00(str, "application/pgs") || AbstractC006402v.A00(str, "application/vobsub") || AbstractC006402v.A00(str, "application/dvbsubs") || AbstractC006402v.A00(str, "application/ttml+xml");
    }
}
