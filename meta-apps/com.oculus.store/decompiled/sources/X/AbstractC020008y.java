package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;

/* renamed from: X.08y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC020008y {
    public static boolean A00() {
        List<C0SZ> listA04;
        try {
            listA04 = C0SV.A04("video/av01", false, false);
        } catch (C04i e) {
            AbstractC03240Dw.A03("AV1Helper", "Failed to query AV1 decoders on device with exception %s.", e.getMessage());
            listA04 = null;
        }
        if (listA04 == null) {
            return false;
        }
        for (C0SZ c0sz : listA04) {
            if (c0sz != null && c0sz.A06.equals("c2.android.av1-dav1d.decoder")) {
                return true;
            }
        }
        return false;
    }

    public static boolean A01(C0SU c0su, HeroPlayerSetting heroPlayerSetting, C09R c09r, boolean z, boolean z2) {
        if (AnonymousClass001.A1W(c0su, "video/av01") && c0su.A0T == null && A02(heroPlayerSetting, true, z, z2)) {
            if (!heroPlayerSetting.addMetaDav1dMediaCodecInfo || (AbstractC020108z.A04() && !z)) {
                return true;
            }
            try {
                ArrayList arrayListA0v = AnonymousClass000.A0v(C0SV.A01(c0su, c09r, false, false));
                Collections.sort(arrayListA0v, new C52472fu(new C07100Tj(c0su), 4));
                if (!arrayListA0v.isEmpty()) {
                    if ("meta.dav1d.av1.decoder".equals(((C0SZ) arrayListA0v.get(0)).A06)) {
                        return true;
                    }
                }
            } catch (C04i e) {
                C0I6.A00("AV1Helper", "Failed to resolve the AV1 decoder for a concrete format", e);
                return false;
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0010 A[PHI: r5
  0x0010: PHI (r5v5 boolean) = (r5v0 boolean), (r5v6 boolean) binds: [B:9:0x000e, B:7:0x000b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001b A[PHI: r5
  0x001b: PHI (r5v4 boolean) = (r5v0 boolean), (r5v5 boolean) binds: [B:9:0x000e, B:11:0x0019] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x001e A[PHI: r4 r5
  0x001e: PHI (r4v0 boolean) = (r4v3 boolean), (r4v4 boolean) binds: [B:13:0x001c, B:11:0x0019] A[DONT_GENERATE, DONT_INLINE]
  0x001e: PHI (r5v1 boolean) = (r5v4 boolean), (r5v5 boolean) binds: [B:13:0x001c, B:11:0x0019] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x002d A[PHI: r4 r5
  0x002d: PHI (r4v2 boolean) = (r4v0 boolean), (r4v0 boolean), (r4v3 boolean) binds: [B:19:0x002b, B:17:0x0024, B:13:0x001c] A[DONT_GENERATE, DONT_INLINE]
  0x002d: PHI (r5v3 boolean) = (r5v1 boolean), (r5v1 boolean), (r5v4 boolean) binds: [B:19:0x002b, B:17:0x0024, B:13:0x001c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x003d  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A02(com.facebook.video.heroplayer.setting.HeroPlayerSetting r8, boolean r9, boolean r10, boolean r11) {
        /*
            r7 = 0
            if (r9 == 0) goto L47
            boolean r0 = X.AbstractC020108z.A04()
            r6 = 1
            if (r0 == 0) goto Ld
            r5 = 1
            if (r10 == 0) goto L10
        Ld:
            r5 = 0
            if (r10 != 0) goto L1b
        L10:
            boolean r1 = r8.prioritizeAv1HardwareDecoder
            java.util.HashSet<java.lang.String> r0 = r8.blockListedHardwareDecoderMap
            boolean r0 = A03(r0, r1)
            r4 = 1
            if (r0 != 0) goto L1e
        L1b:
            r4 = 0
            if (r10 != 0) goto L2d
        L1e:
            boolean r0 = r8.prioritizeAv1PlatformDecoder
            if (r0 != 0) goto L26
            if (r11 != 0) goto L26
            if (r5 == 0) goto L2d
        L26:
            boolean r0 = A00()
            r3 = 1
            if (r0 != 0) goto L2e
        L2d:
            r3 = 0
        L2e:
            boolean r0 = r8.addMetaDav1dMediaCodecInfo
            if (r0 == 0) goto L35
            r2 = 1
            if (r5 == 0) goto L36
        L35:
            r2 = 0
        L36:
            if (r10 != 0) goto L3d
            boolean r1 = r8.forceDisableMetaDav1dDecoder
            r0 = 1
            if (r1 != 0) goto L3e
        L3d:
            r0 = 0
        L3e:
            if (r2 != 0) goto L46
            if (r4 != 0) goto L47
            if (r3 != 0) goto L47
            if (r0 != 0) goto L47
        L46:
            return r6
        L47:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC020008y.A02(com.facebook.video.heroplayer.setting.HeroPlayerSetting, boolean, boolean, boolean):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (ZLjava/util/HashSet<Ljava/lang/String;>;)Z */
    public static boolean A03(HashSet hashSet, boolean z) {
        if (!z) {
            return false;
        }
        try {
            List<C0SZ> listA04 = C0SV.A04("video/av01", false, false);
            if (listA04 == null) {
                return false;
            }
            for (C0SZ c0sz : listA04) {
                if (c0sz != null) {
                    String str = c0sz.A06;
                    if (!c0sz.A0C && c0sz.A09 && (hashSet == null || hashSet.isEmpty() || !hashSet.contains(AnonymousClass001.A0h(str)))) {
                        return true;
                    }
                }
            }
            return false;
        } catch (C04i e) {
            AbstractC03240Dw.A03("AV1Helper", "Failed to query AV1 decoders on device with exception %s.", e.getMessage());
            return false;
        }
    }
}
