package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Rect;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import android.os.SystemClock;

/* renamed from: X.2B0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2B0 extends Drawable implements Animatable, C2DQ {
    public InterfaceC44532Ay A00;
    public final C2B5 A01;
    public final C2B9 A02;
    public final RunnableC44732Bs A03;

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2Bs] */
    public C2B0(InterfaceC44532Ay interfaceC44532Ay) {
        C12060fs.A0P(interfaceC44532Ay, 0);
        this.A00 = interfaceC44532Ay;
        this.A02 = new C2B9(new C44722Br(interfaceC44532Ay));
        C2B5 c2b5 = new C2B5();
        c2b5.A00(this);
        this.A01 = c2b5;
        this.A03 = new Runnable() { // from class: X.2Bs
            public static final String __redex_internal_original_name = "KAnimatedDrawable2$invalidateRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C2B0 c2b0 = this.A00;
                c2b0.unscheduleSelf(this);
                c2b0.invalidateSelf();
            }
        };
    }

    @Override // X.C2DQ
    public final void A4A() {
        this.A00.clear();
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        C2B9 c2b9 = this.A02;
        long jUptimeMillis = c2b9.A06 ? SystemClock.uptimeMillis() - c2b9.A05 : Math.max(c2b9.A03, 0L);
        C2DB c2db = c2b9.A07;
        int iA7M = c2db.A7M(jUptimeMillis);
        c2b9.A03 = jUptimeMillis;
        if (iA7M == -1) {
            iA7M = this.A00.getFrameCount() - 1;
            c2b9.A06 = false;
        } else if (iA7M == 0 && c2b9.A01 != -1) {
            SystemClock.uptimeMillis();
        }
        if (this.A00.A49(canvas, this, iA7M)) {
            c2b9.A01 = iA7M;
        } else {
            c2b9.A00++;
        }
        if (c2b9.A06) {
            long jAA2 = c2db.AA2(SystemClock.uptimeMillis() - c2b9.A05);
            if (jAA2 != -1) {
                long j = jAA2 + 8;
                if (j != -1) {
                    scheduleSelf(this.A03, j);
                    return;
                }
            } else {
                c2b9.A06 = false;
            }
        }
        c2b9.A06 = false;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        return this.A00.A7o();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        return this.A00.A7p();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Animatable
    public final boolean isRunning() {
        return this.A02.A06;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        this.A00.ALX(rect);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        this.A01.A00 = i;
        this.A00.ALQ(i);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        C2B5 c2b5 = this.A01;
        c2b5.A03 = colorFilter;
        c2b5.A04 = AnonymousClass000.A1V(colorFilter);
        this.A00.ALb(colorFilter);
    }

    @Override // android.graphics.drawable.Animatable
    public final void start() {
        if (this.A00.getFrameCount() > 0) {
            C2B9 c2b9 = this.A02;
            if (!c2b9.A06) {
                long jUptimeMillis = SystemClock.uptimeMillis();
                c2b9.A05 = jUptimeMillis - c2b9.A04;
                c2b9.A03 = jUptimeMillis - c2b9.A02;
                c2b9.A01 = -1;
                c2b9.A06 = true;
            }
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Animatable
    public final void stop() {
        C2B9 c2b9 = this.A02;
        if (c2b9.A06) {
            long jUptimeMillis = SystemClock.uptimeMillis();
            c2b9.A04 = jUptimeMillis - c2b9.A05;
            c2b9.A02 = jUptimeMillis - c2b9.A03;
            c2b9.A05 = 0L;
            c2b9.A03 = -1L;
            c2b9.A01 = -1;
            c2b9.A06 = false;
        }
        unscheduleSelf(this.A03);
    }
}
