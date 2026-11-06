package X;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.traffic.constants.BweAnnotationRequestType;
import com.facebook.video.heroplayer.ipc.SubtitleConfiguration;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.common.base.Supplier;
import com.google.common.collect.ImmutableList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.08r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C019508r implements AnonymousClass021 {
    public C019108n A00;
    public C0CC A01;
    public C0G3 A02;
    public C0KQ A03;
    public C00J A04;
    public C07R A05;
    public ServiceEventCallbackImpl A06;
    public C03740Fx A07;
    public AnonymousClass049 A08;
    public final Context A09;
    public final AnonymousClass059 A0A;
    public final InterfaceC51692ds A0B;
    public final InterfaceC017307r A0C;
    public final C02510Az A0D;
    public final C016207g A0E;
    public final C09O A0F;
    public final C02O A0G;
    public final C07T A0H;
    public final InterfaceC04210Hv A0I;
    public final AnonymousClass009 A0J;
    public final C02S A0K;
    public final C0BX A0L;
    public final HeroPlayerSetting A0M;
    public final InterfaceC51782e1 A0N;
    public final Map<String, String> A0O;
    public final AtomicBoolean A0P;
    public final AtomicBoolean A0Q;
    public final AtomicBoolean A0R;
    public volatile C008203s A0S;

    /* JADX WARN: Removed duplicated region for block: B:6:0x004f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C019508r(android.content.Context r16, X.C02510Az r17, X.C0KQ r18, X.AnonymousClass058 r19, com.facebook.video.heroplayer.service.ServiceEventCallbackImpl r20, java.util.Map r21, java.util.concurrent.atomic.AtomicBoolean r22, java.util.concurrent.atomic.AtomicBoolean r23, java.util.concurrent.atomic.AtomicBoolean r24) {
        /*
            r15 = this;
            r1 = r19
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r13 = r1.A09
            java.util.concurrent.atomic.AtomicReference<X.0Hv> r4 = r1.A0D
            java.lang.Object r11 = r4.get()
            X.0Hv r11 = (X.InterfaceC04210Hv) r11
            X.2e1 r14 = r1.A0A
            X.05N r0 = r13.gen
            boolean r0 = r0.evaluate_debug_event_extras
            X.0KQ r10 = new X.0KQ
            r10.<init>(r0)
            X.0BX r7 = new X.0BX
            r8 = r16
            r9 = r17
            r12 = r20
            r7.<init>(r8, r9, r10, r11, r12, r13, r14)
            r15.<init>()
            r3 = 0
            r15.A00 = r3
            r15.A09 = r8
            r0 = r21
            r15.A0O = r0
            r15.A0M = r13
            X.0GB r0 = r13.abrSetting
            boolean r0 = r0.enableBufferDetailsTracking
            X.02O r6 = new X.02O
            r6.<init>(r0)
            r15.A0G = r6
            X.0GB r0 = r13.abrSetting
            boolean r0 = r0.enableTransferTimeTracking
            X.02S r5 = new X.02S
            r5.<init>(r0)
            r15.A0K = r5
            boolean r0 = r13.enableCDNDebugHeaders
            if (r0 == 0) goto L4f
            boolean r0 = r13.enableCDNDebugHeadersExtended
            r2 = 1
            if (r0 != 0) goto L50
        L4f:
            r2 = 0
        L50:
            X.09O r0 = new X.09O
            r0.<init>(r6, r5, r2)
            r15.A0F = r0
            java.lang.Object r0 = r4.get()
            X.0Hv r0 = (X.InterfaceC04210Hv) r0
            r15.A0I = r0
            r15.A06 = r12
            r15.A0N = r14
            r15.A0L = r7
            boolean r0 = r5.A03
            if (r0 == 0) goto L6a
            r3 = r5
        L6a:
            r7.A07 = r3
            X.07T r0 = r1.A04
            r15.A0H = r0
            X.059 r0 = r1.A01
            r15.A0A = r0
            r15.A0D = r9
            r0 = r22
            r15.A0R = r0
            r0 = r23
            r15.A0Q = r0
            r0 = r24
            r15.A0P = r0
            java.util.concurrent.atomic.AtomicReference<X.07g> r0 = r1.A0C
            java.lang.Object r0 = r0.get()
            X.07g r0 = (X.C016207g) r0
            r15.A0E = r0
            X.009 r0 = r1.A07
            r15.A0J = r0
            r0 = r18
            r15.A03 = r0
            X.07R r0 = r1.A05
            r15.A05 = r0
            X.2ds r0 = r1.A03
            r15.A0B = r0
            X.07o r0 = new X.07o
            r0.<init>()
            r15.A0C = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019508r.<init>(android.content.Context, X.0Az, X.0KQ, X.058, com.facebook.video.heroplayer.service.ServiceEventCallbackImpl, java.util.Map, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Ne;Lcom/google/common/base/Supplier<Ljava/lang/Long;>;LX/04r;)LX/0Ne; */
    private InterfaceC05550Ne A00(InterfaceC05550Ne interfaceC05550Ne, C010204r c010204r, Supplier supplier) {
        List<SubtitleConfiguration> list = c010204r.A03.A0R;
        if (!this.A0M.enableVodTextTrackSwitching || list == null || list.isEmpty()) {
            Uri uri = c010204r.A03.A07;
            if (uri == null) {
                return interfaceC05550Ne;
            }
            C04920Kr c04920KrA01 = A01(uri, c010204r, supplier, null, null);
            C0LI c0li = C05510Na.A09;
            return new C05510Na(new C04600Jl(), interfaceC05550Ne, c04920KrA01);
        }
        InterfaceC05550Ne[] interfaceC05550NeArr = new InterfaceC05550Ne[list.size() + 1];
        interfaceC05550NeArr[0] = interfaceC05550Ne;
        int i = 0;
        while (i < list.size()) {
            SubtitleConfiguration subtitleConfiguration = list.get(i);
            i++;
            interfaceC05550NeArr[i] = A01(subtitleConfiguration.A00, c010204r, supplier, subtitleConfiguration.A01 != null ? Util.A0L(subtitleConfiguration.A01) : null, subtitleConfiguration.A02);
        }
        C0LI c0li2 = C05510Na.A09;
        return new C05510Na(new C04600Jl(), interfaceC05550NeArr);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/base/Supplier<Ljava/lang/Long;>;LX/04r;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;)LX/0Ne; */
    /* JADX WARN: Type inference failed for: r7v1, types: [X.0Kr] */
    private C04920Kr A01(Uri uri, C010204r c010204r, Supplier supplier, String str, String str2) {
        if (str2 == null) {
            str2 = "application/x-subrip";
        }
        final C04980Kx c04980Kx = new C04980Kx(uri, "0", null, str, C0S4.A06(str2), 0, 2);
        final C02310Ae c02310Ae = new C02310Ae(c04980Kx, null, AnonymousClass096.DASH_TEXT, c010204r, this.A0L, null, supplier, C1VU.A01, this.A0R, this.A0Q, this.A0P);
        final C0JR c0jr = new C0JR(-1);
        final C30511dN c30511dN = new C30511dN(4);
        final C52482fv c52482fv = new C52482fv(2);
        final Supplier supplier2 = new Supplier() { // from class: X.09V
            @Override // com.google.common.base.Supplier
            public final Object get() {
                return new C04570Ji(c52482fv, (Executor) c30511dN.get());
            }
        };
        final long j = this.A0M.subtitleDurationToMaxValue ? Long.MAX_VALUE : -2L;
        return new AbstractC05640Nn(c04980Kx, c02310Ae, c0jr, supplier2, j) { // from class: X.0Kr
            public C0CB A00;
            public final long A01;
            public final C0SU A02;
            public final C0LI A03;
            public final Timeline A04;
            public final C0D4 A05;
            public final C0CP A06;
            public final InterfaceC04590Jk A07;
            public final Supplier<InterfaceExecutorC04880Kn> A08;

            {
                this.A05 = c02310Ae;
                this.A01 = j;
                this.A07 = c0jr;
                C0LE c0le = new C0LE();
                c0le.A01 = Uri.EMPTY;
                Uri uri2 = c04980Kx.A02;
                String string = uri2.toString();
                string.getClass();
                c0le.A0A = string;
                c0le.A07 = ImmutableList.A08(ImmutableList.A04(c04980Kx));
                c0le.A08 = null;
                C0LI c0liA00 = c0le.A00();
                this.A03 = c0liA00;
                C06750Sa c06750SaA00 = C06750Sa.A00();
                String str3 = c04980Kx.A06;
                c06750SaA00.A05(str3 == null ? "text/x-unknown" : str3);
                c06750SaA00.A0Y = c04980Kx.A05;
                c06750SaA00.A0K = 2;
                c06750SaA00.A0H = 0;
                c06750SaA00.A0X = null;
                c06750SaA00.A0W = "0";
                this.A02 = AnonymousClass000.A0N(c06750SaA00);
                C0BF c0bf = new C0BF();
                c0bf.A05 = uri2;
                c0bf.A00 = 1;
                this.A06 = c0bf.A00();
                this.A04 = new C04970Kw(null, c0liA00, null, -9223372036854775807L, -9223372036854775807L, j, j, 0L, 0L, true, false, false);
                this.A08 = supplier2;
            }

            @Override // X.AbstractC05640Nn
            public final void A0B() {
            }

            @Override // X.AbstractC05640Nn
            public final void A0C(C0CB c0cb) {
                this.A00 = c0cb;
                A0A(this.A04);
            }

            @Override // X.InterfaceC05550Ne
            public final C0MI A3Q(C0PM c0pm, C01E c01e, long j2) {
                C0CP c0cp = this.A06;
                C0D4 c0d4 = this.A05;
                C0CB c0cb = this.A00;
                C0SU c0su = this.A02;
                long j3 = this.A01;
                return new C04910Kq(c0su, c0d4, c0cp, c0cb, A09(c0pm), this.A07, this.A08.get(), j3);
            }

            @Override // X.InterfaceC05550Ne
            public final C0LI A8I() {
                return this.A03;
            }

            @Override // X.InterfaceC05550Ne
            public final void ACd() {
            }

            @Override // X.InterfaceC05550Ne
            public final void AK7(C0MI c0mi) {
                ((C04910Kq) c0mi).A08.A02(null);
            }
        };
    }

    public static final C0AW A02(C010204r c010204r) {
        C0AW c0aw = new C0AW();
        C019708v c019708v = c010204r.A03;
        c0aw.A09 = c019708v.A0a;
        c0aw.A06 = c010204r.A04;
        c0aw.A01 = c019708v.A0Q;
        c0aw.A0A = c019708v.A0b;
        c0aw.A04 = c019708v.A0F;
        c0aw.A05 = c019708v.A0G;
        c0aw.A00(false);
        synchronized (c0aw) {
        }
        c0aw.A0B = false;
        Uri uri = c010204r.A03.A08;
        if (uri != null) {
            c0aw.A02 = uri.getHost();
        }
        c0aw.A00 = C03T.PREFETCH == c010204r.A02 ? BweAnnotationRequestType.ANDROID_PREFETCH_VIDEO : BweAnnotationRequestType.ANDROID_PLAYING_VIDEO;
        return c0aw;
    }

    @Override // X.AnonymousClass021
    public final C02O A5G() {
        return this.A0G;
    }

    @Override // X.AnonymousClass021
    public final C02S A5I() {
        return this.A0K;
    }

    @Override // X.AnonymousClass021
    public final InterfaceC03860Gl A5b(C0G3 c0g3, C010204r c010204r) {
        C0BN c0bn;
        C0CC c03040Db;
        HeroPlayerSetting heroPlayerSetting = this.A0M;
        C0GB c0gb = heroPlayerSetting.abrSetting;
        if (!c0gb.enableAudioIbrEvaluator && !c0gb.enableMultiAudioSupport) {
            return null;
        }
        C0AW c0aw = c010204r == null ? new C0AW() : A02(c010204r);
        if (heroPlayerSetting.gen.select_lowest_audio_quality_when_device_muted) {
            Boolean bool = Boolean.TRUE;
            synchronized (C01J.A01) {
            }
            if (bool.equals(null)) {
                c0aw.A00(true);
            }
        }
        C016407i c016407i = new C016407i();
        C0GB c0gb2 = heroPlayerSetting.abrSetting;
        C07T c07t = this.A0H;
        C017007o c017007o = new C017007o();
        Context context = this.A09;
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(c0gb2, c07t, c017007o, c016407i, c0aw, false, false, C0IJ.A00(context));
        if (abrContextAwareConfiguration.getShouldEnableAudioIbrCache()) {
            C02510Az c02510Az = this.A0D;
            c0bn = new C0BN(new C02660Bo(c02510Az), c02510Az, c010204r != null ? c010204r.A02 : C03T.UNKNOWN, c010204r != null ? c010204r.A03.A09 : C08Z.GENERAL, heroPlayerSetting);
        } else {
            c0bn = null;
        }
        C09A c09a = heroPlayerSetting.bandwidthEstimationSetting;
        if (!c09a.enableTasosBweForAudio || !c09a.enableBandwidthMeterDynamicInjection || (c03040Db = this.A01) == null) {
            c03040Db = new C03040Db(abrContextAwareConfiguration, this.A0N);
        }
        TextUtils.isEmpty(c0aw.A01);
        C0G3 c0g3A00 = C0C2.A00(c0g3, C12890hc.A00);
        C0GB c0gb3 = heroPlayerSetting.abrSetting;
        if (c0gb3.enableMultiAudioSupport || c0gb3.enableAudioIbrEvaluator) {
            return new C03740Fx(context, c03040Db, null, c0aw, c0bn, this.A07, abrContextAwareConfiguration, c0g3A00, c07t);
        }
        return null;
    }

    @Override // X.AnonymousClass021
    public final C0CC A5l() {
        return this.A01;
    }

    @Override // X.AnonymousClass021
    public final C03740Fx A6b() {
        return this.A07;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0211  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0258  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x025c  */
    @Override // X.AnonymousClass021
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C05B A83(X.C010204r r60, X.C01C r61, java.util.concurrent.atomic.AtomicBoolean r62, java.util.concurrent.atomic.AtomicBoolean r63, boolean r64) {
        /*
            Method dump skipped, instructions count: 612
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019508r.A83(X.04r, X.01C, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, boolean):X.05B");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: CodeShrinkVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't change immutable type int to boolean for r13v3 ??
        	at jadx.core.dex.instructions.args.SSAVar.setType(SSAVar.java:114)
        	at jadx.core.dex.instructions.args.RegisterArg.setType(RegisterArg.java:52)
        	at jadx.core.dex.instructions.args.InsnArg.wrapInstruction(InsnArg.java:138)
        	at jadx.core.dex.visitors.shrink.CodeShrinkVisitor.inline(CodeShrinkVisitor.java:213)
        	at jadx.core.dex.visitors.shrink.CodeShrinkVisitor.shrinkBlock(CodeShrinkVisitor.java:73)
        	at jadx.core.dex.visitors.shrink.CodeShrinkVisitor.shrinkMethod(CodeShrinkVisitor.java:48)
        	at jadx.core.dex.visitors.shrink.CodeShrinkVisitor.visit(CodeShrinkVisitor.java:39)
        */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r13v0 */
    /* JADX WARN: Type inference failed for: r13v1, types: [int] */
    /* JADX WARN: Type inference failed for: r13v2 */
    /* JADX WARN: Type inference failed for: r13v3, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r13v4 */
    /* JADX WARN: Type inference failed for: r13v5 */
    /* JADX WARN: Type inference failed for: r13v6 */
    /* JADX WARN: Type inference failed for: r3v18, types: [X.0DY] */
    /* JADX WARN: Type inference failed for: r5v103, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r6v2, types: [X.09o] */
    /* JADX WARN: Type inference failed for: r6v6, types: [X.093] */
    /* JADX WARN: Type inference failed for: r7v35, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.AnonymousClass021
    public final X.C00B A8J(X.C06A r130) {
        /*
            Method dump skipped, instructions count: 2780
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019508r.A8J(X.06A):X.00B");
    }

    @Override // X.AnonymousClass021
    public final /* synthetic */ C05G A9B() {
        return null;
    }

    @Override // X.AnonymousClass021
    public final AnonymousClass049 A9L(C010204r c010204r) {
        AnonymousClass049 anonymousClass049 = this.A08;
        if (anonymousClass049 != null) {
            return anonymousClass049;
        }
        HeroPlayerSetting heroPlayerSetting = this.A0M;
        C05N c05n = heroPlayerSetting.gen;
        boolean z = c05n.enable_media_period_error_suppression;
        boolean z2 = c05n.retry_on_network_restore_after_error;
        if (!z && !z2) {
            return null;
        }
        AnonymousClass049 anonymousClass0492 = new AnonymousClass049((c010204r == null || !c010204r.A03.A06()) ? heroPlayerSetting.ignoreStreamErrorsTimeoutMs : heroPlayerSetting.ignoreLiveStreamErrorsTimeoutMs, z, c05n.enable_stream_error_reset_on_healthy_cycle, z2);
        this.A08 = anonymousClass0492;
        return anonymousClass0492;
    }

    @Override // X.AnonymousClass021
    public final InterfaceC03860Gl AAU(C0G3 c0g3, C010204r c010204r) {
        C0BN c0bn;
        C0AW c0aw = c010204r == null ? new C0AW() : A02(c010204r);
        HeroPlayerSetting heroPlayerSetting = this.A0M;
        C0GB c0gb = heroPlayerSetting.abrSetting;
        if (c010204r == null) {
            c0bn = null;
        } else {
            C02510Az c02510Az = this.A0D;
            c0bn = new C0BN(new C02660Bo(c02510Az), c02510Az, c010204r.A02, c010204r.A03.A09, heroPlayerSetting);
        }
        this.A02 = C0C2.A00(c0g3, C12890hc.A00);
        C016407i c016407i = new C016407i();
        C07T c07t = this.A0H;
        InterfaceC017307r interfaceC017307r = this.A0C;
        Context context = this.A09;
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(c0gb, c07t, interfaceC017307r, c016407i, c0aw, false, false, C0IJ.A00(context));
        boolean z = heroPlayerSetting.bandwidthEstimationSetting.enableBandwidthMeterDynamicInjection;
        InterfaceC51782e1 interfaceC51782e1 = this.A0N;
        if (z) {
            C12060fs.A0P(interfaceC51782e1, 0);
            this.A01 = new C03040Db(abrContextAwareConfiguration, interfaceC51782e1);
        } else {
            this.A01 = new C03040Db(abrContextAwareConfiguration, interfaceC51782e1);
        }
        TextUtils.isEmpty(c0aw.A01);
        C03740Fx c03740Fx = new C03740Fx(context, this.A01, null, c0aw, c0bn, null, abrContextAwareConfiguration, this.A02, c07t);
        this.A07 = c03740Fx;
        return c03740Fx;
    }

    @Override // X.AnonymousClass021
    public final void AKr() {
        AnonymousClass049 anonymousClass049 = this.A08;
        if (anonymousClass049 != null) {
            anonymousClass049.A00 = -9223372036854775807L;
        }
    }

    @Override // X.AnonymousClass021
    public final void ALp(boolean z) {
        this.A0R.set(z);
    }

    @Override // X.AnonymousClass021
    public final void AM8(C008203s c008203s) {
        this.A0S = c008203s;
    }

    @Override // X.AnonymousClass021
    public final void AMS(C00J c00j) {
        this.A04 = c00j;
    }
}
