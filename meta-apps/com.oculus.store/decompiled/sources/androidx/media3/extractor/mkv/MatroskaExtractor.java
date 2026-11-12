package androidx.media3.extractor.mkv;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C06690Rt;
import X.C08430Yp;
import X.C08630Zn;
import X.C08640Zo;
import X.C08700Zw;
import X.C08750a1;
import X.C08910aK;
import X.C0KP;
import X.C0M7;
import X.C0PR;
import X.C0QG;
import X.C0S2;
import X.C0Z5;
import X.C0ZZ;
import X.InterfaceC08860aF;
import X.InterfaceC08890aI;
import X.InterfaceC09240ar;
import android.util.SparseArray;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.io.EOFException;
import java.io.InterruptedIOException;
import java.math.RoundingMode;
import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;

/* loaded from: classes.dex */
public final class MatroskaExtractor implements C0KP {
    public static final Map<String, Integer> A0u;
    public byte A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public long A0D;
    public long A0E;
    public long A0F;
    public long A0G;
    public long A0H;
    public long A0I;
    public long A0J;
    public long A0K;
    public long A0L;
    public long A0M;
    public long A0N;
    public long A0O;
    public C08750a1 A0P;
    public C08750a1 A0Q;
    public InterfaceC08890aI A0R;
    public C0Z5 A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public int[] A0c;
    public ByteBuffer A0d;
    public boolean A0e;
    public final SparseArray<C0Z5> A0f;
    public final C08430Yp A0g;
    public final C08430Yp A0h;
    public final C08430Yp A0i;
    public final C08430Yp A0j;
    public final C08430Yp A0k;
    public final C08430Yp A0l;
    public final C08430Yp A0m;
    public final C08430Yp A0n;
    public final C08430Yp A0o;
    public final C08430Yp A0p;
    public final InterfaceC09240ar A0q;
    public final C08700Zw A0r;
    public final C0S2 A0s;
    public final boolean A0t;
    public static final byte[] A0y = {49, 10, 48, 48, 58, 48, 48, 58, 48, 48, 44, 48, 48, 48, 32, 45, 45, 62, 32, 48, 48, 58, 48, 48, 58, 48, 48, 44, 48, 48, 48, 10};
    public static final byte[] A0w = "Format: Start, End, ReadOrder, Layer, Style, Name, MarginL, MarginR, MarginV, Effect, Text".getBytes(StandardCharsets.UTF_8);
    public static final byte[] A0x = {68, 105, 97, 108, 111, 103, 117, 101, 58, 32, 48, 58, 48, 48, 58, 48, 48, 58, 48, 48, 44, 48, 58, 48, 48, 58, 48, 48, 58, 48, 48, 44};
    public static final byte[] A0z = {87, 69, 66, 86, 84, 84, 10, 10, 48, 48, 58, 48, 48, 58, 48, 48, 46, 48, 48, 48, 32, 45, 45, 62, 32, 48, 48, 58, 48, 48, 58, 48, 48, 46, 48, 48, 48, 10};
    public static final UUID A0v = new UUID(72057594037932032L, -9223371306706625679L);

    static {
        HashMap mapA0w = AnonymousClass000.A0w();
        mapA0w.put("htc_video_rotA-000", 0);
        mapA0w.put("htc_video_rotA-090", 90);
        mapA0w.put("htc_video_rotA-180", 180);
        mapA0w.put("htc_video_rotA-270", 270);
        A0u = Collections.unmodifiableMap(mapA0w);
    }

