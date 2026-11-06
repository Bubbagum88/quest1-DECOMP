package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* renamed from: X.0BN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BN {
    public C03900Gp A00;
    public boolean A01 = false;
    public final InterfaceC013506a A02;
    public final C02510Az A03;
    public final C03T A04;
    public final C08Z A05;
    public final HeroPlayerSetting A06;
    public final boolean A07;

    public C0BN(InterfaceC013506a interfaceC013506a, C02510Az c02510Az, C03T c03t, C08Z c08z, HeroPlayerSetting heroPlayerSetting) {
        this.A03 = c02510Az;
        this.A02 = interfaceC013506a;
        C05N c05n = heroPlayerSetting.gen;
        this.A07 = c05n.reinit_cached_init_segments_on_new_period;
        this.A04 = c03t;
        this.A06 = heroPlayerSetting;
        this.A05 = c05n.correct_sponsored_content_type_attribution ? c08z : C08Z.GENERAL;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0015  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(android.net.Uri r11, X.C0BN r12, java.lang.String r13, java.lang.String r14, boolean r15, boolean r16) {
        /*
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r12.A06
            boolean r5 = r0.splitLastSegmentCachekey
            boolean r6 = r0.skipThumbnailCacheKey
            boolean r7 = r0.hashCacheKey
            X.05N r1 = r0.gen
            boolean r8 = r1.enable_shortern_uri_cache_key
            boolean r0 = r1.enable_short_cache_key
            if (r0 != 0) goto L15
            boolean r0 = r1.enable_short_cache_key_igfbidv2
            r9 = 0
            if (r0 == 0) goto L16
        L15:
            r9 = 1
        L16:
            boolean r10 = r1.always_consider_exokey_in_cache_key
            r0 = r11
            r1 = r13
            r2 = r14
            r3 = r15
            r4 = r16
            java.lang.String r0 = X.AbstractC03240Dw.A01(r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0BN.A00(android.net.Uri, X.0BN, java.lang.String, java.lang.String, boolean, boolean):java.lang.String");
    }
}
