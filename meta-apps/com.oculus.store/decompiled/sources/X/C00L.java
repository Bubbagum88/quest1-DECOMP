package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayDeque;
import java.util.Deque;

/* renamed from: X.00L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00L {
    public final C010204r A00;
    public final C001500n A01;
    public final C04R A02;
    public final C00K A03;
    public final Deque<Long> A04 = new ArrayDeque();
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final C001600o A08;
    public final HeroPlayerSetting A09;

    /* JADX WARN: Removed duplicated region for block: B:32:0x0069  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C00L(X.C010204r r5, X.C04R r6, com.facebook.video.heroplayer.setting.HeroPlayerSetting r7) {
        /*
            r4 = this;
            r4.<init>()
            java.util.ArrayDeque r0 = new java.util.ArrayDeque
            r0.<init>()
            r4.A04 = r0
            X.00K r3 = X.C00K.A02
            r4.A03 = r3
            r4.A09 = r7
            r4.A02 = r6
            r4.A00 = r5
            X.00o r1 = new X.00o
            r1.<init>(r5, r7)
            r4.A08 = r1
            X.04r r0 = r1.A00
            X.08v r0 = r0.A03
            boolean r0 = r0.A06()
            java.util.Map<X.00p, X.00n> r1 = r1.A02
            if (r0 == 0) goto L51
            X.00p r0 = X.EnumC001700p.LIVE_DEFAULT
        L29:
            java.lang.Object r0 = r1.get(r0)
            X.00n r0 = (X.C001500n) r0
            r4.A01 = r0
            r2 = 1
            X.08v r1 = r5.A03
            if (r1 == 0) goto L4f
            if (r0 == 0) goto L4f
            boolean r0 = r7.enableDynamicMinRebufferMsController
            if (r0 != 0) goto L46
            boolean r0 = r7.enableLiveDynamicMinRebufferMsController
            if (r0 == 0) goto L4f
            boolean r0 = r1.A06()
            if (r0 == 0) goto L4f
        L46:
            r0 = 1
        L47:
            r4.A05 = r0
            boolean r0 = r7.enableGlobalStallMonitor
            if (r0 == 0) goto L69
            monitor-enter(r3)
            goto L54
        L4f:
            r0 = 0
            goto L47
        L51:
            X.00p r0 = X.EnumC001700p.VOD
            goto L29
        L54:
            boolean r0 = X.C00K.A00     // Catch: java.lang.Throwable -> L66
            monitor-exit(r3)
            if (r0 == 0) goto L69
            int r0 = r7.globalStallCountsToUpdateDynamicRebuffer
            if (r0 <= 0) goto L69
            X.08v r0 = r5.A03
            boolean r0 = r0.A06()
            if (r0 != 0) goto L69
            goto L6a
        L66:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L66
            throw r0
        L69:
            r2 = 0
        L6a:
            r4.A07 = r2
            boolean r0 = r7.useFixedGlobalStallQuery
            r4.A06 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00L.<init>(X.04r, X.04R, com.facebook.video.heroplayer.setting.HeroPlayerSetting):void");
    }
}