    @Deprecated
    public MatroskaExtractor() {
        C08640Zo c08640Zo = new C08640Zo();
        C0S2 c0s2 = C0S2.A00;
        this.A0M = -1L;
        this.A0O = -9223372036854775807L;
        this.A0I = -9223372036854775807L;
        this.A0J = -9223372036854775807L;
        this.A0H = -1L;
        this.A0L = -1L;
        this.A0G = -9223372036854775807L;
        this.A0q = c08640Zo;
        c08640Zo.A03 = new C08910aK(this);
        this.A0s = c0s2;
        this.A0t = true;
        this.A0r = new C08700Zw();
        this.A0f = new SparseArray<>();
        this.A0l = new C08430Yp(4);
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(4);
        byteBufferAllocate.putInt(-1);
        this.A0p = new C08430Yp(byteBufferAllocate.array());
        this.A0m = new C08430Yp(4);
        this.A0j = new C08430Yp(C0ZZ.A01);
        this.A0i = new C08430Yp(4);
        this.A0k = new C08430Yp();
        this.A0n = new C08430Yp();
        this.A0g = new C08430Yp(8);
        this.A0h = new C08430Yp();
        this.A0o = new C08430Yp();
        this.A0c = new int[1];
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1, types: [boolean, byte, int] */
    /* JADX WARN: Type inference failed for: r2v2 */
    /* JADX WARN: Type inference failed for: r2v3 */
    public static int A00(InterfaceC08860aF interfaceC08860aF, C0Z5 c0z5, MatroskaExtractor matroskaExtractor, int i, boolean z) throws C06690Rt {
        byte[] bArr;
        ?? r2;
        int iAKz;
        int iAKz2;
        int i2;
        String str = c0z5.A0f;
        if ("S_TEXT/UTF8".equals(str)) {
            bArr = A0y;
        } else if ("S_TEXT/ASS".equals(str) || "S_TEXT/SSA".equals(str)) {
            bArr = A0x;
        } else {
            if (!"S_TEXT/WEBVTT".equals(str)) {
                C0M7 c0m7 = c0z5.A0d;
                r2 = 0;
                r2 = 0;
                if (!matroskaExtractor.A0V) {
                    if (c0z5.A0l) {
                        matroskaExtractor.A02 &= -1073741825;
                        if (!matroskaExtractor.A0Y) {
                            C08430Yp c08430Yp = matroskaExtractor.A0l;
                            interfaceC08860aF.readFully(c08430Yp.A02, 0, 1);
                            matroskaExtractor.A08++;
                            byte b = c08430Yp.A02[0];
                            if ((b & 128) == 128) {
                                throw C06690Rt.A03("Extension bit is set in signal byte", null);
                            }
                            matroskaExtractor.A00 = b;
                            matroskaExtractor.A0Y = true;
                        }
                        byte b2 = matroskaExtractor.A00;
                        if ((b2 & 1) == 1) {
                            boolean zA1O = AnonymousClass002.A1O(b2 & 2, 2);
                            matroskaExtractor.A02 |= 1073741824;
                            if (!matroskaExtractor.A0W) {
                                C08430Yp c08430Yp2 = matroskaExtractor.A0g;
                                interfaceC08860aF.readFully(c08430Yp2.A02, 0, 8);
                                matroskaExtractor.A08 += 8;
                                matroskaExtractor.A0W = true;
                                C08430Yp c08430Yp3 = matroskaExtractor.A0l;
                                c08430Yp3.A02[0] = (byte) ((zA1O ? 128 : 0) | 8);
                                c08430Yp3.A0Q(0);
                                c0m7.AL1(c08430Yp3, 1, 1);
                                matroskaExtractor.A09++;
                                c08430Yp2.A0Q(0);
                                c0m7.AL1(c08430Yp2, 8, 1);
                                matroskaExtractor.A09 += 8;
                            }
                            if (zA1O) {
                                if (!matroskaExtractor.A0X) {
                                    C08430Yp c08430Yp4 = matroskaExtractor.A0l;
                                    interfaceC08860aF.readFully(c08430Yp4.A02, 0, 1);
                                    matroskaExtractor.A08++;
                                    c08430Yp4.A0Q(0);
                                    matroskaExtractor.A0B = c08430Yp4.A08();
                                    matroskaExtractor.A0X = true;
                                }
                                int i3 = matroskaExtractor.A0B * 4;
                                C08430Yp c08430Yp5 = matroskaExtractor.A0l;
                                c08430Yp5.A0O(i3);
                                interfaceC08860aF.readFully(c08430Yp5.A02, 0, i3);
                                matroskaExtractor.A08 += i3;
                                short s = (short) ((matroskaExtractor.A0B / 2) + 1);
                                int i4 = (s * 6) + 2;
                                ByteBuffer byteBuffer = matroskaExtractor.A0d;
                                if (byteBuffer == null || byteBuffer.capacity() < i4) {
                                    matroskaExtractor.A0d = ByteBuffer.allocate(i4);
                                }
                                matroskaExtractor.A0d.position(0);
                                matroskaExtractor.A0d.putShort(s);
                                int i5 = 0;
                                int i6 = 0;
                                while (true) {
                                    i2 = matroskaExtractor.A0B;
                                    if (i5 >= i2) {
                                        break;
                                    }
                                    int iA0B = c08430Yp5.A0B();
                                    int i7 = i5 % 2;
                                    ByteBuffer byteBuffer2 = matroskaExtractor.A0d;
                                    int i8 = iA0B - i6;
                                    if (i7 == 0) {
                                        byteBuffer2.putShort((short) i8);
                                    } else {
                                        byteBuffer2.putInt(i8);
                                    }
                                    i5++;
                                    i6 = iA0B;
                                }
                                int i9 = (i - matroskaExtractor.A08) - i6;
                                int i10 = i2 % 2;
                                ByteBuffer byteBuffer3 = matroskaExtractor.A0d;
                                if (i10 == 1) {
                                    byteBuffer3.putInt(i9);
                                } else {
                                    byteBuffer3.putShort((short) i9);
                                    matroskaExtractor.A0d.putInt(0);
                                }
                                C08430Yp c08430Yp6 = matroskaExtractor.A0h;
                                c08430Yp6.A0S(matroskaExtractor.A0d.array(), i4);
                                c0m7.AL1(c08430Yp6, i4, 1);
                                matroskaExtractor.A09 += i4;
                            }
                        }
                    } else {
                        byte[] bArr2 = c0z5.A0q;
                        if (bArr2 != null) {
                            matroskaExtractor.A0k.A0S(bArr2, bArr2.length);
                        }
                    }
                    if (!"A_OPUS".equals(c0z5.A0f) ? c0z5.A0P > 0 : z) {
                        matroskaExtractor.A02 |= 268435456;
                        matroskaExtractor.A0o.A0O(0);
                        int i11 = (matroskaExtractor.A0k.A00 + i) - matroskaExtractor.A08;
                        C08430Yp c08430Yp7 = matroskaExtractor.A0l;
                        c08430Yp7.A0O(4);
                        byte[] bArr3 = c08430Yp7.A02;
                        AnonymousClass000.A1T(bArr3, i11 >> 24, 0);
                        AnonymousClass000.A1T(bArr3, i11 >> 16, 1);
                        AnonymousClass000.A1T(bArr3, i11 >> 8, 2);
                        bArr3[3] = (byte) (i11 & 255);
                        c0m7.AL1(c08430Yp7, 4, 2);
                        matroskaExtractor.A09 += 4;
                    }
                    matroskaExtractor.A0V = true;
                }
                C08430Yp c08430Yp8 = matroskaExtractor.A0k;
                int i12 = c08430Yp8.A00;
                int i13 = i + i12;
                String str2 = c0z5.A0f;
                if (!"V_MPEG4/ISO/AVC".equals(str2) && !"V_MPEGH/ISO/HEVC".equals(str2)) {
                    C08630Zn c08630Zn = c0z5.A0e;
                    if (c08630Zn != null) {
                        C0PR.A04(i12 == 0);
                        c08630Zn.A00(interfaceC08860aF);
                    }
                    while (true) {
                        int i14 = matroskaExtractor.A08;
                        if (i14 >= i13) {
                            break;
                        }
                        int i15 = i13 - i14;
                        int iA04 = c08430Yp8.A04();
                        if (iA04 > 0) {
                            iAKz2 = Math.min(i15, iA04);
                            c0m7.AL0(c08430Yp8, iAKz2);
                        } else {
                            iAKz2 = c0m7.AKz(interfaceC08860aF, i15, false);
                        }
                        matroskaExtractor.A08 += iAKz2;
                        matroskaExtractor.A09 += iAKz2;
                    }
                } else {
                    C08430Yp c08430Yp9 = matroskaExtractor.A0i;
                    byte[] bArr4 = c08430Yp9.A02;
                    bArr4[0] = 0;
                    bArr4[1] = 0;
                    bArr4[2] = 0;
                    int i16 = c0z5.A0S;
                    int i17 = 4 - i16;
                    while (matroskaExtractor.A08 < i13) {
                        int i18 = matroskaExtractor.A0A;
                        int iA042 = c08430Yp8.A04();
                        if (i18 == 0) {
                            int iMin = Math.min(i16, iA042);
                            interfaceC08860aF.readFully(bArr4, i17 + iMin, i16 - iMin);
                            if (iMin > 0) {
                                c08430Yp8.A0T(bArr4, i17, iMin);
                            }
                            matroskaExtractor.A08 += i16;
                            c08430Yp9.A0Q(0);
                            matroskaExtractor.A0A = c08430Yp9.A0B();
                            C08430Yp c08430Yp10 = matroskaExtractor.A0j;
                            c08430Yp10.A0Q(0);
                            c0m7.AL0(c08430Yp10, 4);
                            matroskaExtractor.A09 += 4;
                        } else {
                            if (iA042 > 0) {
                                iAKz = Math.min(i18, iA042);
                                c0m7.AL0(c08430Yp8, iAKz);
                            } else {
                                iAKz = c0m7.AKz(interfaceC08860aF, i18, false);
                            }
                            matroskaExtractor.A08 += iAKz;
                            matroskaExtractor.A09 += iAKz;
                            matroskaExtractor.A0A -= iAKz;
                        }
                    }
                }
                if ("A_VORBIS".equals(c0z5.A0f)) {
                    C08430Yp c08430Yp11 = matroskaExtractor.A0p;
                    c08430Yp11.A0Q(0);
                    c0m7.AL0(c08430Yp11, 4);
                    matroskaExtractor.A09 += 4;
                }
                int i19 = matroskaExtractor.A09;
                matroskaExtractor.A08 = r2;
                matroskaExtractor.A09 = r2;
                matroskaExtractor.A0A = r2;
                matroskaExtractor.A0V = r2;
                matroskaExtractor.A0Y = r2;
                matroskaExtractor.A0X = r2;
                matroskaExtractor.A0B = r2;
                matroskaExtractor.A00 = r2;
                matroskaExtractor.A0W = r2;
                matroskaExtractor.A0k.A0O(r2);
                return i19;
            }
            bArr = A0z;
        }
        int length = bArr.length;
        int i20 = length + i;
        C08430Yp c08430Yp12 = matroskaExtractor.A0n;
        byte[] bArr5 = c08430Yp12.A02;
        r2 = 0;
        if (bArr5.length < i20) {
            byte[] bArrCopyOf = Arrays.copyOf(bArr, i20 + i);
            c08430Yp12.A0S(bArrCopyOf, bArrCopyOf.length);
        } else {
            System.arraycopy(bArr, 0, bArr5, 0, length);
        }
        interfaceC08860aF.readFully(c08430Yp12.A02, length, i);
        c08430Yp12.A0Q(0);
        c08430Yp12.A0P(i20);
        int i192 = matroskaExtractor.A09;
        matroskaExtractor.A08 = r2;
        matroskaExtractor.A09 = r2;
        matroskaExtractor.A0A = r2;
        matroskaExtractor.A0V = r2;
        matroskaExtractor.A0Y = r2;
        matroskaExtractor.A0X = r2;
        matroskaExtractor.A0B = r2;
        matroskaExtractor.A00 = r2;
        matroskaExtractor.A0W = r2;
        matroskaExtractor.A0k.A0O(r2);
        return i192;
    }

    public static long A01(MatroskaExtractor matroskaExtractor, long j) throws C06690Rt {
        long j2 = matroskaExtractor.A0O;
        if (j2 != -9223372036854775807L) {
            return Util.A0H(RoundingMode.DOWN, j, j2, 1000L);
        }
        throw C06690Rt.A00("Can't scale timecode prior to timecodeScale being set.");
    }

    public static C0Z5 A02(MatroskaExtractor matroskaExtractor, int i) throws C06690Rt {
        A05(matroskaExtractor, i);
        return matroskaExtractor.A0S;
    }

    public static void A03(InterfaceC08860aF interfaceC08860aF, MatroskaExtractor matroskaExtractor, int i) {
        C08430Yp c08430Yp = matroskaExtractor.A0l;
        if (c08430Yp.A00 < i) {
            int length = c08430Yp.A02.length;
            if (length < i) {
                c08430Yp.A0N(Math.max(length * 2, i));
            }
            byte[] bArr = c08430Yp.A02;
            int i2 = c08430Yp.A00;
            interfaceC08860aF.readFully(bArr, i2, i - i2);
            c08430Yp.A0P(i);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00b3  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00ce A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(X.C0Z5 r14, androidx.media3.extractor.mkv.MatroskaExtractor r15, int r16, int r17, int r18, long r19) {
        /*
            Method dump skipped, instructions count: 250
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media3.extractor.mkv.MatroskaExtractor.A04(X.0Z5, androidx.media3.extractor.mkv.MatroskaExtractor, int, int, int, long):void");
    }

    public static void A05(MatroskaExtractor matroskaExtractor, int i) throws C06690Rt {
        if (matroskaExtractor.A0S == null) {
            throw C06690Rt.A00(AbstractC10410d4.A0K("Element ", " must be in a TrackEntry", i));
        }
    }

    public static void A06(ByteBuffer byteBuffer, float f) {
        byteBuffer.putShort((short) ((f * 50000.0f) + 0.5f));
    }

    public static byte[] A07(String str, long j, long j2) {
        C0PR.A03(AnonymousClass002.A1I((j > (-9223372036854775807L) ? 1 : (j == (-9223372036854775807L) ? 0 : -1))));
        int i = (int) (j / 3600000000L);
        long j3 = j - (i * 3600000000L);
        int i2 = (int) (j3 / 60000000);
        long j4 = j3 - (i2 * 60000000);
        int i3 = (int) (j4 / 1000000);
        return String.format(Locale.US, str, Integer.valueOf(i), Integer.valueOf(i2), Integer.valueOf(i3), Integer.valueOf((int) ((j4 - (i3 * 1000000)) / j2))).getBytes(StandardCharsets.UTF_8);
    }

    @Override // X.C0KP
    public final /* synthetic */ List A9p() {
        return ImmutableList.of();
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        this.A0R = interfaceC08890aI;
    }

    /* JADX WARN: Code restructure failed: missing block: B:491:0x0a6b, code lost:
    
        if (r1 == 2) goto L528;
     */
    /* JADX WARN: Code restructure failed: missing block: B:493:0x0a6e, code lost:
    
        if (r1 == 3) goto L502;
     */
    /* JADX WARN: Code restructure failed: missing block: B:494:0x0a70, code lost:
    
        r0 = r10.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:495:0x0a76, code lost:
    
        if (r0 == 4) goto L568;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x0a7a, code lost:
    
        if (r0 == 8) goto L568;
     */
    /* JADX WARN: Code restructure failed: missing block: B:498:0x0a7c, code lost:
    
        r2 = "Invalid float size: ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:499:0x0a7e, code lost:
    
        r2 = X.AnonymousClass001.A0q(r2, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:501:0x0a8a, code lost:
    
        throw X.C06690Rt.A03(r2.toString(), null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:502:0x0a8b, code lost:
    
        r0 = r10.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:503:0x0a92, code lost:
    
        if (r0 > 2147483647L) goto L876;
     */
    /* JADX WARN: Code restructure failed: missing block: B:504:0x0a94, code lost:
    
        r6 = (int) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:505:0x0a95, code lost:
    
        if (r6 != 0) goto L516;
     */
    /* JADX WARN: Code restructure failed: missing block: B:506:0x0a97, code lost:
    
        r2 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:507:0x0a99, code lost:
    
        r3 = ((X.C08910aK) r5).A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:508:0x0a9f, code lost:
    
        if (r4 == 134) goto L598;
     */
    /* JADX WARN: Code restructure failed: missing block: B:510:0x0aa3, code lost:
    
        if (r4 == 17026) goto L522;
     */
    /* JADX WARN: Code restructure failed: missing block: B:512:0x0aa7, code lost:
    
        if (r4 == 21358) goto L596;
     */
    /* JADX WARN: Code restructure failed: missing block: B:514:0x0aac, code lost:
    
        if (r4 != 2274716) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:515:0x0aae, code lost:
    
        A02(r3, 2274716).A0g = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:516:0x0ab6, code lost:
    
        r3 = new byte[r6];
        r29.readFully(r3, 0, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:517:0x0abd, code lost:
    
        if (r6 <= 0) goto L939;
     */
    /* JADX WARN: Code restructure failed: missing block: B:518:0x0abf, code lost:
    
        r1 = r6 - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:519:0x0ac3, code lost:
    
        if (r3[r1] != 0) goto L940;
     */
    /* JADX WARN: Code restructure failed: missing block: B:520:0x0ac5, code lost:
    
        r6 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:521:0x0ac7, code lost:
    
        r2 = new java.lang.String(r3, 0, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:523:0x0ad3, code lost:
    
        if ("webm".equals(r2) != false) goto L597;
     */
    /* JADX WARN: Code restructure failed: missing block: B:525:0x0adb, code lost:
    
        if ("matroska".equals(r2) != false) goto L597;
     */
    /* JADX WARN: Code restructure failed: missing block: B:526:0x0add, code lost:
    
        r2 = X.AnonymousClass001.A0r("DocType ", r2);
        r2.append(" not supported");
     */
    /* JADX WARN: Code restructure failed: missing block: B:527:0x0ae9, code lost:
    
        r2 = X.AnonymousClass001.A0q("String element size: ", r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:528:0x0af0, code lost:
    
        r0 = r10.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:529:0x0af4, code lost:
    
        if (r0 > 8) goto L878;
     */
    /* JADX WARN: Code restructure failed: missing block: B:530:0x0af6, code lost:
    
        r11 = (int) r0;
        r12 = 0;
        r29.readFully(r10.A06, 0, r11);
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:531:0x0b01, code lost:
    
        if (r12 >= r11) goto L941;
     */
    /* JADX WARN: Code restructure failed: missing block: B:532:0x0b03, code lost:
    
        r2 = (r2 << 8) | (r13[r12] & 255);
        r12 = r12 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:533:0x0b0f, code lost:
    
        r11 = ((X.C08910aK) r5).A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:534:0x0b17, code lost:
    
        if (r4 == 20529) goto L560;
     */
    /* JADX WARN: Code restructure failed: missing block: B:536:0x0b1d, code lost:
    
        if (r4 == 20530) goto L557;
     */
    /* JADX WARN: Code restructure failed: missing block: B:537:0x0b1f, code lost:
    
        r12 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:538:0x0b21, code lost:
    
        switch(r4) {
            case 131: goto L673;
            case 136: goto L669;
            case 155: goto L651;
            case 159: goto L668;
            case 176: goto L667;
            case 179: goto L612;
            case 186: goto L666;
            case 215: goto L665;
            case 231: goto L650;
            case 238: goto L649;
            case 241: goto L636;
            case 251: goto L648;
            case 16871: goto L664;
            case 16980: goto L563;
            case 17029: goto L551;
            case 17143: goto L548;
            case 18401: goto L545;
            case 18408: goto L542;
            case 21420: goto L646;
            case 21432: goto L626;
            case 21680: goto L663;
            case 21682: goto L662;
            case 21690: goto L661;
            case 21930: goto L657;
            case 21938: goto L645;
            case 21998: goto L656;
            case 22186: goto L655;
            case 22203: goto L654;
            case 25188: goto L653;
            case 30114: goto L644;
            case 30321: goto L617;
            case 2352003: goto L652;
            case 2807729: goto L643;
            default: goto L539;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:540:0x0b25, code lost:
    
        switch(r4) {
            case 21945: goto L605;
            case 21946: goto L602;
            case 21947: goto L599;
            case 21948: goto L611;
            case 21949: goto L610;
            default: goto L694;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:543:0x0b2c, code lost:
    
        if (r2 == 1) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:544:0x0b2e, code lost:
    
        r0 = "AESSettingsCipherMode ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:546:0x0b35, code lost:
    
        if (r2 == 5) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:547:0x0b37, code lost:
    
        r0 = "ContentEncAlgo ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:549:0x0b3c, code lost:
    
        if (r2 == 1) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:550:0x0b3e, code lost:
    
        r0 = "EBMLReadVersion ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:552:0x0b43, code lost:
    
        if (r2 < 1) goto L882;
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x0b49, code lost:
    
        if (r2 > 2) goto L883;
     */
    /* JADX WARN: Code restructure failed: missing block: B:556:0x0b4d, code lost:
    
        r0 = "DocTypeReadVersion ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:558:0x0b52, code lost:
    
        if (r2 == 1) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:559:0x0b54, code lost:
    
        r0 = "ContentEncodingScope ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:561:0x0b5b, code lost:
    
        if (r2 == 0) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:562:0x0b5d, code lost:
    
        r0 = "ContentEncodingOrder ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:564:0x0b64, code lost:
    
        if (r2 == 3) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:565:0x0b66, code lost:
    
        r0 = "ContentCompAlgo ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:566:0x0b68, code lost:
    
        r2 = X.AnonymousClass001.A0q(r0, r2);
        r2.append(" not supported");
     */
    /* JADX WARN: Code restructure failed: missing block: B:567:0x0b71, code lost:
    
        r2 = "Invalid integer size: ";
     */
    /* JADX WARN: Code restructure failed: missing block: B:568:0x0b75, code lost:
    
        r6 = (int) r0;
        r7 = 0;
        r29.readFully(r10.A06, 0, r6);
        r0 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:569:0x0b80, code lost:
    
        if (r7 >= r6) goto L938;
     */
    /* JADX WARN: Code restructure failed: missing block: B:570:0x0b82, code lost:
    
        r0 = (r0 << 8) | (r12[r7] & 255);
        r7 = r7 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:571:0x0b8e, code lost:
    
        if (r6 != 4) goto L580;
     */
    /* JADX WARN: Code restructure failed: missing block: B:572:0x0b90, code lost:
    
        r0 = java.lang.Float.intBitsToFloat((int) r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:573:0x0b96, code lost:
    
        r5 = ((X.C08910aK) r5).A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:574:0x0b9c, code lost:
    
        if (r4 == 181) goto L595;
     */
    /* JADX WARN: Code restructure failed: missing block: B:576:0x0ba0, code lost:
    
        if (r4 == 17545) goto L594;
     */
    /* JADX WARN: Code restructure failed: missing block: B:577:0x0ba2, code lost:
    
        switch(r4) {
            case 21969: goto L593;
            case 21970: goto L592;
            case 21971: goto L591;
            case 21972: goto L590;
            case 21973: goto L589;
            case 21974: goto L588;
            case 21975: goto L587;
            case 21976: goto L586;
            case 21977: goto L585;
            case 21978: goto L584;
            default: goto L578;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:578:0x0ba5, code lost:
    
        switch(r4) {
            case 30323: goto L583;
            case 30324: goto L582;
            case 30325: goto L581;
            default: goto L694;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:580:0x0baa, code lost:
    
        r0 = java.lang.Double.longBitsToDouble(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:581:0x0baf, code lost:
    
        A02(r5, r4).A09 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:582:0x0bb8, code lost:
    
        A02(r5, r4).A08 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:583:0x0bc1, code lost:
    
        A02(r5, r4).A0A = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:584:0x0bca, code lost:
    
        A02(r5, r4).A01 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:585:0x0bd3, code lost:
    
        A02(r5, r4).A00 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:586:0x0bdc, code lost:
    
        A02(r5, r4).A0C = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:587:0x0be5, code lost:
    
        A02(r5, r4).A0B = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:588:0x0bee, code lost:
    
        A02(r5, r4).A03 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:589:0x0bf7, code lost:
    
        A02(r5, r4).A02 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:590:0x0c00, code lost:
    
        A02(r5, r4).A05 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:591:0x0c09, code lost:
    
        A02(r5, r4).A04 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:592:0x0c12, code lost:
    
        A02(r5, r4).A07 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:593:0x0c1b, code lost:
    
        A02(r5, r4).A06 = (float) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:594:0x0c24, code lost:
    
        r5.A0I = (long) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:595:0x0c29, code lost:
    
        A02(r5, 181).A0V = (int) r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:596:0x0c32, code lost:
    
        A02(r3, 21358).A0h = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:597:0x0c3a, code lost:
    
        r3.A0U = X.AbstractC006402v.A00(r2, "webm");
     */
    /* JADX WARN: Code restructure failed: missing block: B:598:0x0c42, code lost:
    
        A02(r3, 134).A0f = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:599:0x0c4a, code lost:
    
        r1 = A02(r11, r4);
        r1.A0k = true;
        r0 = X.C06850Sk.A00((int) r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:600:0x0c55, code lost:
    
        if (r0 == (-1)) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:601:0x0c57, code lost:
    
        r1.A0I = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:602:0x0c5b, code lost:
    
        A05(r11, r4);
        r1 = X.C06850Sk.A01((int) r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:603:0x0c63, code lost:
    
        if (r1 == (-1)) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:604:0x0c65, code lost:
    
        r11.A0S.A0J = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:605:0x0c6b, code lost:
    
        A05(r11, r4);
        r0 = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:606:0x0c6f, code lost:
    
        if (r0 == 1) goto L609;
     */
    /* JADX WARN: Code restructure failed: missing block: B:607:0x0c71, code lost:
    
        if (r0 != 2) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:608:0x0c73, code lost:
    
        r11.A0S.A0H = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:609:0x0c79, code lost:
    
        r11.A0S.A0H = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:610:0x0c7f, code lost:
    
        A02(r11, r4).A0R = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:611:0x0c88, code lost:
    
        A02(r11, r4).A0Q = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:612:0x0c91, code lost:
    
        r5 = r11.A0Q;
     */
    /* JADX WARN: Code restructure failed: missing block: B:613:0x0c93, code lost:
    
        if (r5 == null) goto L887;
     */
    /* JADX WARN: Code restructure failed: missing block: B:615:0x0c97, code lost:
    
        if (r11.A0P == null) goto L888;
     */
    /* JADX WARN: Code restructure failed: missing block: B:616:0x0c99, code lost:
    
        r5.A00(A01(r11, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:617:0x0ca2, code lost:
    
        A05(r11, r4);
        r0 = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:618:0x0ca6, code lost:
    
        if (r0 == 0) goto L625;
     */
    /* JADX WARN: Code restructure failed: missing block: B:619:0x0ca8, code lost:
    
        if (r0 == 1) goto L624;
     */
    /* JADX WARN: Code restructure failed: missing block: B:620:0x0caa, code lost:
    
        if (r0 == 2) goto L623;
     */
    /* JADX WARN: Code restructure failed: missing block: B:621:0x0cac, code lost:
    
        if (r0 != 3) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:622:0x0cae, code lost:
    
        r11.A0S.A0U = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:623:0x0cb4, code lost:
    
        r11.A0S.A0U = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:624:0x0cba, code lost:
    
        r11.A0S.A0U = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:625:0x0cc0, code lost:
    
        r11.A0S.A0U = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:626:0x0cc6, code lost:
    
        r1 = (int) r2;
        A05(r11, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:627:0x0cca, code lost:
    
        if (r1 == 0) goto L635;
     */
    /* JADX WARN: Code restructure failed: missing block: B:628:0x0ccc, code lost:
    
        if (r1 == 1) goto L634;
     */
    /* JADX WARN: Code restructure failed: missing block: B:629:0x0cce, code lost:
    
        if (r1 == 3) goto L633;
     */
    /* JADX WARN: Code restructure failed: missing block: B:631:0x0cd2, code lost:
    
        if (r1 != 15) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:632:0x0cd4, code lost:
    
        r11.A0S.A0W = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:633:0x0cda, code lost:
    
        r11.A0S.A0W = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:634:0x0ce0, code lost:
    
        r11.A0S.A0W = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:635:0x0ce6, code lost:
    
        r11.A0S.A0W = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:637:0x0cee, code lost:
    
        if (r11.A0a != false) goto L694;
     */
    /* JADX WARN: Code restructure failed: missing block: B:639:0x0cf2, code lost:
    
        if (r11.A0Q == null) goto L889;
     */
    /* JADX WARN: Code restructure failed: missing block: B:640:0x0cf4, code lost:
    
        r0 = r11.A0P;
     */
    /* JADX WARN: Code restructure failed: missing block: B:641:0x0cf6, code lost:
    
        if (r0 == null) goto L890;
     */
    /* JADX WARN: Code restructure failed: missing block: B:642:0x0cf8, code lost:
    
        r0.A00(r2);
        r11.A0a = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:643:0x0cff, code lost:
    
        r11.A0O = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:644:0x0d03, code lost:
    
        r11.A0E = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:645:0x0d07, code lost:
    
        r1 = A02(r11, r4);
        r1.A0k = true;
        r1.A0E = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:646:0x0d12, code lost:
    
        r2 = r2 + r11.A0M;
     */
    /* JADX WARN: Code restructure failed: missing block: B:647:0x0d15, code lost:
    
        r11.A0K = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:648:0x0d19, code lost:
    
        r11.A0T = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:649:0x0d1d, code lost:
    
        r11.A01 = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:650:0x0d22, code lost:
    
        r11.A0G = A01(r11, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:651:0x0d2a, code lost:
    
        r11.A0D = A01(r11, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:652:0x0d32, code lost:
    
        A02(r11, r4).A0K = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:653:0x0d3b, code lost:
    
        A02(r11, r4).A0D = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:654:0x0d44, code lost:
    
        A02(r11, r4).A0a = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:655:0x0d4c, code lost:
    
        A02(r11, r4).A0Z = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:656:0x0d54, code lost:
    
        A02(r11, r4).A0P = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:657:0x0d5d, code lost:
    
        r1 = A02(r11, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:658:0x0d63, code lost:
    
        if (r2 != 1) goto L660;
     */
    /* JADX WARN: Code restructure failed: missing block: B:659:0x0d65, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:660:0x0d66, code lost:
    
        r1.A0j = r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:661:0x0d6a, code lost:
    
        A02(r11, r4).A0L = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:662:0x0d73, code lost:
    
        A02(r11, r4).A0M = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:663:0x0d7c, code lost:
    
        A02(r11, r4).A0N = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:664:0x0d84, code lost:
    
        A02(r11, r4).A0F = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:665:0x0d8c, code lost:
    
        A02(r11, r4).A0T = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:666:0x0d94, code lost:
    
        A02(r11, r4).A0O = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:667:0x0d9c, code lost:
    
        A02(r11, r4).A0Y = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:668:0x0da4, code lost:
    
        A02(r11, r4).A0G = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:669:0x0dac, code lost:
    
        r1 = A02(r11, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:670:0x0db2, code lost:
    
        if (r2 != 1) goto L672;
     */
    /* JADX WARN: Code restructure failed: missing block: B:671:0x0db4, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:672:0x0db5, code lost:
    
        r1.A0i = r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:673:0x0db8, code lost:
    
        A02(r11, r4).A0X = (int) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:832:0x1107, code lost:
    
        throw X.C06690Rt.A00(X.AbstractC10410d4.A0K("Element ", " must be in a Cues", r4));
     */
    /* JADX WARN: Code restructure failed: missing block: B:834:0x1114, code lost:
    
        throw X.C06690Rt.A00(X.AbstractC10410d4.A0K("Element ", " must be in a Cues", r4));
     */
    /* JADX WARN: Code restructure failed: missing block: B:835:0x1115, code lost:
    
        r1 = "EBML lacing sample size out of range.";
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:122:0x020e  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x021f  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x03eb  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x03fb  */
    /* JADX WARN: Removed duplicated region for block: B:289:0x065e  */
    /* JADX WARN: Removed duplicated region for block: B:294:0x0676  */
    /* JADX WARN: Removed duplicated region for block: B:297:0x0685  */
    /* JADX WARN: Removed duplicated region for block: B:300:0x0694  */
    /* JADX WARN: Removed duplicated region for block: B:305:0x06aa  */
    /* JADX WARN: Removed duplicated region for block: B:307:0x06df  */
    /* JADX WARN: Removed duplicated region for block: B:308:0x06e2  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x0843  */
    /* JADX WARN: Removed duplicated region for block: B:793:0x1069  */
    /* JADX WARN: Type inference failed for: r3v56, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r3v95, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r29, X.C05060Lf r30) throws X.C06690Rt, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 5346
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media3.extractor.mkv.MatroskaExtractor.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        this.A0G = -9223372036854775807L;
        int i = 0;
        this.A05 = 0;
        C08640Zo c08640Zo = (C08640Zo) this.A0q;
        c08640Zo.A01 = 0;
        c08640Zo.A05.clear();
        C08700Zw c08700Zw = c08640Zo.A04;
        c08700Zw.A01 = 0;
        c08700Zw.A00 = 0;
        C08700Zw c08700Zw2 = this.A0r;
        c08700Zw2.A01 = 0;
        c08700Zw2.A00 = 0;
        this.A08 = 0;
        this.A09 = 0;
        this.A0A = 0;
        this.A0V = false;
        this.A0Y = false;
        this.A0X = false;
        this.A0B = 0;
        this.A00 = (byte) 0;
        this.A0W = false;
        this.A0k.A0O(0);
        while (true) {
            SparseArray<C0Z5> sparseArray = this.A0f;
            if (i >= sparseArray.size()) {
                return;
            }
            C08630Zn c08630Zn = sparseArray.valueAt(i).A0e;
            if (c08630Zn != null) {
                c08630Zn.A01 = false;
                c08630Zn.A00 = 0;
            }
            i++;
        }
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) throws EOFException, InterruptedIOException {
        C08430Yp c08430Yp = new C08430Yp(8);
        C0QG c0qg = (C0QG) interfaceC08860aF;
        long j = c0qg.A04;
        long j2 = 1024;
        if (j != -1 && j <= 1024) {
            j2 = j;
        }
        int i = (int) j2;
        interfaceC08860aF.AIY(c08430Yp.A02, 0, 4);
        long jA0F = c08430Yp.A0F();
        int i2 = 4;
        while (true) {
            if (jA0F != 440786851) {
                i2++;
                if (i2 == i) {
                    break;
                }
                interfaceC08860aF.AIY(c08430Yp.A02, 0, 1);
                jA0F = ((jA0F << 8) & (-256)) | (c08430Yp.A02[0] & 255);
            } else {
                int i3 = 0;
                interfaceC08860aF.AIY(c08430Yp.A02, 0, 1);
                byte[] bArr = c08430Yp.A02;
                int i4 = bArr[0] & 255;
                if (i4 != 0) {
                    int i5 = 128;
                    int i6 = 0;
                    while ((i4 & i5) == 0) {
                        i5 >>= 1;
                        i6++;
                    }
                    int i7 = i4 & (i5 ^ (-1));
                    interfaceC08860aF.AIY(bArr, 1, i6);
                    while (i3 < i6) {
                        i3++;
                        i7 = (c08430Yp.A02[i3] & 255) + (i7 << 8);
                    }
                    int i8 = i2 + i6 + 1;
                    long j3 = i7;
                    long j4 = i8;
                    if (j3 != Long.MIN_VALUE && (j == -1 || j4 + j3 < j)) {
                        while (true) {
                            long j5 = i8;
                            long j6 = j4 + j3;
                            if (j5 >= j6) {
                                if (j5 != j6) {
                                    break;
                                }
                                return true;
                            }
                            int i9 = 0;
                            interfaceC08860aF.AIY(c08430Yp.A02, 0, 1);
                            byte[] bArr2 = c08430Yp.A02;
                            int i10 = bArr2[0] & 255;
                            if (i10 == 0) {
                                break;
                            }
                            int i11 = 128;
                            int i12 = 0;
                            while ((i10 & i11) == 0) {
                                i11 >>= 1;
                                i12++;
                            }
                            int i13 = i10 & (i11 ^ (-1));
                            interfaceC08860aF.AIY(bArr2, 1, i12);
                            while (i9 < i12) {
                                i9++;
                                i13 = (c08430Yp.A02[i9] & 255) + (i13 << 8);
                            }
                            int i14 = i8 + i12 + 1;
                            if (i13 == Long.MIN_VALUE) {
                                break;
                            }
                            int i15 = 0;
                            interfaceC08860aF.AIY(c08430Yp.A02, 0, 1);
                            byte[] bArr3 = c08430Yp.A02;
                            int i16 = bArr3[0] & 255;
                            if (i16 == 0) {
                                break;
                            }
                            int i17 = 128;
                            int i18 = 0;
                            while ((i16 & i17) == 0) {
                                i17 >>= 1;
                                i18++;
                            }
                            int i19 = i16 & (i17 ^ (-1));
                            interfaceC08860aF.AIY(bArr3, 1, i18);
                            while (i15 < i18) {
                                i15++;
                                i19 = (c08430Yp.A02[i15] & 255) + (i19 << 8);
                            }
                            i8 = i14 + i18 + 1;
                            long j7 = i19;
                            if (j7 < 0 || j7 > 2147483647L) {
                                break;
                            }
                            if (j7 != 0) {
                                int i20 = (int) j7;
                                c0qg.A02(i20, false);
                                i8 += i20;
                            }
                        }
                    }
                }
            }
        }
        return false;
    }
}
