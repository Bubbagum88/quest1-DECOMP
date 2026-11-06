package X;

import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.util.LruCache;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Collections;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.07v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C017707v {
    public final LruCache<String, C07x> A00;
    public final LruCache<String, C07x> A01;
    public final LruCache<String, C07x> A02;
    public final C016607k A03;
    public final HeroPlayerSetting A04;
    public final C016107f A05;
    public final InterfaceC017807y A09;
    public final InterfaceC51752dy A0A;
    public final Handler A08 = new Handler(Looper.getMainLooper());
    public final Set<String> A06 = Collections.newSetFromMap(new ConcurrentHashMap());
    public final ConcurrentHashMap<String, String> A07 = new ConcurrentHashMap<>();

    public C017707v(InterfaceC017807y interfaceC017807y, C016607k c016607k, HeroPlayerSetting heroPlayerSetting, InterfaceC51752dy interfaceC51752dy) {
        this.A04 = heroPlayerSetting;
        this.A03 = c016607k;
        this.A0A = interfaceC51752dy;
        this.A09 = interfaceC017807y;
        C05N c05n = heroPlayerSetting.gen;
        this.A05 = (c05n == null || !c05n.enable_warmup_surfacetexture_pool) ? null : new C016107f(heroPlayerSetting);
        int i = heroPlayerSetting.playerReusePoolSize;
        this.A02 = i > 0 ? new C52122fH(this, i, 3) : null;
        this.A00 = new C52122fH(this, heroPlayerSetting.playerWarmUpPoolSize, 4);
        this.A01 = new C52122fH(this);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C07x A00(X.C017707v r5, java.lang.String r6) {
        /*
            android.util.LruCache<java.lang.String, X.07x> r0 = r5.A02
            if (r0 == 0) goto L1b
            java.lang.Object r4 = r0.get(r6)
            X.07x r4 = (X.C07x) r4
            if (r4 == 0) goto L1b
            long r1 = r4.A00
            X.07k r0 = r5.A03
            X.07N r0 = r0.A00
            X.039 r0 = r0.A0d
            X.004 r0 = r0.A00(r1)
            if (r0 == 0) goto L1b
        L1a:
            return r4
        L1b:
            android.util.LruCache<java.lang.String, X.07x> r0 = r5.A00
            java.lang.Object r4 = r0.get(r6)
            X.07x r4 = (X.C07x) r4
            android.util.LruCache<java.lang.String, X.07x> r0 = r5.A01
            java.lang.Object r3 = r0.get(r6)
            X.07x r3 = (X.C07x) r3
            if (r4 != 0) goto L1a
            if (r3 == 0) goto L1a
            long r1 = r3.A00
            X.07k r0 = r5.A03
            X.07N r0 = r0.A00
            X.039 r0 = r0.A0d
            X.004 r0 = r0.A00(r1)
            if (r0 == 0) goto L1a
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C017707v.A00(X.07v, java.lang.String):X.07x");
    }

    public static String A01(C010204r c010204r, HeroPlayerSetting heroPlayerSetting) {
        int iHashCode;
        int iHashCode2;
        if (!heroPlayerSetting.useVideoPlayRequestAsWarmupKey) {
            boolean z = heroPlayerSetting.useVideoSourceAsWarmupKey;
            C019708v c019708v = c010204r.A03;
            return z ? c019708v.A04() : c019708v.A0Q;
        }
        if (heroPlayerSetting.normalizeWarmupKeyUri) {
            C019708v c019708v2 = c010204r.A03;
            if (c019708v2.A0X) {
                iHashCode2 = c019708v2.hashCode();
            } else {
                int iA05 = AnonymousClass000.A05(c019708v2.A0A) + AnonymousClass002.A0G(c019708v2.A0Q);
                Uri uri = c019708v2.A08;
                if (uri != null) {
                    String scheme = uri.getScheme();
                    String authority = c019708v2.A08.getAuthority();
                    String path = c019708v2.A08.getPath();
                    if (scheme == null) {
                        scheme = "";
                    }
                    if (authority == null) {
                        authority = "";
                    }
                    if (path == null) {
                        path = "";
                    }
                    iA05 = AnonymousClass001.A0F(AbstractC10410d4.A0V(scheme, "://", authority, path), iA05 * 31);
                }
                int i = iA05 * 31;
                C08Z c08z = c019708v2.A09;
                iHashCode2 = ((((i + (c08z != null ? c08z.hashCode() : 0)) * 31) + c019708v2.A02) * 31) + (c019708v2.A0d ? 1 : 0);
            }
            iHashCode = (((iHashCode2 * 31) + c010204r.A0A) * 31) + c010204r.A09;
            if (heroPlayerSetting.fixOverrideEndInNormalizedWarmupKey) {
                iHashCode = (iHashCode * 31) - 1;
            }
        } else {
            iHashCode = c010204r.hashCode();
        }
        return String.valueOf(iHashCode);
    }

    /* JADX WARN: Removed duplicated region for block: B:55:0x00ee A[Catch: all -> 0x0104, TRY_LEAVE, TryCatch #0 {all -> 0x0104, blocks: (B:29:0x0056, B:53:0x00da, B:55:0x00ee, B:60:0x0100, B:61:0x0103, B:30:0x005e, B:50:0x00ce, B:52:0x00d7, B:51:0x00d4, B:57:0x00fb, B:58:0x00fe), top: B:70:0x0056, outer: #2, inners: #3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A02(X.C07N r17, X.AnonymousClass087 r18) {
        /*
            Method dump skipped, instructions count: 270
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C017707v.A02(X.07N, X.087):void");
    }
}
