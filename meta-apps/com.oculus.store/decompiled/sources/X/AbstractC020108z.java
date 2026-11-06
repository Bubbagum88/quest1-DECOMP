package X;

import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.os.Build;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.08z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC020108z {
    public static C09R A00(C010204r c010204r, HeroPlayerSetting heroPlayerSetting, boolean z, boolean z2) {
        return A02(heroPlayerSetting, z, z2, false, false, false, c010204r != null && (c010204r.A03.A06() || c010204r.A02()));
    }

    public static C09R A01(HeroPlayerSetting heroPlayerSetting, final C09R c09r, boolean z) {
        final C09R c09r2;
        if (heroPlayerSetting != null) {
            C05N c05n = heroPlayerSetting.gen;
            boolean zA1I = AnonymousClass002.A1I(c05n.enable_prioritize_codec_fallback_recovery ? 1 : 0);
            boolean z2 = c05n.enable_mv_hevc_decoder_fallback;
            int i = (int) c05n.video_decoder_error_count_threshold;
            if (zA1I && z) {
                final int i2 = 0;
                c09r2 = new C09R(c09r, i2) { // from class: X.2fh
                    public final int $t;
                    public final Object A00;

                    {
                        this.$t = i2;
                        this.A00 = c09r;
                    }

                    @Override // X.C09R
                    public final List A6d(String str, boolean z3, boolean z4) {
                        MediaCodecInfo mediaCodecInfo;
                        int i3 = this.$t;
                        C09R c09r3 = (C09R) this.A00;
                        List<C0SZ> listA6d = c09r3.A6d(str, z3, z4);
                        if (i3 == 0) {
                            if (str.contains("video") && listA6d.size() > 1) {
                                LinkedList linkedList = new LinkedList(listA6d);
                                linkedList.remove(0);
                                listA6d = linkedList;
                            }
                            AbstractC03240Dw.A02("MediaCodecSelectorHelper", "%s dec order (fallback order) %s", str, listA6d);
                            return listA6d;
                        }
                        boolean zEquals = "video/mv-hevc".equals(str);
                        if (zEquals && listA6d.isEmpty()) {
                            String str2 = z3 ? "c2.qti.mvhevc.decoder.secure" : "c2.qti.mvhevc.decoder";
                            try {
                                MediaCodecInfo[] codecInfos = new MediaCodecList(1).getCodecInfos();
                                int length = codecInfos.length;
                                int i4 = 0;
                                while (true) {
                                    if (i4 >= length) {
                                        mediaCodecInfo = null;
                                        break;
                                    }
                                    mediaCodecInfo = codecInfos[i4];
                                    if (str2.equalsIgnoreCase(mediaCodecInfo.getName())) {
                                        break;
                                    }
                                    i4++;
                                }
                                listA6d = mediaCodecInfo == null ? Collections.EMPTY_LIST : Collections.singletonList(C0SZ.A00(mediaCodecInfo.getCapabilitiesForType("video/mv-hevc"), str2, "video/mv-hevc", "video/mv-hevc", true, false, z3));
                            } catch (Exception e) {
                                AbstractC03240Dw.A02("MediaCodecSelectorHelper", "Failed to create MV-HEVC decoder info: %s", e.getMessage());
                                listA6d = Collections.EMPTY_LIST;
                            }
                        }
                        if (!zEquals) {
                            return listA6d;
                        }
                        if (listA6d.isEmpty()) {
                            listA6d = c09r3.A6d("video/x-mvhevc", z3, z4);
                        }
                        return listA6d.isEmpty() ? c09r3.A6d("video/hevc", z3, z4) : listA6d;
                    }
                };
            } else if (i > 0) {
                c09r2 = new C09R(c09r) { // from class: X.094
                    public final C09R A00;

                    {
                        this.A00 = c09r;
                    }

                    @Override // X.C09R
                    public final List<C0SZ> A6d(String str, boolean z3, boolean z4) {
                        List<C0SZ> listA6d = this.A00.A6d(str, z3, z4);
                        if (str.contains("video") && listA6d.size() > 1) {
                            LinkedList linkedList = new LinkedList(listA6d);
                            C0SZ c0sz = (C0SZ) linkedList.get(0);
                            if (c0sz != null && C01W.A04.A00(c0sz.A06) == C1VU.A00) {
                                linkedList.remove(0);
                                listA6d = linkedList;
                            }
                        }
                        AbstractC03240Dw.A02("MediaCodecSelectorHelper", "%s dec order (exclusion fallback order) %s", str, listA6d);
                        return listA6d;
                    }
                };
            } else if (z2) {
                final int i3 = 1;
                return new C09R(c09r, i3) { // from class: X.2fh
                    public final int $t;
                    public final Object A00;

                    {
                        this.$t = i3;
                        this.A00 = c09r;
                    }

                    @Override // X.C09R
                    public final List A6d(String str, boolean z3, boolean z4) {
                        MediaCodecInfo mediaCodecInfo;
                        int i32 = this.$t;
                        C09R c09r3 = (C09R) this.A00;
                        List<C0SZ> listA6d = c09r3.A6d(str, z3, z4);
                        if (i32 == 0) {
                            if (str.contains("video") && listA6d.size() > 1) {
                                LinkedList linkedList = new LinkedList(listA6d);
                                linkedList.remove(0);
                                listA6d = linkedList;
                            }
                            AbstractC03240Dw.A02("MediaCodecSelectorHelper", "%s dec order (fallback order) %s", str, listA6d);
                            return listA6d;
                        }
                        boolean zEquals = "video/mv-hevc".equals(str);
                        if (zEquals && listA6d.isEmpty()) {
                            String str2 = z3 ? "c2.qti.mvhevc.decoder.secure" : "c2.qti.mvhevc.decoder";
                            try {
                                MediaCodecInfo[] codecInfos = new MediaCodecList(1).getCodecInfos();
                                int length = codecInfos.length;
                                int i4 = 0;
                                while (true) {
                                    if (i4 >= length) {
                                        mediaCodecInfo = null;
                                        break;
                                    }
                                    mediaCodecInfo = codecInfos[i4];
                                    if (str2.equalsIgnoreCase(mediaCodecInfo.getName())) {
                                        break;
                                    }
                                    i4++;
                                }
                                listA6d = mediaCodecInfo == null ? Collections.EMPTY_LIST : Collections.singletonList(C0SZ.A00(mediaCodecInfo.getCapabilitiesForType("video/mv-hevc"), str2, "video/mv-hevc", "video/mv-hevc", true, false, z3));
                            } catch (Exception e) {
                                AbstractC03240Dw.A02("MediaCodecSelectorHelper", "Failed to create MV-HEVC decoder info: %s", e.getMessage());
                                listA6d = Collections.EMPTY_LIST;
                            }
                        }
                        if (!zEquals) {
                            return listA6d;
                        }
                        if (listA6d.isEmpty()) {
                            listA6d = c09r3.A6d("video/x-mvhevc", z3, z4);
                        }
                        return listA6d.isEmpty() ? c09r3.A6d("video/hevc", z3, z4) : listA6d;
                    }
                };
            }
            if (!z2) {
                return c09r2;
            }
            final int i4 = 1;
            return new C09R(c09r2, i4) { // from class: X.2fh
                public final int $t;
                public final Object A00;

                {
                    this.$t = i4;
                    this.A00 = c09r2;
                }

                @Override // X.C09R
                public final List A6d(String str, boolean z3, boolean z4) {
                    MediaCodecInfo mediaCodecInfo;
                    int i32 = this.$t;
                    C09R c09r3 = (C09R) this.A00;
                    List<C0SZ> listA6d = c09r3.A6d(str, z3, z4);
                    if (i32 == 0) {
                        if (str.contains("video") && listA6d.size() > 1) {
                            LinkedList linkedList = new LinkedList(listA6d);
                            linkedList.remove(0);
                            listA6d = linkedList;
                        }
                        AbstractC03240Dw.A02("MediaCodecSelectorHelper", "%s dec order (fallback order) %s", str, listA6d);
                        return listA6d;
                    }
                    boolean zEquals = "video/mv-hevc".equals(str);
                    if (zEquals && listA6d.isEmpty()) {
                        String str2 = z3 ? "c2.qti.mvhevc.decoder.secure" : "c2.qti.mvhevc.decoder";
                        try {
                            MediaCodecInfo[] codecInfos = new MediaCodecList(1).getCodecInfos();
                            int length = codecInfos.length;
                            int i42 = 0;
                            while (true) {
                                if (i42 >= length) {
                                    mediaCodecInfo = null;
                                    break;
                                }
                                mediaCodecInfo = codecInfos[i42];
                                if (str2.equalsIgnoreCase(mediaCodecInfo.getName())) {
                                    break;
                                }
                                i42++;
                            }
                            listA6d = mediaCodecInfo == null ? Collections.EMPTY_LIST : Collections.singletonList(C0SZ.A00(mediaCodecInfo.getCapabilitiesForType("video/mv-hevc"), str2, "video/mv-hevc", "video/mv-hevc", true, false, z3));
                        } catch (Exception e) {
                            AbstractC03240Dw.A02("MediaCodecSelectorHelper", "Failed to create MV-HEVC decoder info: %s", e.getMessage());
                            listA6d = Collections.EMPTY_LIST;
                        }
                    }
                    if (!zEquals) {
                        return listA6d;
                    }
                    if (listA6d.isEmpty()) {
                        listA6d = c09r3.A6d("video/x-mvhevc", z3, z4);
                    }
                    return listA6d.isEmpty() ? c09r3.A6d("video/hevc", z3, z4) : listA6d;
                }
            };
        }
        return c09r;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0018 A[PHI: r8
  0x0018: PHI (r8v3 boolean) = (r8v0 boolean), (r8v4 boolean) binds: [B:66:0x00b8, B:13:0x0016] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x001e A[PHI: r8
  0x001e: PHI (r8v1 boolean) = (r8v3 boolean), (r8v3 boolean), (r8v4 boolean) binds: [B:14:0x0018, B:16:0x001c, B:13:0x0016] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0026  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0029 A[PHI: r9
  0x0029: PHI (r9v4 boolean) = (r9v0 boolean), (r9v5 boolean) binds: [B:22:0x0027, B:20:0x0024] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x002e A[PHI: r9
  0x002e: PHI (r9v3 boolean) = (r9v0 boolean), (r9v4 boolean) binds: [B:22:0x0027, B:24:0x002c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0060 A[PHI: r1 r4
  0x0060: PHI (r1v5 boolean) = (r1v1 boolean), (r1v6 boolean) binds: [B:43:0x005e, B:41:0x0056] A[DONT_GENERATE, DONT_INLINE]
  0x0060: PHI (r4v4 X.05N) = (r4v0 X.05N), (r4v5 X.05N) binds: [B:43:0x005e, B:41:0x0056] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0063 A[PHI: r3 r4
  0x0063: PHI (r3v2 boolean) = (r3v0 boolean), (r3v3 boolean) binds: [B:43:0x005e, B:45:0x0061] A[DONT_GENERATE, DONT_INLINE]
  0x0063: PHI (r4v3 X.05N) = (r4v0 X.05N), (r4v4 X.05N) binds: [B:43:0x005e, B:45:0x0061] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x006c A[PHI: r3 r4 r5
  0x006c: PHI (r3v1 boolean) = (r3v2 boolean), (r3v2 boolean), (r3v3 boolean) binds: [B:49:0x0068, B:50:0x006a, B:45:0x0061] A[DONT_GENERATE, DONT_INLINE]
  0x006c: PHI (r4v1 X.05N) = (r4v3 X.05N), (r4v3 X.05N), (r4v4 X.05N) binds: [B:49:0x0068, B:50:0x006a, B:45:0x0061] A[DONT_GENERATE, DONT_INLINE]
  0x006c: PHI (r5v1 boolean) = (r5v2 boolean), (r5v2 boolean), (r5v0 boolean) binds: [B:49:0x0068, B:50:0x006a, B:45:0x0061] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00b1 A[PHI: r9 r10
  0x00b1: PHI (r9v1 boolean) = (r9v3 boolean), (r9v4 boolean) binds: [B:26:0x002f, B:24:0x002c] A[DONT_GENERATE, DONT_INLINE]
  0x00b1: PHI (r10v0 boolean) = (r10v2 boolean), (r10v3 boolean) binds: [B:26:0x002f, B:24:0x002c] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C09R A02(com.facebook.video.heroplayer.setting.HeroPlayerSetting r13, boolean r14, boolean r15, boolean r16, boolean r17, boolean r18, boolean r19) {
        /*
            Method dump skipped, instructions count: 188
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC020108z.A02(com.facebook.video.heroplayer.setting.HeroPlayerSetting, boolean, boolean, boolean, boolean, boolean, boolean):X.09R");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0SZ;>;Ljava/lang/String;ZZZ)V */
    public static void A03(String str, List list, boolean z, boolean z2, boolean z3) {
        if ("video/av01".equals(str)) {
            if (z) {
                list.add(C0SZ.A00(null, "meta.dav1d.av1.decoder", "video/av01", "video/av01", false, true, false));
            }
            if (z3) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    String str2 = ((C0SZ) it.next()).A06;
                    if (!str2.equals("c2.android.av1-dav1d.decoder") && !str2.equals("meta.dav1d.av1.decoder")) {
                        it.remove();
                    }
                }
            }
            if (z2) {
                Iterator it2 = list.iterator();
                while (it2.hasNext()) {
                    if (((C0SZ) it2.next()).A06.equals("c2.android.av1.decoder")) {
                        it2.remove();
                    }
                }
            }
        }
    }

    public static boolean A04() {
        try {
            String str = Build.MODEL;
            if (!str.contains("google_sdk") && !str.contains("Emulator") && !str.contains("sdk_gphone")) {
                String str2 = Build.HARDWARE;
                if (!str2.equals("cutf_cvm")) {
                    if (!str2.equals("cutf_ivs")) {
                        return false;
                    }
                }
            }
            return true;
        } catch (Error | Exception unused) {
            return false;
        }
    }
}
