package X;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.traffic.constants.BweAnnotationRequestType;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.08s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C019608s implements AnonymousClass021 {
    public Handler A00;
    public C0CC A01;
    public C0CC A02;
    public C0KQ A03;
    public C00J A04;
    public C07R A05;
    public C05G A06;
    public C05R A07;
    public Integer A08;
    public String A09;
    public C0CC A0A;
    public C03740Fx A0B;
    public C0G3 A0C;
    public C010204r A0D;
    public AnonymousClass049 A0E;
    public String A0F;
    public boolean A0G;
    public final Context A0H;
    public final AnonymousClass059 A0I;
    public final C01M A0J;
    public final InterfaceC51692ds A0K;
    public final C02290Ac A0L;
    public final InterfaceC017307r A0M;
    public final C07T A0N;
    public final C01N A0O;
    public final InterfaceC04210Hv A0P;
    public final ServiceEventCallbackImpl A0Q;
    public final C0BX A0R;
    public final InterfaceC012905u<C04470Iy> A0S;
    public final HeroPlayerSetting A0T;
    public final InterfaceC51782e1 A0U;
    public final Map<String, String> A0V;
    public final AtomicBoolean A0W;
    public final AtomicBoolean A0X;
    public final AtomicBoolean A0Y;
    public volatile C008203s A0Z;

    public C019608s(Context context, Handler handler, C02510Az c02510Az, C0KQ c0kq, C01N c01n, AnonymousClass058 anonymousClass058, ServiceEventCallbackImpl serviceEventCallbackImpl, C05R c05r, InterfaceC012905u interfaceC012905u, Map map, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, AtomicBoolean atomicBoolean3) {
        HeroPlayerSetting heroPlayerSetting = anonymousClass058.A09;
        AtomicReference<InterfaceC04210Hv> atomicReference = anonymousClass058.A0D;
        InterfaceC04210Hv interfaceC04210Hv = atomicReference.get();
        InterfaceC51782e1 interfaceC51782e1 = anonymousClass058.A0A;
        C0BX c0bx = new C0BX(context, c02510Az, c0kq, interfaceC04210Hv, serviceEventCallbackImpl, heroPlayerSetting, interfaceC51782e1);
        this.A08 = C1VU.A00;
        this.A0H = context;
        this.A0V = map;
        this.A0T = heroPlayerSetting;
        this.A0P = atomicReference.get();
        this.A0U = interfaceC51782e1;
        this.A0N = anonymousClass058.A04;
        this.A0I = anonymousClass058.A01;
        this.A0L = anonymousClass058.A00;
        this.A0J = anonymousClass058.A02;
        this.A0Q = serviceEventCallbackImpl;
        this.A03 = c0kq;
        this.A0R = c0bx;
        this.A00 = handler;
        this.A0S = interfaceC012905u;
        this.A0Y = atomicBoolean;
        this.A0W = atomicBoolean3;
        this.A0X = atomicBoolean2;
        this.A07 = c05r;
        this.A0O = c01n;
        this.A06 = new C05I();
        this.A05 = anonymousClass058.A05;
        this.A0K = anonymousClass058.A03;
        this.A0M = new C017007o();
    }

    public static long A00(C010204r c010204r, C09Z c09z, C019608s c019608s) {
        C0CC c0cc = c019608s.A01;
        boolean z = false;
        if (c09z != null && c0cc != null) {
            InterfaceC02940Cr interfaceC02940CrA5k = c0cc.A5k();
            HeroPlayerSetting heroPlayerSetting = c019608s.A0T;
            int i = heroPlayerSetting.aggressiveEdgeLatencyForLsbConfPercentile;
            float fA72 = interfaceC02940CrA5k.A72(c010204r.A03.A08 != null ? r0.getHost() : null, i) * heroPlayerSetting.bandwidthMultiplierForAggressiveEdgeLatency;
            List<AbstractC04250Hz> list = c09z.A01;
            long jMax = -1;
            if (list != null) {
                Iterator<AbstractC04250Hz> it = list.iterator();
                while (it.hasNext()) {
                    jMax = Math.max(jMax, AnonymousClass001.A0S(it).A04.A05);
                }
            }
            if (fA72 >= jMax) {
                z = true;
            }
        }
        C019708v c019708v = c010204r.A03;
        if (c019708v.A0Y && z) {
            return c019608s.A0T.aggressiveEdgeLatencyOverrideForLSB;
        }
        long jMax2 = c019608s.A0T.liveDashEdgeLatencyMs;
        long j = c019708v.A04;
        if (j > 0) {
            jMax2 = Math.max(j, jMax2);
        }
        return (int) jMax2;
    }

    private final C0AW A01(C010204r c010204r) {
        C0AW c0aw = new C0AW();
        C019708v c019708v = c010204r.A03;
        c0aw.A09 = c019708v.A0a;
        c0aw.A06 = c010204r.A04;
        c0aw.A01 = c019708v.A0Q;
        c0aw.A0A = c019708v.A0b;
        c0aw.A04 = c019708v.A0F;
        c0aw.A05 = c019708v.A0G;
        Uri uri = c019708v.A08;
        if (uri != null) {
            c0aw.A02 = uri.getHost();
        }
        c0aw.A00 = C03T.PREFETCH == c010204r.A02 ? BweAnnotationRequestType.ANDROID_PREFETCH_VIDEO : BweAnnotationRequestType.ANDROID_PLAYING_VIDEO;
        return c0aw;
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x00ae  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(X.C010204r r20) {
        /*
            r19 = this;
            r5 = r19
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r1 = r5.A0T
            long r2 = r1.liveLowLatencyOptimizationMinBandwidthBps
            r8 = 0
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1L(r0)
            r6 = 0
            if (r0 != 0) goto L1d
            java.lang.Integer r0 = X.C1VU.A00
            r5.A08 = r0
            r0 = 0
            r5.A0G = r0
            r5.A0F = r6
            r5.A0D = r6
            return
        L1d:
            r4 = r20
            X.08v r0 = r4.A03
            java.lang.String r3 = r0.A0Q
            boolean r0 = r5.A0G
            if (r0 == 0) goto L37
            if (r3 == 0) goto L32
            java.lang.String r0 = r5.A0F
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L37
            return
        L32:
            X.04r r0 = r5.A0D
            if (r4 != r0) goto L37
            return
        L37:
            X.0CC r7 = r5.A02
            if (r7 == 0) goto L45
            if (r3 == 0) goto L45
            java.lang.String r0 = r5.A09
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L6e
        L45:
            X.0AW r15 = r5.A01(r4)
            X.0GB r11 = r1.abrSetting
            X.07T r12 = r5.A0N
            X.07r r13 = r5.A0M
            X.07i r14 = new X.07i
            r14.<init>()
            android.content.Context r0 = r5.A0H
            X.0IJ r18 = X.C0IJ.A00(r0)
            r16 = 1
            r17 = 0
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r10 = new com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration
            r10.<init>(r11, r12, r13, r14, r15, r16, r17, r18)
            X.2e1 r0 = r5.A0U
            X.0Db r7 = new X.0Db
            r7.<init>(r10, r0)
            r5.A02 = r7
            r5.A09 = r3
        L6e:
            long r1 = r1.liveLowLatencyOptimizationMinBandwidthBps
            X.08v r0 = r4.A03
            android.net.Uri r0 = r0.A08
            if (r0 == 0) goto L7a
            java.lang.String r6 = r0.getHost()
        L7a:
            int r0 = (r1 > r8 ? 1 : (r1 == r8 ? 0 : -1))
            if (r0 <= 0) goto Lae
            if (r7 == 0) goto Lae
            int r0 = r7.A5f()
            if (r0 <= 0) goto Lae
            X.0Cr r7 = r7.A5k()
            r0 = -1
            long r8 = r7.A72(r6, r0)
            r6 = -1
            int r0 = (r8 > r6 ? 1 : (r8 == r6 ? 0 : -1))
            if (r0 == 0) goto Lae
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 < 0) goto Lab
            java.lang.Integer r1 = X.C1VU.A01
        L9b:
            java.lang.Integer r0 = X.C1VU.A00
            if (r1 != r0) goto La1
            java.lang.Integer r1 = X.C1VU.A0C
        La1:
            r5.A08 = r1
            r0 = 1
            r5.A0G = r0
            r5.A0F = r3
            r5.A0D = r4
            return
        Lab:
            java.lang.Integer r1 = X.C1VU.A0C
            goto L9b
        Lae:
            java.lang.Integer r1 = X.C1VU.A00
            goto L9b
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019608s.A02(X.04r):void");
    }

    public static boolean A03(C0CC c0cc, int i, long j) {
        if ((j > 0 || i > 0) && c0cc != null && c0cc.A5f() > 0) {
            InterfaceC02940Cr interfaceC02940CrA5k = c0cc.A5k();
            long jA72 = interfaceC02940CrA5k.A72(null, -1);
            long jA71 = interfaceC02940CrA5k.A71(-1);
            if (j > 0 && (jA72 == -1 || jA72 < j)) {
                return false;
            }
            if (i > 0) {
                return jA71 != -1 && jA71 <= ((long) i);
            }
            return true;
        }
        return false;
    }

    @Override // X.AnonymousClass021
    public final /* synthetic */ C02O A5G() {
        return null;
    }

    @Override // X.AnonymousClass021
    public final /* synthetic */ C02S A5I() {
        return null;
    }

    @Override // X.AnonymousClass021
    public final InterfaceC03860Gl A5b(C0G3 c0g3, C010204r c010204r) {
        C0BN c0bn;
        HeroPlayerSetting heroPlayerSetting = this.A0T;
        C0GB c0gb = heroPlayerSetting.abrSetting;
        if (!c0gb.enableMultiAudioSupport && !c0gb.liveEnableAudioIbrEvaluator) {
            return null;
        }
        C0AW c0aw = c010204r == null ? new C0AW() : A01(c010204r);
        C0GB c0gb2 = heroPlayerSetting.abrSetting;
        C07T c07t = this.A0N;
        InterfaceC017307r interfaceC017307r = this.A0M;
        C016407i c016407i = new C016407i();
        Context context = this.A0H;
        AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(c0gb2, c07t, interfaceC017307r, c016407i, c0aw, true, false, C0IJ.A00(context));
        C03040Db c03040Db = new C03040Db(abrContextAwareConfiguration, this.A0U);
        TextUtils.isEmpty(c0aw.A01);
        if (abrContextAwareConfiguration.getShouldEnableAudioIbrCache()) {
            c0bn = new C0BN(new C0BU(this.A0L.A00), null, c010204r != null ? c010204r.A02 : C03T.UNKNOWN, c010204r != null ? c010204r.A03.A09 : C08Z.GENERAL, heroPlayerSetting);
        } else {
            c0bn = null;
        }
        return new C03740Fx(context, c03040Db, null, c0aw, c0bn, this.A0B, abrContextAwareConfiguration, C0C2.A00(c0g3, C12890hc.A00), c07t);
    }

    @Override // X.AnonymousClass021
    public final C0CC A5l() {
        return this.A01;
    }

    @Override // X.AnonymousClass021
    public final C03740Fx A6b() {
        return this.A0B;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0036 A[PHI: r9
  0x0036: PHI (r9v2 int) = (r9v1 int), (r9v5 int) binds: [B:5:0x002a, B:10:0x0034] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00b9  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00cc  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00fc  */
    @Override // X.AnonymousClass021
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C05B A83(X.C010204r r61, X.C01C r62, java.util.concurrent.atomic.AtomicBoolean r63, java.util.concurrent.atomic.AtomicBoolean r64, boolean r65) {
        /*
            Method dump skipped, instructions count: 261
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019608s.A83(X.04r, X.01C, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, boolean):X.05B");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:142:0x0341  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x04b7  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x04f4  */
    /* JADX WARN: Removed duplicated region for block: B:205:0x0588  */
    /* JADX WARN: Removed duplicated region for block: B:213:0x05e8  */
    /* JADX WARN: Removed duplicated region for block: B:221:0x066c  */
    /* JADX WARN: Removed duplicated region for block: B:223:0x0670 A[PHI: r54
  0x0670: PHI (r54v13 boolean) = (r54v3 boolean), (r54v14 boolean) binds: [B:222:0x066e, B:220:0x066a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:225:0x0676 A[PHI: r54
  0x0676: PHI (r54v12 boolean) = (r54v3 boolean), (r54v13 boolean) binds: [B:222:0x066e, B:224:0x0674] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:227:0x067a A[PHI: r54 r55
  0x067a: PHI (r54v4 boolean) = (r54v12 boolean), (r54v13 boolean) binds: [B:226:0x0678, B:224:0x0674] A[DONT_GENERATE, DONT_INLINE]
  0x067a: PHI (r55v5 boolean) = (r55v13 boolean), (r55v14 boolean) binds: [B:226:0x0678, B:224:0x0674] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:229:0x0680 A[PHI: r54 r55
  0x0680: PHI (r54v11 boolean) = (r54v4 boolean), (r54v12 boolean) binds: [B:228:0x067e, B:226:0x0678] A[DONT_GENERATE, DONT_INLINE]
  0x0680: PHI (r55v12 boolean) = (r55v5 boolean), (r55v13 boolean) binds: [B:228:0x067e, B:226:0x0678] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:231:0x0684 A[PHI: r54 r55 r56
  0x0684: PHI (r54v10 boolean) = (r54v4 boolean), (r54v11 boolean) binds: [B:228:0x067e, B:230:0x0682] A[DONT_GENERATE, DONT_INLINE]
  0x0684: PHI (r55v11 boolean) = (r55v5 boolean), (r55v12 boolean) binds: [B:228:0x067e, B:230:0x0682] A[DONT_GENERATE, DONT_INLINE]
  0x0684: PHI (r56v7 boolean) = (r56v1 boolean), (r56v8 boolean) binds: [B:228:0x067e, B:230:0x0682] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:233:0x068a A[PHI: r54 r55 r56
  0x068a: PHI (r54v5 boolean) = (r54v10 boolean), (r54v11 boolean) binds: [B:232:0x0688, B:230:0x0682] A[DONT_GENERATE, DONT_INLINE]
  0x068a: PHI (r55v6 boolean) = (r55v11 boolean), (r55v12 boolean) binds: [B:232:0x0688, B:230:0x0682] A[DONT_GENERATE, DONT_INLINE]
  0x068a: PHI (r56v2 boolean) = (r56v7 boolean), (r56v8 boolean) binds: [B:232:0x0688, B:230:0x0682] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:243:0x070e  */
    /* JADX WARN: Removed duplicated region for block: B:254:0x077a A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:303:0x08ac  */
    /* JADX WARN: Removed duplicated region for block: B:305:0x08e6  */
    /* JADX WARN: Removed duplicated region for block: B:306:0x08e8  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00e8  */
    /* JADX WARN: Removed duplicated region for block: B:349:0x09bb  */
    /* JADX WARN: Removed duplicated region for block: B:352:0x09e9  */
    /* JADX WARN: Removed duplicated region for block: B:372:0x0a4b A[PHI: r14
  0x0a4b: PHI (r14v7 java.lang.String) = (r14v5 java.lang.String), (r14v8 java.lang.String) binds: [B:368:0x0a1d, B:366:0x0a19] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0163  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x01dd  */
    @Override // X.AnonymousClass021
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C00B A8J(X.C06A r138) {
        /*
            Method dump skipped, instructions count: 2692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019608s.A8J(X.06A):X.00B");
    }

    @Override // X.AnonymousClass021
    public final C05G A9B() {
        return this.A06;
    }

    @Override // X.AnonymousClass021
    public final AnonymousClass049 A9L(C010204r c010204r) {
        AnonymousClass049 anonymousClass049 = this.A0E;
        if (anonymousClass049 != null) {
            return anonymousClass049;
        }
        HeroPlayerSetting heroPlayerSetting = this.A0T;
        C05N c05n = heroPlayerSetting.gen;
        boolean z = c05n.enable_media_period_error_suppression;
        boolean z2 = c05n.retry_on_network_restore_after_error;
        if (!z && !z2) {
            return null;
        }
        AnonymousClass049 anonymousClass0492 = new AnonymousClass049(heroPlayerSetting.ignoreLiveStreamErrorsTimeoutMs, z, c05n.enable_stream_error_reset_on_healthy_cycle, z2);
        this.A0E = anonymousClass0492;
        return anonymousClass0492;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x00d5  */
    @Override // X.AnonymousClass021
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC03860Gl AAU(X.C0G3 r32, X.C010204r r33) {
        /*
            Method dump skipped, instructions count: 234
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019608s.AAU(X.0G3, X.04r):X.0Gl");
    }

    @Override // X.AnonymousClass021
    public final void AKr() {
        AnonymousClass049 anonymousClass049 = this.A0E;
        if (anonymousClass049 != null) {
            anonymousClass049.A00 = -9223372036854775807L;
        }
    }

    @Override // X.AnonymousClass021
    public final void ALp(boolean z) {
    }

    @Override // X.AnonymousClass021
    public final void AM8(C008203s c008203s) {
        this.A0Z = c008203s;
    }

    @Override // X.AnonymousClass021
    public final void AMS(C00J c00j) {
        this.A04 = c00j;
    }
}
