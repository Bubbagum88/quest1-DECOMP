package com.facebook.react.modules.core;

import X.AbstractC01330Di;
import X.AbstractC11610tA;
import X.AnonymousClass001;
import X.C01860Id;
import X.C03070Pb;
import X.C06900gb;
import X.C0Q3;
import X.C0QP;
import X.C0eO;
import X.EnumC05850dv;
import X.InterfaceC06550fc;
import X.InterfaceC06880gZ;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Iterator;

@ReactModule(name = "Timing")
/* loaded from: classes.dex */
public final class TimingModule extends AbstractC11610tA implements InterfaceC06550fc, InterfaceC06880gZ {
    public final C0eO A00;

    @Override // X.AbstractC11610tA
    public final void createTimer(double d, double d2, double d3, boolean z) {
        int i = (int) d;
        int i2 = (int) d2;
        C0eO c0eO = this.A00;
        long max = Math.max(0L, (((long) d3) - System.currentTimeMillis()) + i2);
        if (i2 != 0 || z) {
            c0eO.createTimer(i, max, z);
        } else {
            c0eO.A09.A01(AnonymousClass001.A09(i));
        }
    }

    @Override // X.AbstractC11610tA
    public final void deleteTimer(double d) {
        this.A00.deleteTimer((int) d);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "Timing";
    }

    @Override // X.InterfaceC06880gZ
    public final void A5Z(int i) {
        C0eO c0eO = this.A00;
        if (C06900gb.A00(c0eO.A05).A04.size() <= 0) {
            c0eO.A0E.set(false);
            C0eO.A00(c0eO);
            C0eO.A01(c0eO);
        }
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void initialize() {
        C0QP c0qp = this.mReactApplicationContext;
        C01860Id.A03(c0qp, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        c0qp.A08(this);
        C0QP c0qp2 = this.mReactApplicationContext;
        C01860Id.A03(c0qp2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C06900gb A00 = C06900gb.A00(c0qp2);
        synchronized (A00) {
            A00.A05.add(this);
            Iterator it = A00.A04.iterator();
            while (it.hasNext()) {
                ((Integer) it.next()).intValue();
                C0eO c0eO = this.A00;
                if (!c0eO.A0E.getAndSet(true)) {
                    if (!c0eO.A01) {
                        c0eO.A08.A01(c0eO.A07, EnumC05850dv.TIMERS_EVENTS);
                        c0eO.A01 = true;
                    }
                    C0eO.A02(c0eO);
                }
            }
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
        C0eO c0eO = this.A00;
        C0eO.A00(c0eO);
        C0eO.A01(c0eO);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        C0eO c0eO = this.A00;
        c0eO.A0D.set(true);
        C0eO.A00(c0eO);
        C0eO.A01(c0eO);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        C0eO c0eO = this.A00;
        c0eO.A0D.set(false);
        if (!c0eO.A01) {
            c0eO.A08.A01(c0eO.A07, EnumC05850dv.TIMERS_EVENTS);
            c0eO.A01 = true;
        }
        C0eO.A02(c0eO);
    }

    @Override // X.AbstractC11610tA
    public final void setSendIdleEvents(boolean z) {
        this.A00.setSendIdleEvents(z);
    }

    public TimingModule(C0QP c0qp, C0Q3 c0q3) {
        super(c0qp);
        this.A00 = new C0eO(c0qp, c0q3, C01860Id.A00(), new C03070Pb(this));
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        C0QP A06 = AbstractC01330Di.A06(this);
        C06900gb.A00(A06).A05.remove(this);
        C0eO c0eO = this.A00;
        C0eO.A00(c0eO);
        if (c0eO.A02) {
            c0eO.A08.A02(c0eO.A06, EnumC05850dv.IDLE_EVENT);
            c0eO.A02 = false;
        }
        A06.A09(this);
    }
}
