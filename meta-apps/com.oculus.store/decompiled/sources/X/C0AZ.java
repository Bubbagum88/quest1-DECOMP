package X;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.common.base.Supplier;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0AZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AZ {
    public InterfaceC012905u<?> A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final Uri A06;
    public final Handler A07;
    public final C01M A08;
    public final C02450As A09;
    public final VpsEventCallback A0A;
    public final C0BK A0B;
    public final C011105a A0C;
    public final C02280Ab A0D;
    public final String A0F;
    public final boolean A0I;
    public final Context A0J;
    public final C0B6 A0K;
    public final boolean A0L;
    public volatile Collection<C02380Al> A0N;
    public volatile boolean A0P;
    public volatile Integer A0M = C1VU.A0X;
    public final Object A0E = AnonymousClass000.A0b();
    public final AtomicInteger A0G = new AtomicInteger(0);
    public volatile boolean A0O = true;
    public final AtomicReference<C0AY> A0H = new AtomicReference<>();

    public C0AZ(Context context, Uri uri, Handler handler, C0B6 c0b6, C01M c01m, VpsEventCallback vpsEventCallback, C0BK c0bk, C02280Ab c02280Ab, HeroPlayerSetting heroPlayerSetting, Supplier supplier, String str, Map map, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, int i, int i2, int i3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6) {
        int i4 = i;
        this.A0L = z2;
        C02450As c02450As = new C02450As(null, null, vpsEventCallback, AnonymousClass096.LIVE_MANIFEST, new C0KQ(heroPlayerSetting.gen.evaluate_debug_event_extras), c0bk, null, supplier, null, str, null, null, atomicBoolean, atomicBoolean2, AnonymousClass000.A11(false), i3, false, false, false, z3, z4, z5, heroPlayerSetting.disableTigonBandwidthLogging, heroPlayerSetting.enableVrlQplLoggingEvents, z6, heroPlayerSetting.enableNetworkRequestIdentityTags, heroPlayerSetting.enableNetworkRequestIdentityTagsPrefetch);
        this.A09 = c02450As;
        c02450As.A10 = heroPlayerSetting.showDebugStats;
        this.A0C = new C011105a(c02450As);
        this.A0J = context;
        this.A0B = c0bk;
        this.A0F = str;
        this.A06 = uri;
        this.A0I = z;
        this.A01 = i <= 0 ? heroPlayerSetting.liveDashEdgeLatencyMs : i4;
        C12060fs.A0P(map, 0);
        this.A05 = map.containsKey("dash.live_num_segments_prefetch") ? C12060fs.A01("dash.live_num_segments_prefetch", map) : 3;
        this.A0D = c02280Ab;
        this.A0N = null;
        this.A0A = vpsEventCallback;
        this.A07 = handler;
        this.A02 = map.containsKey("dash.live_prefetch_max_retries") ? C12060fs.A01("dash.live_prefetch_max_retries", map) : 0;
        this.A0K = c0b6;
        this.A04 = i2;
        this.A08 = c01m;
        this.A03 = heroPlayerSetting.forceOneSemanticsWaveHandling;
    }

    public final C03750Fy A0E() {
        C03750Fy c03750Fy;
        C02270Aa c02270Aa = (C02270Aa) this;
        synchronized (c02270Aa) {
            if (c02270Aa.A0H == null) {
                c03750Fy = null;
            } else {
                C04470Iy c04470Iy = c02270Aa.A0H;
                HeroPlayerSetting heroPlayerSetting = c02270Aa.A03;
                c03750Fy = new C03750Fy();
                c03750Fy.A01 = c04470Iy;
                c03750Fy.A00 = heroPlayerSetting;
            }
        }
        return c03750Fy;
    }

    public final void A0F() {
        boolean z;
        boolean z2;
        if (this.A0L) {
            synchronized (this) {
                z = false;
                if (this.A0P) {
                    z2 = false;
                } else {
                    if (!A0J()) {
                        Integer num = this.A0M;
                        Integer num2 = C1VU.A0C;
                        if (num == num2 || this.A0M == C1VU.A0W) {
                            this.A0P = true;
                            break;
                        } else if (this.A0N != null) {
                            Iterator<C02380Al> it = this.A0N.iterator();
                            while (it.hasNext()) {
                                if (it.next().A01 == num2) {
                                    this.A0P = true;
                                    break;
                                }
                            }
                        }
                    }
                    this.A0P = true;
                    z = true;
                    z2 = z;
                    z = this.A0P;
                }
            }
            if (z) {
                this.A0A.A2M(new C02850Ch(this.A0B.A07, AnonymousClass096.LIVE_MANIFEST.toString(), "AUDIO_VIDEO", z2));
            }
        }
    }

    public final void A0G(Integer num) {
        synchronized (this.A0E) {
            this.A0M = num;
        }
        A0F();
    }

    public final void A0H(String str, String str2) {
        C0AY andSet = this.A0H.getAndSet(null);
        if (andSet != null) {
            C0AY.A00(null, andSet, str, str2);
        }
    }

    public final void A0I(boolean z) {
        C02270Aa c02270Aa = (C02270Aa) this;
        synchronized (((C0AZ) c02270Aa).A0E) {
            Integer num = c02270Aa.A0M;
            Integer num2 = C1VU.A00;
            if (num == num2 || c02270Aa.A0M == C1VU.A01) {
                return;
            }
            c02270Aa.A0M = num2;
            C02270Aa.A08(c02270Aa, z, false);
        }
    }

    public final boolean A0J() {
        Integer num = this.A0M;
        Integer num2 = C1VU.A01;
        if (num != num2 || this.A0N == null) {
            return false;
        }
        Iterator<C02380Al> it = this.A0N.iterator();
        while (it.hasNext()) {
            if (it.next().A01 != num2) {
                return false;
            }
        }
        return true;
    }

    public final boolean A0K(C0AY c0ay) {
        boolean z;
        AtomicReference<C0AY> atomicReference;
        C0AY c0ay2;
        if (c0ay == null || !this.A0L) {
            return false;
        }
        synchronized (this) {
            z = this.A0P;
        }
        if (z) {
            return false;
        }
        do {
            atomicReference = this.A0H;
            c0ay2 = atomicReference.get();
            if (c0ay2 != null && !c0ay2.A00.get()) {
                return false;
            }
        } while (!C04G.A00(c0ay2, c0ay, atomicReference));
        return true;
    }
}
