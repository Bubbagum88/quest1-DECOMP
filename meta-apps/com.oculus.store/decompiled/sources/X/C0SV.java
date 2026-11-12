package X;

import android.media.MediaCodecInfo;
import android.util.Pair;
import androidx.media3.common.util.Util;
import com.google.common.base.Ascii;
import com.google.common.collect.ImmutableList;
import java.util.HashMap;
import java.util.List;
import java.util.regex.Pattern;

@Deprecated
/* renamed from: X.0SV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SV {
    public static final Pattern A00 = Pattern.compile("^\\D?(\\d+)$");
    public static final HashMap<C0T9, List<C0SZ>> A01 = AnonymousClass000.A0w();

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x0343, code lost:
    
        if (r7.equals("L63") == false) goto L178;
     */
    /* JADX WARN: Code restructure failed: missing block: B:369:0x0526, code lost:
    
        if (r7.equals("04") == false) goto L337;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Not initialized variable reg: 10, insn: 0x05cb: INVOKE (r0 I:java.lang.String) = (r10 I:java.lang.String), (r7 I:java.lang.String) STATIC call: X.0d4.A0G(java.lang.String, java.lang.String):java.lang.String A[MD:(java.lang.String, java.lang.String):java.lang.String (m)], block:B:414:0x05cb */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x05a6: INVOKE (r0 I:java.lang.String) = (r6 I:java.lang.String), (r7 I:java.lang.String) STATIC call: X.0d4.A0G(java.lang.String, java.lang.String):java.lang.String A[MD:(java.lang.String, java.lang.String):java.lang.String (m)], block:B:408:0x05a6 */
    /* JADX WARN: Removed duplicated region for block: B:14:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x021c  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x0253  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x0259  */
    /* JADX WARN: Removed duplicated region for block: B:265:0x03b8  */
    /* JADX WARN: Removed duplicated region for block: B:335:0x04a3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.util.Pair<java.lang.Integer, java.lang.Integer> A00(X.C0SU r13) {
        /*
            Method dump skipped, instructions count: 1858
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SV.A00(X.0SU):android.util.Pair");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/09R;LX/0SU;ZZ)Ljava/util/List<LX/0SZ;>; */
    public static ImmutableList A01(C0SU c0su, C09R c09r, boolean z, boolean z2) {
        List<C0SZ> listA6d = c09r.A6d(c0su.A0b, z, z2);
        String strA03 = A03(c0su);
        List<C0SZ> listOf = strA03 == null ? ImmutableList.of() : c09r.A6d(strA03, z, z2);
        ImmutableList.Builder builderA00 = ImmutableList.A00();
        builderA00.A00(listA6d);
        builderA00.A00(listOf);
        return builderA00.build();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/09R;LX/0SU;ZZZZ)Ljava/util/List<LX/0SZ;>; */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00a7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.google.common.collect.ImmutableList A02(X.C0SU r19, X.C09R r20, boolean r21, boolean r22, boolean r23, boolean r24) {
        /*
            com.google.common.collect.ImmutableList$Builder r2 = com.google.common.collect.ImmutableList.A00()
            com.google.common.collect.ImmutableList$Builder r12 = com.google.common.collect.ImmutableList.A00()
            com.google.common.collect.ImmutableList$Builder r11 = com.google.common.collect.ImmutableList.A00()
            com.google.common.collect.ImmutableList$Builder r10 = com.google.common.collect.ImmutableList.A00()
            r5 = r19
            r4 = r21
            r3 = r22
            if (r23 == 0) goto L27
            boolean r0 = A0B(r5)
            if (r0 == 0) goto L27
            androidx.media3.common.DrmInitData r0 = r5.A0T
            if (r0 != 0) goto L27
            if (r21 != 0) goto L27
            r9 = 1
            if (r22 == 0) goto L28
        L27:
            r9 = 0
        L28:
            r13 = 0
            if (r9 == 0) goto Lbe
            r17 = 0
            java.lang.String r14 = "meta.dav1d.av1.decoder"
            java.lang.String r15 = "video/av01"
            r18 = 1
            r16 = r15
            r19 = r17
            X.0SZ r7 = X.C0SZ.A00(r13, r14, r15, r16, r17, r18, r19)
        L3b:
            r0 = r20
            com.google.common.collect.ImmutableList r0 = A01(r5, r0, r4, r3)
            java.util.Iterator r8 = r0.iterator()
        L45:
            boolean r0 = r8.hasNext()
            if (r0 == 0) goto Lc1
            java.lang.Object r6 = r8.next()
            X.0SZ r6 = (X.C0SZ) r6
            if (r7 == 0) goto L61
            java.lang.String r1 = "video/dolby-vision"
            java.lang.String r0 = r6.A05
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L61
            r2.add(r7)
            r7 = r13
        L61:
            if (r21 == 0) goto L67
            boolean r0 = r6.A0B
            if (r0 == 0) goto L45
        L67:
            if (r22 == 0) goto L6d
            boolean r0 = r6.A0D
            if (r0 == 0) goto L45
        L6d:
            java.lang.String r1 = "meta.dav1d.av1.decoder"
            java.lang.String r0 = r6.A06
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L83
            if (r9 != 0) goto L45
            boolean r0 = A0B(r5)
            if (r0 == 0) goto L83
            androidx.media3.common.DrmInitData r0 = r5.A0T
            if (r0 != 0) goto L45
        L83:
            java.lang.String r1 = r6.A05
            boolean r0 = X.AnonymousClass001.A1W(r5, r1)
            if (r0 != 0) goto L95
            java.lang.String r0 = A03(r5)
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L45
        L95:
            r0 = 0
            boolean r0 = X.C0SZ.A03(r5, r6, r0)
            if (r0 == 0) goto L45
            if (r24 == 0) goto La7
            java.lang.String r0 = "video/av01"
            boolean r0 = r0.equals(r1)
            r1 = 1
            if (r0 == 0) goto La8
        La7:
            r1 = 0
        La8:
            boolean r0 = r6.A08(r5)
            if (r0 == 0) goto Lb6
            r0 = r2
            if (r1 == 0) goto Lb2
            r0 = r12
        Lb2:
            r0.add(r6)
            goto L45
        Lb6:
            r0 = r11
            if (r1 == 0) goto Lba
            r0 = r10
        Lba:
            r0.add(r6)
            goto L45
        Lbe:
            r7 = r13
            goto L3b
        Lc1:
            if (r7 == 0) goto Lc6
            r2.add(r7)
        Lc6:
            com.google.common.collect.ImmutableList r0 = r12.build()
            r2.A00(r0)
            com.google.common.collect.ImmutableList r0 = r11.build()
            r2.A00(r0)
            com.google.common.collect.ImmutableList r0 = r10.build()
            r2.A00(r0)
            com.google.common.collect.ImmutableList r0 = r2.build()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SV.A02(X.0SU, X.09R, boolean, boolean, boolean, boolean):com.google.common.collect.ImmutableList");
    }

    public static String A03(C0SU c0su) {
        Pair<Integer, Integer> pairA00;
        String str = c0su.A0b;
        if ("audio/eac3-joc".equals(str)) {
            return "audio/eac3";
        }
        if (!"video/dolby-vision".equals(str) || (pairA00 = A00(c0su)) == null) {
            return null;
        }
        int iA06 = AnonymousClass002.A06(pairA00);
        if (iA06 == 16 || iA06 == 256) {
            return "video/hevc";
        }
        if (iA06 == 512) {
            return "video/avc";
        }
        if (iA06 == 1024) {
            return "video/av01";
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004c  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0102  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0177 A[Catch: all -> 0x01c9, TRY_ENTER, TryCatch #1 {, blocks: (B:4:0x0003, B:8:0x001e, B:15:0x0034, B:19:0x004e, B:20:0x0057, B:22:0x005d, B:26:0x0067, B:30:0x0075, B:32:0x007d, B:34:0x0085, B:69:0x0105, B:75:0x011f, B:82:0x0134, B:84:0x013f, B:86:0x0145, B:89:0x0152, B:87:0x0149, B:83:0x0139, B:92:0x0167, B:93:0x0174, B:35:0x0088, B:37:0x0090, B:40:0x009b, B:42:0x00a3, B:45:0x00ae, B:47:0x00b6, B:49:0x00be, B:52:0x00c9, B:54:0x00d1, B:57:0x00dc, B:59:0x00e4, B:62:0x00ef, B:64:0x00f7, B:74:0x011b, B:95:0x0177, B:96:0x017a, B:98:0x0186, B:101:0x0198, B:103:0x019e, B:105:0x01ae, B:106:0x01b5, B:110:0x01c1, B:111:0x01c8), top: B:117:0x0003, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0186 A[Catch: all -> 0x01c9, TryCatch #1 {, blocks: (B:4:0x0003, B:8:0x001e, B:15:0x0034, B:19:0x004e, B:20:0x0057, B:22:0x005d, B:26:0x0067, B:30:0x0075, B:32:0x007d, B:34:0x0085, B:69:0x0105, B:75:0x011f, B:82:0x0134, B:84:0x013f, B:86:0x0145, B:89:0x0152, B:87:0x0149, B:83:0x0139, B:92:0x0167, B:93:0x0174, B:35:0x0088, B:37:0x0090, B:40:0x009b, B:42:0x00a3, B:45:0x00ae, B:47:0x00b6, B:49:0x00be, B:52:0x00c9, B:54:0x00d1, B:57:0x00dc, B:59:0x00e4, B:62:0x00ef, B:64:0x00f7, B:74:0x011b, B:95:0x0177, B:96:0x017a, B:98:0x0186, B:101:0x0198, B:103:0x019e, B:105:0x01ae, B:106:0x01b5, B:110:0x01c1, B:111:0x01c8), top: B:117:0x0003, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized java.util.List<X.C0SZ> A04(java.lang.String r29, boolean r30, boolean r31) {
        /*
            Method dump skipped, instructions count: 460
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SV.A04(java.lang.String, boolean, boolean):java.util.List");
    }

    public static C0SZ A05(String str) {
        List<C0SZ> listA04 = A04(str, false, false);
        if (listA04.isEmpty()) {
            return null;
        }
        return listA04.get(0);
    }

    public static void A06(MediaCodecInfo mediaCodecInfo) {
        mediaCodecInfo.isVendor();
    }

    public static boolean A07(MediaCodecInfo mediaCodecInfo) {
        return mediaCodecInfo.isAlias();
    }

    public static boolean A08(MediaCodecInfo mediaCodecInfo) {
        return mediaCodecInfo.isHardwareAccelerated();
    }

    public static boolean A09(MediaCodecInfo mediaCodecInfo) {
        return mediaCodecInfo.isSoftwareOnly();
    }

    public static boolean A0A(MediaCodecInfo mediaCodecInfo, String str) {
        if (Util.A00 >= 29) {
            return A09(mediaCodecInfo);
        }
        if (!"audio".equals(C0S4.A05(str))) {
            String lowerCase = Ascii.toLowerCase(mediaCodecInfo.getName());
            if (lowerCase.startsWith("arc.")) {
                return false;
            }
            if (!lowerCase.startsWith("omx.google.") && !lowerCase.startsWith("omx.ffmpeg.") && ((!lowerCase.startsWith("omx.sec.") || !lowerCase.contains(".sw.")) && !lowerCase.equals("omx.qcom.video.decoder.hevcswvdec") && !lowerCase.startsWith("c2.android.") && !lowerCase.startsWith("c2.google.") && (lowerCase.startsWith("omx.") || lowerCase.startsWith("c2.")))) {
                return false;
            }
        }
        return true;
    }

    public static boolean A0B(C0SU c0su) {
        String str;
        return C07Q.A03(C07O.A1B) && C06850Sk.A03(c0su.A0S) && AnonymousClass001.A1W(c0su, "video/dolby-vision") && (str = c0su.A0W) != null && str.startsWith("dav1.10.") && "video/av01".equals(A03(c0su));
    }

    public static boolean A0C(C0SU c0su, String str) {
        return "meta.dav1d.av1.decoder".equals(str) && c0su.A0T == null && A0B(c0su);
    }
}
