package X;

import android.util.Pair;
import com.facebook.common.dextricks.StringTreeSet;
import com.google.common.collect.ImmutableList;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;

/* renamed from: X.0Yx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08510Yx {
    public static final byte[] A00 = "OpusHead".getBytes(StandardCharsets.UTF_8);

    public static int A00(C08430Yp c08430Yp) {
        int iA05 = c08430Yp.A05();
        if (c08430Yp.A05() == 1684108385) {
            c08430Yp.A0R(8);
            int i = iA05 - 16;
            if (i == 1) {
                return c08430Yp.A08();
            }
            if (i == 2) {
                return c08430Yp.A0C();
            }
            if (i == 3) {
                return c08430Yp.A0A();
            }
            if (i == 4 && (c08430Yp.A02[c08430Yp.A01] & 255 & 128) == 0) {
                return c08430Yp.A0B();
            }
        }
        AbstractC06100Pi.A04("MetadataUtil", "Failed to parse data atom to int");
        return -1;
    }

    public static Pair<Integer, C0ZU> A01(C08430Yp c08430Yp, int i, int i2) throws C06690Rt {
        int i3;
        int i4;
        int i5 = c08430Yp.A01;
        while (i5 - i < i2) {
            int iA08 = AnonymousClass001.A08(c08430Yp, i5);
            AbstractC09040aX.A00(AnonymousClass002.A1L(iA08), "childAtomSize must be positive");
            if (c08430Yp.A05() == 1936289382) {
                int i6 = i5 + 8;
                boolean z = false;
                C0ZU c0zu = null;
                String strA0J = null;
                Integer numValueOf = null;
                int i7 = -1;
                int i8 = 0;
                while (i6 - i5 < iA08) {
                    int iA082 = AnonymousClass001.A08(c08430Yp, i6);
                    int iA05 = c08430Yp.A05();
                    if (iA05 == 1718775137) {
                        numValueOf = Integer.valueOf(c08430Yp.A05());
                    } else if (iA05 == 1935894637) {
                        c08430Yp.A0R(4);
                        strA0J = c08430Yp.A0J(StandardCharsets.UTF_8, 4);
                    } else if (iA05 == 1935894633) {
                        i7 = i6;
                        i8 = iA082;
                    }
                    i6 += iA082;
                }
                if ("cenc".equals(strA0J) || "cbc1".equals(strA0J) || "cens".equals(strA0J) || "cbcs".equals(strA0J)) {
                    AbstractC09040aX.A00(AnonymousClass000.A1V(numValueOf), "frma atom is mandatory");
                    AbstractC09040aX.A00(AnonymousClass002.A1N(i7, -1), "schi atom is mandatory");
                    int i9 = i7 + 8;
                    while (true) {
                        byte[] bArr = null;
                        if (i9 - i7 >= i8) {
                            break;
                        }
                        int iA083 = AnonymousClass001.A08(c08430Yp, i9);
                        if (c08430Yp.A05() == 1952804451) {
                            int iA052 = (c08430Yp.A05() >> 24) & 255;
                            c08430Yp.A0R(1);
                            if (iA052 == 0) {
                                c08430Yp.A0R(1);
                                i3 = 0;
                                i4 = 0;
                            } else {
                                int iA084 = c08430Yp.A08();
                                i3 = (iA084 & 240) >> 4;
                                i4 = iA084 & 15;
                            }
                            boolean zA1O = AnonymousClass002.A1O(c08430Yp.A08(), 1);
                            int iA085 = c08430Yp.A08();
                            byte[] bArr2 = new byte[16];
                            c08430Yp.A0T(bArr2, 0, 16);
                            if (zA1O && iA085 == 0) {
                                int iA086 = c08430Yp.A08();
                                bArr = new byte[iA086];
                                c08430Yp.A0T(bArr, 0, iA086);
                            }
                            c0zu = new C0ZU(strA0J, bArr2, bArr, iA085, i3, i4, zA1O);
                            z = true;
                        } else {
                            i9 += iA083;
                        }
                    }
                    AbstractC09040aX.A00(z, "tenc atom is mandatory");
                    Pair<Integer, C0ZU> pairCreate = Pair.create(numValueOf, c0zu);
                    if (pairCreate != null) {
                        return pairCreate;
                    }
                }
            }
            i5 += iA08;
        }
        return null;
    }

    public static C0SA A02(C0ZO c0zo) {
        C08990aS c08990aSA01 = c0zo.A01(1751411826);
        C08990aS c08990aSA012 = c0zo.A01(1801812339);
        C08990aS c08990aSA013 = c0zo.A01(1768715124);
        if (c08990aSA01 != null && c08990aSA012 != null && c08990aSA013 != null && AnonymousClass001.A08(c08990aSA01.A00, 16) == 1835299937) {
            C08430Yp c08430Yp = c08990aSA012.A00;
            int iA08 = AnonymousClass001.A08(c08430Yp, 12);
            String[] strArr = new String[iA08];
            for (int i = 0; i < iA08; i++) {
                int iA05 = c08430Yp.A05();
                c08430Yp.A0R(4);
                strArr[i] = c08430Yp.A0J(StandardCharsets.UTF_8, iA05 - 8);
            }
            C08430Yp c08430Yp2 = c08990aSA013.A00;
            c08430Yp2.A0Q(8);
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            while (c08430Yp2.A04() > 8) {
                int i2 = c08430Yp2.A01;
                int iA052 = c08430Yp2.A05();
                int iA053 = c08430Yp2.A05() - 1;
                if (iA053 < 0 || iA053 >= iA08) {
                    AbstractC06100Pi.A04("BoxParsers", AbstractC10410d4.A0C("Skipped metadata with unknown key index: ", iA053));
                } else {
                    String str = strArr[iA053];
                    int i3 = i2 + iA052;
                    while (true) {
                        int i4 = c08430Yp2.A01;
                        if (i4 < i3) {
                            int iA054 = c08430Yp2.A05();
                            if (c08430Yp2.A05() == 1684108385) {
                                int iA055 = c08430Yp2.A05();
                                int iA056 = c08430Yp2.A05();
                                int i5 = iA054 - 16;
                                byte[] bArr = new byte[i5];
                                c08430Yp2.A0T(bArr, 0, i5);
                                try {
                                    arrayListA0t.add(new C08120Xj(bArr, iA056, iA055, str));
                                    break;
                                } catch (Exception unused) {
                                    AbstractC06100Pi.A04("MetadataUtil", AbstractC10410d4.A0G("Failed to parse metadata entry with key: ", str));
                                }
                            } else {
                                c08430Yp2.A0Q(i4 + iA054);
                            }
                        }
                    }
                }
                c08430Yp2.A0Q(i2 + iA052);
            }
            if (!arrayListA0t.isEmpty()) {
                return new C0SA(arrayListA0t);
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x01db, code lost:
    
        if (r14 != 1684108385) goto L102;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x01dd, code lost:
    
        r13 = r15;
        r9 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x01e0, code lost:
    
        r5.A0R(r16 - 12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x01e6, code lost:
    
        if (r11 == null) goto L148;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x01e8, code lost:
    
        if (r10 == null) goto L148;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x01ec, code lost:
    
        if (r13 == (-1)) goto L148;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x01ee, code lost:
    
        r5.A0Q(r13);
        r5.A0R(16);
        r12 = new X.C0XZ(r11, r10, r5.A0H(r9 - 16));
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0202, code lost:
    
        r11 = 16777215 & r9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0209, code lost:
    
        if (r11 != 6516084) goto L114;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x020b, code lost:
    
        r11 = r5.A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0216, code lost:
    
        if (r5.A05() != 1684108385) goto L113;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0218, code lost:
    
        r5.A0R(8);
        r9 = r5.A0H(r11 - 16);
        r12 = new X.C0XX("und", r9, r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x022a, code lost:
    
        X.AbstractC06100Pi.A04("MetadataUtil", X.AbstractC10410d4.A0G("Failed to parse comment attribute: ", X.AbstractC08840aD.A00(r9)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x023e, code lost:
    
        if (r11 == 7233901) goto L246;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0243, code lost:
    
        if (r11 == 7631467) goto L247;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0248, code lost:
    
        if (r11 == 6516589) goto L248;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x024d, code lost:
    
        if (r11 == 7828084) goto L249;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0252, code lost:
    
        if (r11 != 6578553) goto L125;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0254, code lost:
    
        r12 = A07(r5, "TDRC", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x025e, code lost:
    
        if (r11 != 4280916) goto L128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0260, code lost:
    
        r12 = A07(r5, "TPE1", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x026a, code lost:
    
        if (r11 != 7630703) goto L131;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0042, code lost:
    
        r5.A0Q(r8);
        r8 = r8 + r7;
        r5.A0R(8);
        r7 = new java.util.ArrayList();
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x026c, code lost:
    
        r12 = A07(r5, "TSSE", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0276, code lost:
    
        if (r11 != 6384738) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0278, code lost:
    
        r12 = A07(r5, "TALB", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x0282, code lost:
    
        if (r11 != 7108978) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x0284, code lost:
    
        r12 = A07(r5, "USLT", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x028e, code lost:
    
        if (r11 != 6776174) goto L140;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0290, code lost:
    
        r12 = A07(r5, "TCON", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x004e, code lost:
    
        r1 = r5.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x029a, code lost:
    
        if (r11 != 6779504) goto L222;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x029c, code lost:
    
        r12 = A07(r5, "TIT1", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x02a3, code lost:
    
        X.AbstractC06100Pi.A01(X.AbstractC10410d4.A0G("Skipped unknown metadata entry: ", X.AbstractC08840aD.A00(r9)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x02ae, code lost:
    
        r5.A0Q(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:145:0x02b3, code lost:
    
        r12 = A07(r5, "TCOM", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x02ba, code lost:
    
        r12 = A07(r5, "TIT2", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x02c1, code lost:
    
        r12 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:148:0x02c2, code lost:
    
        r5.A0Q(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x02c5, code lost:
    
        if (r12 == null) goto L254;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0050, code lost:
    
        if (r1 >= r8) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x02c7, code lost:
    
        r7.add(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0052, code lost:
    
        r1 = r1 + r5.A05();
        r9 = r5.A05();
        r11 = (r9 >> 24) & 255;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0063, code lost:
    
        if (r11 == 169) goto L108;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0067, code lost:
    
        if (r11 == 253) goto L108;
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x03a5, code lost:
    
        if (r7.isEmpty() != false) goto L218;
     */
    /* JADX WARN: Code restructure failed: missing block: B:195:0x03a7, code lost:
    
        r1 = new X.C0SA(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x03b9, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x03ba, code lost:
    
        r5.A0Q(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:0x03bd, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:209:0x03b2, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x006c, code lost:
    
        if (r9 != 1735291493) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x006e, code lost:
    
        r10 = A00(r5) - 1;
        r0 = X.AbstractC08920aL.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0076, code lost:
    
        if (r10 < 0) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0078, code lost:
    
        r9 = X.AbstractC08920aL.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x007e, code lost:
    
        if (r10 >= r0.size()) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0080, code lost:
    
        r0 = r9.get(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0087, code lost:
    
        r0 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0088, code lost:
    
        r12 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0089, code lost:
    
        if (r0 == null) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x008b, code lost:
    
        r11 = new X.C0Z4("TCON", null, com.google.common.collect.ImmutableList.A04(r0));
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0097, code lost:
    
        X.AbstractC06100Pi.A04("MetadataUtil", "Failed to parse standard genre code");
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x00a3, code lost:
    
        if (r9 != 1684632427) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00a5, code lost:
    
        r12 = A06(r5, "TPOS", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x00b0, code lost:
    
        if (r9 != 1953655662) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00b2, code lost:
    
        r12 = A06(r5, "TRCK", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00be, code lost:
    
        if (r9 != 1953329263) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00c0, code lost:
    
        r12 = A05(r5, "TBPM", r9, true, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00cb, code lost:
    
        if (r9 != 1668311404) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00cd, code lost:
    
        r12 = A05(r5, "TCMP", r9, true, true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00d8, code lost:
    
        if (r9 != 1668249202) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00da, code lost:
    
        r11 = r5.A05();
        r12 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00e8, code lost:
    
        if (r5.A05() != 1684108385) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00ea, code lost:
    
        r9 = r5.A05() & 16777215;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00f4, code lost:
    
        if (r9 != 13) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00f6, code lost:
    
        r10 = "image/jpeg";
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00f8, code lost:
    
        r5.A0R(4);
        r0 = r11 - 16;
        r9 = new byte[r0];
        r5.A0T(r9, 0, r0);
        r11 = new X.C0XS(r10, r9, 3, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x010c, code lost:
    
        if (r9 != 14) goto L56;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x010e, code lost:
    
        r10 = "image/png";
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0111, code lost:
    
        r12 = r11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0114, code lost:
    
        r0 = "Failed to parse cover art attribute";
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x0117, code lost:
    
        r0 = X.AbstractC10410d4.A0C("Unrecognized cover art flags: ", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x011d, code lost:
    
        X.AbstractC06100Pi.A04("MetadataUtil", r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0125, code lost:
    
        if (r9 != 1631670868) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0127, code lost:
    
        r12 = A07(r5, "TPE2", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x0132, code lost:
    
        if (r9 != 1936682605) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x0134, code lost:
    
        r12 = A07(r5, "TSOT", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x013f, code lost:
    
        if (r9 != 1936679276) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0141, code lost:
    
        r12 = A07(r5, "TSOA", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x014c, code lost:
    
        if (r9 != 1936679282) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x014e, code lost:
    
        r12 = A07(r5, "TSOP", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0159, code lost:
    
        if (r9 != 1936679265) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x015b, code lost:
    
        r12 = A07(r5, "TSO2", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0166, code lost:
    
        if (r9 != 1936679791) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0168, code lost:
    
        r12 = A07(r5, "TSOC", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0173, code lost:
    
        if (r9 != 1920233063) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0175, code lost:
    
        r12 = A05(r5, "ITUNESADVISORY", r9, false, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0180, code lost:
    
        if (r9 != 1885823344) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0182, code lost:
    
        r12 = A05(r5, "ITUNESGAPLESS", r9, false, true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x018d, code lost:
    
        if (r9 != 1936683886) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x018f, code lost:
    
        r12 = A07(r5, "TVSHOWSORT", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x019a, code lost:
    
        if (r9 != 1953919848) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x019c, code lost:
    
        r12 = A07(r5, "TVSHOW", r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x01a7, code lost:
    
        if (r9 != 757935405) goto L221;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x01a9, code lost:
    
        r12 = null;
        r11 = null;
        r10 = null;
        r13 = -1;
        r9 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x01b0, code lost:
    
        r15 = r5.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x01b2, code lost:
    
        if (r15 >= r1) goto L256;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x01b4, code lost:
    
        r16 = r5.A05();
        r14 = r5.A05();
        r5.A0R(4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x01c3, code lost:
    
        if (r14 != 1835360622) goto L257;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x01c5, code lost:
    
        r11 = r5.A0H(r16 - 12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x01cf, code lost:
    
        if (r14 != 1851878757) goto L258;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x01d1, code lost:
    
        r10 = r5.A0H(r16 - 12);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0SA A03(X.C08990aS r18) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 959
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC08510Yx.A03(X.0aS):X.0SA");
    }

    public static C08740a0 A04(C08430Yp c08430Yp) {
        long jA0E;
        long jA0E2;
        c08430Yp.A0Q(8);
        if (((c08430Yp.A05() >> 24) & 255) == 0) {
            jA0E = c08430Yp.A0F();
            jA0E2 = c08430Yp.A0F();
        } else {
            jA0E = c08430Yp.A0E();
            jA0E2 = c08430Yp.A0E();
        }
        return new C08740a0(jA0E, jA0E2, c08430Yp.A0F());
    }

    public static C0XL A05(C08430Yp c08430Yp, String str, int i, boolean z, boolean z2) {
        int iA00 = A00(c08430Yp);
        if (z2) {
            iA00 = Math.min(1, iA00);
        }
        if (iA00 >= 0) {
            return z ? new C0Z4(str, null, ImmutableList.A04(Integer.toString(iA00))) : new C0XX("und", str, Integer.toString(iA00));
        }
        AbstractC06100Pi.A04("MetadataUtil", AbstractC10410d4.A0G("Failed to parse uint8 attribute: ", AbstractC08840aD.A00(i)));
        return null;
    }

    public static C0Z4 A06(C08430Yp c08430Yp, String str, int i) {
        int iA05 = c08430Yp.A05();
        if (c08430Yp.A05() == 1684108385 && iA05 >= 22) {
            c08430Yp.A0R(10);
            int iA0C = c08430Yp.A0C();
            if (iA0C > 0) {
                String strA0C = AbstractC10410d4.A0C("", iA0C);
                int iA0C2 = c08430Yp.A0C();
                if (iA0C2 > 0) {
                    strA0C = AbstractC10410d4.A0J(strA0C, "/", iA0C2);
                }
                return new C0Z4(str, null, ImmutableList.A04(strA0C));
            }
        }
        AbstractC06100Pi.A04("MetadataUtil", AbstractC10410d4.A0G("Failed to parse index/count attribute: ", AbstractC08840aD.A00(i)));
        return null;
    }

    public static C0Z4 A07(C08430Yp c08430Yp, String str, int i) {
        int iA05 = c08430Yp.A05();
        if (c08430Yp.A05() == 1684108385) {
            c08430Yp.A0R(8);
            return new C0Z4(str, null, ImmutableList.A04(c08430Yp.A0H(iA05 - 16)));
        }
        AbstractC06100Pi.A04("MetadataUtil", AbstractC10410d4.A0G("Failed to parse text attribute: ", AbstractC08840aD.A00(i)));
        return null;
    }

    public static C08930aM A08(C08430Yp c08430Yp, int i) {
        c08430Yp.A0Q(i + 12);
        c08430Yp.A0R(1);
        while ((c08430Yp.A08() & 128) == 128) {
        }
        c08430Yp.A0R(2);
        int iA08 = c08430Yp.A08();
        if ((iA08 & 128) != 0) {
            c08430Yp.A0R(2);
        }
        if ((iA08 & 64) != 0) {
            c08430Yp.A0R(c08430Yp.A08());
        }
        if ((iA08 & 32) != 0) {
            c08430Yp.A0R(2);
        }
        c08430Yp.A0R(1);
        while ((c08430Yp.A08() & 128) == 128) {
        }
        String strA03 = C0S4.A03(c08430Yp.A08());
        if ("audio/mpeg".equals(strA03) || "audio/vnd.dts".equals(strA03) || "audio/vnd.dts.hd".equals(strA03)) {
            return new C08930aM(null, strA03, -1L, -1L);
        }
        c08430Yp.A0R(4);
        long jA0F = c08430Yp.A0F();
        long jA0F2 = c08430Yp.A0F();
        c08430Yp.A0R(1);
        int iA082 = c08430Yp.A08();
        int i2 = iA082 & StringTreeSet.OFFSET_BASE_ENCODING;
        while ((iA082 & 128) == 128) {
            iA082 = c08430Yp.A08();
            i2 = (i2 << 7) | (iA082 & StringTreeSet.OFFSET_BASE_ENCODING);
        }
        byte[] bArr = new byte[i2];
        c08430Yp.A0T(bArr, 0, i2);
        if (jA0F2 <= 0) {
            jA0F2 = -1;
        }
        return new C08930aM(bArr, strA03, jA0F2, jA0F > 0 ? jA0F : -1L);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:1002:0x15c4  */
    /* JADX WARN: Removed duplicated region for block: B:1004:0x15fc  */
    /* JADX WARN: Removed duplicated region for block: B:1006:0x160c  */
    /* JADX WARN: Removed duplicated region for block: B:1008:0x1615  */
    /* JADX WARN: Removed duplicated region for block: B:1074:0x1796  */
    /* JADX WARN: Removed duplicated region for block: B:1146:0x191e  */
    /* JADX WARN: Removed duplicated region for block: B:1165:0x195e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1178:0x12ae A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1181:0x12a0 A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1313:0x15a9 A[EDGE_INSN: B:1313:0x15a9->B:990:0x15a9 BREAK  A[LOOP:34: B:984:0x157b->B:1038:0x1697], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:274:0x05c4 A[PHI: r0 r33
  0x05c4: PHI (r0v542 byte[]) = (r0v541 byte[]), (r0v547 byte[]) binds: [B:272:0x05b9, B:263:0x0591] A[DONT_GENERATE, DONT_INLINE]
  0x05c4: PHI (r33v25 java.lang.String) = (r33v18 java.lang.String), (r33v28 java.lang.String) binds: [B:272:0x05b9, B:263:0x0591] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00e6  */
    /* JADX WARN: Removed duplicated region for block: B:370:0x082e  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0103  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0113  */
    /* JADX WARN: Removed duplicated region for block: B:430:0x094a  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x014f  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x015c  */
    /* JADX WARN: Removed duplicated region for block: B:486:0x09ee  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0165  */
    /* JADX WARN: Removed duplicated region for block: B:537:0x0b9c  */
    /* JADX WARN: Removed duplicated region for block: B:545:0x0bd8  */
    /* JADX WARN: Removed duplicated region for block: B:563:0x0c4e  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x01ac  */
    /* JADX WARN: Removed duplicated region for block: B:633:0x0d6c  */
    /* JADX WARN: Removed duplicated region for block: B:680:0x0e98  */
    /* JADX WARN: Removed duplicated region for block: B:683:0x0ebe  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x01c4  */
    /* JADX WARN: Removed duplicated region for block: B:731:0x0f7a  */
    /* JADX WARN: Removed duplicated region for block: B:749:0x0fb1  */
    /* JADX WARN: Removed duplicated region for block: B:833:0x11fa  */
    /* JADX WARN: Removed duplicated region for block: B:902:0x131b  */
    /* JADX WARN: Removed duplicated region for block: B:983:0x1559  */
    /* JADX WARN: Removed duplicated region for block: B:986:0x1581 A[ADDED_TO_REGION, LOOP:35: B:986:0x1581->B:1015:0x1632, LOOP_START, PHI: r4 r6 r12 r25 r30 r35
  0x1581: PHI (r4v6 int) = (r4v2 int), (r4v7 int) binds: [B:985:0x157f, B:1015:0x1632] A[DONT_GENERATE, DONT_INLINE]
  0x1581: PHI (r6v2 int) = (r6v1 int), (r6v3 int) binds: [B:985:0x157f, B:1015:0x1632] A[DONT_GENERATE, DONT_INLINE]
  0x1581: PHI (r12v4 int) = (r12v2 int), (r12v7 int) binds: [B:985:0x157f, B:1015:0x1632] A[DONT_GENERATE, DONT_INLINE]
  0x1581: PHI (r25v2 int) = (r25v1 int), (r25v3 int) binds: [B:985:0x157f, B:1015:0x1632] A[DONT_GENERATE, DONT_INLINE]
  0x1581: PHI (r30v2 long) = (r30v1 long), (r30v5 long) binds: [B:985:0x157f, B:1015:0x1632] A[DONT_GENERATE, DONT_INLINE]
  0x1581: PHI (r35v4 int) = (r35v3 int), (r35v5 int) binds: [B:985:0x157f, B:1015:0x1632] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:992:0x15af A[ADDED_TO_REGION, LOOP:36: B:992:0x15af->B:1007:0x160f, LOOP_START, PHI: r33
  0x15af: PHI (r33v3 int) = (r33v2 int), (r33v4 int) binds: [B:991:0x15ad, B:1007:0x160f] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.ArrayList A09(androidx.media3.common.DrmInitData r92, X.C0ZO r93, X.C0XY r94, com.google.common.base.Function r95, long r96, boolean r98) throws X.C06690Rt {
        /*
            Method dump skipped, instructions count: 6515
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC08510Yx.A09(androidx.media3.common.DrmInitData, X.0ZO, X.0XY, com.google.common.base.Function, long, boolean):java.util.ArrayList");
    }

    public static void A0A(C08430Yp c08430Yp) {
        int i = c08430Yp.A01;
        c08430Yp.A0R(4);
        if (c08430Yp.A05() != 1751411826) {
            i += 4;
        }
        c08430Yp.A0Q(i);
    }
}
