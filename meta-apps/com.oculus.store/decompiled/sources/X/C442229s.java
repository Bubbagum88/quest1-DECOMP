package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import java.io.Closeable;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.29s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C442229s extends Drawable implements Drawable.Callback, C2DW {
    public static final /* synthetic */ C2CX<Object>[] A0Q;
    public long A00;
    public Rect A01;
    public C2D9 A02;
    public C440829d A03;
    public C44492Au A04;
    public C44492Au A05;
    public Object A06;
    public Runnable A07;
    public C1Hd<C2RN> A08;
    public boolean A09;
    public boolean A0A;
    public int A0B;
    public int A0C;
    public ColorFilter A0D;
    public boolean A0E;
    public final C2A6 A0F;
    public final C441829o A0G;
    public final C44782Bx A0H;
    public final C44492Au A0I;
    public final C44492Au A0J;
    public final C44492Au A0K;
    public final C2AG A0L;
    public final C1Hd<Drawable.Callback> A0M;
    public final C1Hd<C2RN> A0N;
    public final InterfaceC48092Si A0O;
    public final C2O1<Closeable, C2RN> A0P;

    static {
        Object obj = C2CI.A01;
        A0Q = new C2CX[]{new C2CJ(C442229s.class, obj, "dataSource", "getDataSource()Lcom/facebook/datasource/DataSource;", 0), new C2CJ(C442229s.class, obj, "closeable", "getCloseable()Ljava/io/Closeable;", 0)};
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2Bx] */
    public C442229s(InterfaceC48092Si interfaceC48092Si) {
        this.A0O = interfaceC48092Si;
        this.A0G = new C441829o();
        this.A0H = new C2A6() { // from class: X.2Bx
            {
                new C17850rZ(2);
            }
        };
        C442729y c442729y = C442729y.A02;
        this.A0L = new C2AG(this);
        this.A0C = -1;
        this.A0B = -1;
        C14540ks c14540ks = new C14540ks(this, 2);
        this.A0P = c14540ks;
        this.A0F = new C2A6(c14540ks);
        C14260kM c14260kM = new C14260kM(this, 8);
        this.A0M = c14260kM;
        C14260kM c14260kM2 = new C14260kM(this, 9);
        this.A0N = c14260kM2;
        this.A0K = new C44492Au(c14260kM, c14260kM2);
        this.A0I = new C44492Au(this.A0M, this.A0N);
        this.A0J = new C44492Au(this.A0M, this.A0N);
    }

    private final void A00(Rect rect) {
        if (rect != null) {
            C44492Au c44492Au = this.A0K;
            C2BZ c2bz = c44492Au.A03;
            C44492Au.A00(c44492Au.A01, rect, c44492Au, c44492Au.A09.A01, c2bz);
            C44492Au c44492Au2 = this.A0I;
            C2BZ c2bz2 = c44492Au2.A03;
            C44492Au.A00(c44492Au2.A01, rect, c44492Au2, c44492Au2.A09.A01, c2bz2);
            C44492Au c44492Au3 = this.A05;
            if (c44492Au3 != null) {
                C2BZ c2bz3 = c44492Au3.A03;
                C44492Au.A00(c44492Au3.A01, rect, c44492Au3, c44492Au3.A09.A01, c2bz3);
            }
            C44492Au c44492Au4 = this.A0J;
            C2BZ c2bz4 = c44492Au4.A03;
            C44492Au.A00(c44492Au4.A01, rect, c44492Au4, c44492Au4.A09.A01, c2bz4);
            C44492Au c44492Au5 = this.A04;
            if (c44492Au5 != null) {
                C2BZ c2bz5 = c44492Au5.A03;
                C44492Au.A00(c44492Au5.A01, rect, c44492Au5, c44492Au5.A09.A01, c2bz5);
            }
            this.A0E = true;
        }
    }

    public final void A01() {
        if (this.A03 != null) {
            C441829o c441829o = this.A0G;
            long j = this.A00;
            C2A2 c2a2A00 = C29O.A00(null, null, this, null);
            AtomicLong atomicLong = AbstractC44642Bj.A00;
            String strA0E = AbstractC10410d4.A0E("v", j);
            c441829o.A00.AGX(c2a2A00, strA0E);
            C2H8 c2h8 = c441829o.A02;
            if (c2h8 != null) {
                c2h8.AGX(c2a2A00, strA0E);
            }
        }
        Handler handler = C442729y.A00;
        C2AG c2ag = this.A0L;
        handler.removeCallbacks(c2ag);
        C442729y.A01.A00(c2ag);
        this.A00 = 0L;
        C2A6 c2a6 = this.A0F;
        C2CX<Object>[] c2cxArr = A0Q;
        c2a6.AMb(null, c2cxArr[1]);
        AMb(null, c2cxArr[0]);
        this.A03 = null;
        this.A06 = null;
        this.A0C = -1;
        this.A0B = -1;
        this.A09 = false;
        this.A0A = false;
        this.A0K.A02(true);
        this.A0I.A02(true);
        C44492Au c44492Au = this.A05;
        if (c44492Au != null) {
            c44492Au.A02(true);
        }
        this.A0J.A02(true);
        C44492Au c44492Au2 = this.A04;
        if (c44492Au2 != null) {
            c44492Au2.A02(true);
        }
        this.A0E = false;
        this.A08 = null;
        C441829o c441829o2 = this.A0G;
        try {
            c441829o2.A01 = null;
            C2H8 c2h82 = c441829o2.A02;
            if (!(c2h82 instanceof Closeable) || c2h82 == null) {
                return;
            }
            c2h82.close();
        } catch (IOException unused) {
        }
    }

    @Override // X.C2DU
    public final void AKg(boolean z) {
        C2H8 c2h8 = this.A0G.A02;
        if (c2h8 != null) {
            c2h8.AKg(z);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C2O1<? super Canvas, C2RN> c2o1;
        C2O1<? super Canvas, C2RN> c2o12;
        C12060fs.A0P(canvas, 0);
        if (!this.A0E) {
            A00(getBounds());
        }
        C2O1<? super Canvas, C2RN> c2o13 = this.A0K.A04;
        if (c2o13 != null) {
            c2o13.ABE(canvas);
        }
        C2O1<? super Canvas, C2RN> c2o14 = this.A0I.A04;
        if (c2o14 != null) {
            c2o14.ABE(canvas);
        }
        C44492Au c44492Au = this.A05;
        if (c44492Au != null && (c2o12 = c44492Au.A04) != null) {
            c2o12.ABE(canvas);
        }
        C2O1<? super Canvas, C2RN> c2o15 = this.A0J.A04;
        if (c2o15 != null) {
            c2o15.ABE(canvas);
        }
        C44492Au c44492Au2 = this.A04;
        if (c44492Au2 == null || (c2o1 = c44492Au2.A04) == null) {
            return;
        }
        c2o1.ABE(canvas);
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        int i = this.A0B;
        return i == -1 ? super.getIntrinsicHeight() : i;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        int i = this.A0C;
        return i == -1 ? super.getIntrinsicWidth() : i;
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -2;
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void invalidateDrawable(Drawable drawable) {
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        A00(rect);
        C1Hd<C2RN> c1Hd = this.A08;
        if (c1Hd != null) {
            c1Hd.ABD();
        }
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void scheduleDrawable(Drawable drawable, Runnable runnable, long j) {
        C12060fs.A0P(runnable, 1);
        scheduleSelf(runnable, j);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        this.A0K.A01(i);
        this.A0I.A01(i);
        C44492Au c44492Au = this.A05;
        if (c44492Au != null) {
            c44492Au.A01(i);
        }
        this.A0J.A01(i);
        C44492Au c44492Au2 = this.A04;
        if (c44492Au2 != null) {
            c44492Au2.A01(i);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
        this.A0D = colorFilter;
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        C2D9 c2d9 = this.A02;
        if (c2d9 != null) {
            c2d9.AIE(z);
        }
        return super.setVisible(z, z2);
    }

    @Override // android.graphics.drawable.Drawable.Callback
    public final void unscheduleDrawable(Drawable drawable, Runnable runnable) {
        C12060fs.A0P(runnable, 1);
        unscheduleSelf(runnable);
    }

    public C442229s() {
        this(new C2DT());
    }
}
