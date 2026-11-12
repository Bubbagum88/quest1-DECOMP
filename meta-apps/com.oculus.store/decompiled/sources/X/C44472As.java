package X;

import X.InterfaceC44532Ay;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.2As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44472As<T extends InterfaceC44532Ay> implements InterfaceC44532Ay {
    public long A00;
    public T A01;
    public C44392Ak A02;
    public ColorFilter A04;
    public Rect A05;
    public final C1ZD A06;
    public final ScheduledExecutorService A08;
    public boolean A03 = false;
    public final Runnable A07 = new Runnable() { // from class: X.2Aw
        public static final String __redex_internal_original_name = "AnimationBackendDelegateWithInactivityCheck$1";

        @Override // java.lang.Runnable
        public final void run() {
            C44472As c44472As = this.A00;
            synchronized (c44472As) {
                c44472As.A03 = false;
                if (c44472As.A06.now() - c44472As.A00 > 2000) {
                    C44392Ak c44392Ak = c44472As.A02;
                    if (c44392Ak != null) {
                        if (c44392Ak.A0C) {
                            InterfaceC44502Av interfaceC44502Av = c44392Ak.A09;
                            if (interfaceC44502Av != null) {
                                interfaceC44502Av.AHM();
                            }
                        } else {
                            c44392Ak.clear();
                        }
                    }
                } else {
                    C44472As.A00(c44472As);
                }
            }
        }
    };

    /* JADX WARN: Multi-variable type inference failed */
    public C44472As(C1ZD c1zd, InterfaceC44532Ay interfaceC44532Ay, C44392Ak c44392Ak, ScheduledExecutorService scheduledExecutorService) {
        this.A01 = interfaceC44532Ay;
        this.A02 = c44392Ak;
        this.A06 = c1zd;
        this.A08 = scheduledExecutorService;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 X.2As) */
    public static synchronized void A00(C44472As c44472As) {
        synchronized (c44472As) {
            if (!c44472As.A03) {
                c44472As.A03 = true;
                c44472As.A08.schedule(c44472As.A07, 1000L, TimeUnit.MILLISECONDS);
            }
        }
    }

    @Override // X.InterfaceC44532Ay
    public final boolean A49(Canvas canvas, Drawable drawable, int i) {
        this.A00 = this.A06.now();
        boolean zA0d = C12060fs.A0d(drawable, canvas);
        boolean zA49 = this.A01.A49(canvas, drawable, i);
        boolean zA1O = AnonymousClass002.A1O(zA49 ? 1 : 0, zA0d ? 1 : 0);
        A00(this);
        return zA1O;
    }

    @Override // X.InterfaceC44772Bw
    public final int A7L(int i) {
        return this.A01.A7L(i);
    }

    @Override // X.InterfaceC44532Ay
    public final int A7o() {
        return this.A01.A7o();
    }

    @Override // X.InterfaceC44532Ay
    public final int A7p() {
        return this.A01.A7p();
    }

    @Override // X.InterfaceC44772Bw
    public final int A8A() {
        return this.A01.A8A();
    }

    @Override // X.InterfaceC44772Bw
    public final int AAu() {
        return this.A01.AAu();
    }

    @Override // X.InterfaceC44532Ay
    public final void ALQ(int i) {
        this.A01.ALQ(i);
    }

    @Override // X.InterfaceC44532Ay
    public final void ALR(C2DC c2dc) {
        this.A01.ALR(c2dc);
    }

    @Override // X.InterfaceC44532Ay
    public final void ALX(Rect rect) {
        C12060fs.A0P(rect, 0);
        this.A01.ALX(rect);
        this.A05 = rect;
    }

    @Override // X.InterfaceC44532Ay
    public final void ALb(ColorFilter colorFilter) {
        this.A01.ALb(colorFilter);
        this.A04 = colorFilter;
    }

    @Override // X.InterfaceC44772Bw
    public final int AOH() {
        return this.A01.AOH();
    }

    @Override // X.InterfaceC44532Ay
    public final void clear() {
        this.A01.clear();
    }

    @Override // X.InterfaceC44772Bw
    public final int getFrameCount() {
        return this.A01.getFrameCount();
    }

    @Override // X.InterfaceC44772Bw
    public final int getLoopCount() {
        return this.A01.getLoopCount();
    }
}
