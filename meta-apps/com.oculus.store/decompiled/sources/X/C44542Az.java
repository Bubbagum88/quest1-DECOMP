package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Rect;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.os.SystemClock;

/* renamed from: X.2Az, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44542Az extends Drawable implements Animatable, C2DQ {
    public static final C48122Sm A0H = new C48122Sm();
    public int A00;
    public long A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public C2B5 A0A;
    public InterfaceC44532Ay A0B;
    public C2DB A0C;
    public final Runnable A0D;
    public final C2DC A0E;
    public volatile C48122Sm A0F;
    public volatile boolean A0G;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.2DC] */
    public C44542Az(InterfaceC44532Ay interfaceC44532Ay) {
        this.A0B = interfaceC44532Ay;
        this.A06 = 8L;
        this.A04 = 150;
        this.A0F = A0H;
        ?? r2 = new Object() { // from class: X.2DC
        };
        this.A0E = r2;
        this.A0D = new Runnable() { // from class: X.2Bt
            public static final String __redex_internal_original_name = "AnimatedDrawable2$invalidateRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C44542Az c44542Az = this.A00;
                c44542Az.unscheduleSelf(this);
                c44542Az.invalidateSelf();
            }
        };
        InterfaceC44532Ay interfaceC44532Ay2 = this.A0B;
        this.A0C = interfaceC44532Ay2 == 0 ? null : new C44722Br(interfaceC44532Ay2);
        if (interfaceC44532Ay2 != 0) {
            interfaceC44532Ay2.ALR(r2);
        }
    }

    @Override // X.C2DQ
    public final void A4A() {
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        if (interfaceC44532Ay != null) {
            interfaceC44532Ay.clear();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C2DB c2db;
        C12060fs.A0P(canvas, 0);
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        if (interfaceC44532Ay == null || (c2db = this.A0C) == null) {
            return;
        }
        long jUptimeMillis = this.A0G ? SystemClock.uptimeMillis() - this.A01 : (long) Math.max(this.A07, 0.0d);
        int iA7M = c2db.A7M(jUptimeMillis);
        if (iA7M == -1) {
            C12060fs.A0O(interfaceC44532Ay);
            iA7M = interfaceC44532Ay.getFrameCount() - 1;
            this.A0G = false;
        }
        C12060fs.A0O(interfaceC44532Ay);
        if (interfaceC44532Ay.A49(canvas, this, iA7M)) {
            this.A03 = iA7M;
            this.A02 = 0;
        } else {
            int i = this.A00 + 1;
            this.A00 = i;
            int i2 = this.A02 + 1;
            this.A02 = i2;
            int i3 = this.A04;
            if (i3 > 0 && i2 >= i3) {
                AbstractC25841Lg.A04(C44542Az.class, "Animation circuit breaker tripped after %d consecutive dropped frames; stopping animation (frameToDraw=%d, totalDropped=%d)", Integer.valueOf(i2), Integer.valueOf(iA7M), Integer.valueOf(i));
                this.A0G = false;
                unscheduleSelf(this.A0D);
                return;
            }
        }
        long jUptimeMillis2 = SystemClock.uptimeMillis();
        if (this.A0G) {
            long jAA2 = c2db.AA2(jUptimeMillis2 - this.A01);
            if (jAA2 != -1) {
                scheduleSelf(this.A0D, this.A01 + this.A06 + jAA2);
            } else {
                this.A0G = false;
            }
        }
        this.A07 = jUptimeMillis;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        return interfaceC44532Ay != null ? interfaceC44532Ay.A7o() : super.getIntrinsicHeight();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        return interfaceC44532Ay != null ? interfaceC44532Ay.A7p() : super.getIntrinsicWidth();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Animatable
    public final boolean isRunning() {
        return this.A0G;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        if (interfaceC44532Ay != null) {
            interfaceC44532Ay.ALX(rect);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean onLevelChange(int i) {
        if (this.A0G) {
            return false;
        }
        long j = i;
        if (this.A07 == j) {
            return false;
        }
        this.A07 = j;
        invalidateSelf();
        return true;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        C2B5 c2b5 = this.A0A;
        if (c2b5 == null) {
            c2b5 = new C2B5();
            this.A0A = c2b5;
        }
        c2b5.A00 = i;
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        if (interfaceC44532Ay != null) {
            interfaceC44532Ay.ALQ(i);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        C2B5 c2b5 = this.A0A;
        if (c2b5 == null) {
            c2b5 = new C2B5();
            this.A0A = c2b5;
        }
        c2b5.A03 = colorFilter;
        c2b5.A04 = AnonymousClass000.A1V(colorFilter);
        InterfaceC44532Ay interfaceC44532Ay = this.A0B;
        if (interfaceC44532Ay != null) {
            interfaceC44532Ay.ALb(colorFilter);
        }
    }

    @Override // android.graphics.drawable.Animatable
    public final void start() {
        InterfaceC44532Ay interfaceC44532Ay;
        if (this.A0G || (interfaceC44532Ay = this.A0B) == null || interfaceC44532Ay.getFrameCount() <= 1) {
            return;
        }
        this.A0G = true;
        this.A02 = 0;
        long jUptimeMillis = SystemClock.uptimeMillis();
        this.A01 = jUptimeMillis - this.A09;
        this.A07 = jUptimeMillis - this.A08;
        this.A03 = this.A05;
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Animatable
    public final void stop() {
        if (this.A0G) {
            long jUptimeMillis = SystemClock.uptimeMillis();
            this.A09 = jUptimeMillis - this.A01;
            this.A08 = jUptimeMillis - this.A07;
            this.A05 = this.A03;
            this.A0G = false;
            this.A01 = 0L;
            this.A07 = -1L;
            this.A03 = -1;
            InterfaceC44532Ay interfaceC44532Ay = this.A0B;
            if (interfaceC44532Ay != null) {
                interfaceC44532Ay.clear();
            }
            unscheduleSelf(this.A0D);
        }
    }

    public C44542Az() {
        this(null);
    }
}
