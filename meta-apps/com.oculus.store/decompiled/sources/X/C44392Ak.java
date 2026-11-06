package X;

import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;

/* renamed from: X.2Ak, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44392Ak implements InterfaceC44532Ay {
    public int A00;
    public int A01;
    public int A02;
    public Rect A03;
    public C2DC A04;
    public final Matrix A05;
    public final Paint A06;
    public final Path A07;
    public final InterfaceC44772Bw A08;
    public final InterfaceC44502Av A09;
    public final C44482At A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final Bitmap.Config A0D;
    public final C2B3 A0E;
    public final InterfaceC48132So A0F;
    public final AbstractC41021wS A0G;

    public C44392Ak(InterfaceC44772Bw interfaceC44772Bw, C2B3 c2b3, InterfaceC44502Av interfaceC44502Av, InterfaceC48132So interfaceC48132So, C44482At c44482At, AbstractC41021wS abstractC41021wS, boolean z) {
        C12060fs.A0P(c2b3, 1);
        this.A0G = abstractC41021wS;
        this.A0E = c2b3;
        this.A08 = interfaceC44772Bw;
        this.A0A = c44482At;
        this.A0C = z;
        this.A09 = interfaceC44502Av;
        this.A0F = interfaceC48132So;
        this.A0B = AnonymousClass000.A1V(null);
        this.A0D = Bitmap.Config.ARGB_8888;
        this.A06 = new Paint(6);
        this.A07 = AnonymousClass000.A0F();
        this.A05 = new Matrix();
        this.A02 = -1;
        A00();
    }

    private final void A00() {
        C44482At c44482At = this.A0A;
        int width = c44482At.A00.A06.getWidth();
        this.A01 = width;
        if (width == -1) {
            Rect rect = this.A03;
            this.A01 = rect != null ? rect.width() : -1;
        }
        int height = c44482At.A00.A06.getHeight();
        this.A00 = height;
        if (height == -1) {
            Rect rect2 = this.A03;
            this.A00 = rect2 != null ? rect2.height() : -1;
        }
    }

    private final void A01(Bitmap bitmap, Canvas canvas, int i) {
        Rect rect = this.A03;
        if (rect == null) {
            canvas.drawBitmap(bitmap, 0.0f, 0.0f, this.A06);
            return;
        }
        float fWidth = rect.width();
        float fHeight = rect.height();
        if (!this.A0B) {
            canvas.drawBitmap(bitmap, (Rect) null, rect, this.A06);
            return;
        }
        if (i != this.A02) {
            Shader.TileMode tileMode = Shader.TileMode.CLAMP;
            BitmapShader bitmapShader = new BitmapShader(bitmap, tileMode, tileMode);
            RectF rectF = new RectF(0.0f, 0.0f, this.A01, this.A00);
            RectF rectF2 = new RectF(0.0f, 0.0f, fWidth, fHeight);
            Matrix matrix = this.A05;
            matrix.setRectToRect(rectF, rectF2, Matrix.ScaleToFit.FILL);
            bitmapShader.setLocalMatrix(matrix);
            Paint paint = this.A06;
            paint.setShader(bitmapShader);
            paint.setAntiAlias(false);
            Path path = this.A07;
            path.reset();
            float f = fWidth / 2.0f;
            float f2 = fHeight / 2.0f;
            path.addCircle(f, f2, Math.min(f, f2), Path.Direction.CW);
            this.A02 = i;
        }
        canvas.drawPath(this.A07, this.A06);
    }

    /* JADX WARN: Removed duplicated region for block: B:62:0x00cc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A02(android.graphics.Canvas r9, int r10, int r11) throws java.lang.Throwable {
        /*
            r8 = this;
            r3 = 0
            boolean r0 = r8.A0C     // Catch: java.lang.Throwable -> Lc6
            r4 = 0
            r5 = 1
            if (r0 == 0) goto L37
            X.2Av r6 = r8.A09     // Catch: java.lang.Throwable -> Lc6
            if (r6 == 0) goto Lc5
            int r1 = r9.getWidth()     // Catch: java.lang.Throwable -> Lc6
            int r0 = r9.getHeight()     // Catch: java.lang.Throwable -> Lc6
            X.1ut r2 = r6.A5m(r10, r1, r0)     // Catch: java.lang.Throwable -> Lc6
            if (r2 == 0) goto L2a
            boolean r0 = r2.A07()     // Catch: java.lang.Throwable -> Lc8
            if (r0 == 0) goto L2a
            android.graphics.Bitmap r0 = X.AnonymousClass000.A0E(r2)     // Catch: java.lang.Throwable -> Lc8
            r8.A01(r0, r9, r10)     // Catch: java.lang.Throwable -> Lc8
            r2.close()
            return r5
        L2a:
            int r1 = r9.getWidth()     // Catch: java.lang.Throwable -> Lc8
            int r0 = r9.getHeight()     // Catch: java.lang.Throwable -> Lc8
            r6.AIr(r3, r1, r0)     // Catch: java.lang.Throwable -> Lc8
            goto Lc0
        L37:
            r2 = -1
            if (r11 == 0) goto La5
            r7 = 2
            if (r11 == r5) goto L80
            r1 = 3
            if (r11 == r7) goto L4c
            X.2B3 r0 = r8.A0E     // Catch: java.lang.Throwable -> Lc6
            X.1ut r3 = r0.A7C()     // Catch: java.lang.Throwable -> Lc6
            boolean r4 = r8.A03(r9, r3, r10, r1)     // Catch: java.lang.Throwable -> Lc6
            r5 = -1
            goto Lb2
        L4c:
            X.1wS r6 = r8.A0G     // Catch: java.lang.RuntimeException -> L77 java.lang.Throwable -> Lc6
            int r5 = r8.A01     // Catch: java.lang.RuntimeException -> L77 java.lang.Throwable -> Lc6
            int r1 = r8.A00     // Catch: java.lang.RuntimeException -> L77 java.lang.Throwable -> Lc6
            android.graphics.Bitmap$Config r0 = r8.A0D     // Catch: java.lang.RuntimeException -> L77 java.lang.Throwable -> Lc6
            X.1uu r3 = r6.A00(r0, r5, r1)     // Catch: java.lang.RuntimeException -> L77 java.lang.Throwable -> Lc6
            boolean r0 = r3.A07()     // Catch: java.lang.Throwable -> Lc6
            if (r0 == 0) goto L75
            X.2At r1 = r8.A0A     // Catch: java.lang.Throwable -> Lc6
            android.graphics.Bitmap r0 = X.AnonymousClass000.A0E(r3)     // Catch: java.lang.Throwable -> Lc6
            boolean r0 = r1.A00(r0, r10)     // Catch: java.lang.Throwable -> Lc6
            if (r0 != 0) goto L6e
            r3.close()     // Catch: java.lang.Throwable -> Lc6
            goto L75
        L6e:
            boolean r0 = r8.A03(r9, r3, r10, r7)     // Catch: java.lang.Throwable -> Lc6
            if (r0 == 0) goto L75
            r4 = 1
        L75:
            r5 = 3
            goto Lb2
        L77:
            r2 = move-exception
            java.lang.Class<X.2Ak> r1 = X.C44392Ak.class
            java.lang.String r0 = "Failed to create frame bitmap"
            X.AbstractC25841Lg.A03(r1, r0, r2)     // Catch: java.lang.Throwable -> Lc6
            return r4
        L80:
            X.2B3 r0 = r8.A0E     // Catch: java.lang.Throwable -> Lc6
            X.1ut r3 = r0.A5n()     // Catch: java.lang.Throwable -> Lc6
            if (r3 == 0) goto Lb1
            boolean r0 = r3.A07()     // Catch: java.lang.Throwable -> Lc6
            if (r0 == 0) goto Lb1
            X.2At r1 = r8.A0A     // Catch: java.lang.Throwable -> Lc6
            android.graphics.Bitmap r0 = X.AnonymousClass000.A0E(r3)     // Catch: java.lang.Throwable -> Lc6
            boolean r0 = r1.A00(r0, r10)     // Catch: java.lang.Throwable -> Lc6
            if (r0 != 0) goto L9e
            r3.close()     // Catch: java.lang.Throwable -> Lc6
            goto Lb1
        L9e:
            boolean r0 = r8.A03(r9, r3, r10, r5)     // Catch: java.lang.Throwable -> Lc6
            if (r0 == 0) goto Lb1
            goto Lb0
        La5:
            X.2B3 r0 = r8.A0E     // Catch: java.lang.Throwable -> Lc6
            X.1ut r3 = r0.A5z(r10)     // Catch: java.lang.Throwable -> Lc6
            boolean r4 = r8.A03(r9, r3, r10, r4)     // Catch: java.lang.Throwable -> Lc6
            goto Lb2
        Lb0:
            r4 = 1
        Lb1:
            r5 = 2
        Lb2:
            if (r3 == 0) goto Lb7
            r3.close()
        Lb7:
            if (r4 != 0) goto Lc5
            if (r5 == r2) goto Lc5
            boolean r0 = r8.A02(r9, r10, r5)
            return r0
        Lc0:
            if (r2 == 0) goto Lc5
            r2.close()
        Lc5:
            return r4
        Lc6:
            r0 = move-exception
            goto Lca
        Lc8:
            r0 = move-exception
            r3 = r2
        Lca:
            if (r3 == 0) goto Lcf
            r3.close()
        Lcf:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C44392Ak.A02(android.graphics.Canvas, int, int):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (ILX/1ut<Landroid/graphics/Bitmap;>;Landroid/graphics/Canvas;I)Z */
    private final boolean A03(Canvas canvas, AbstractC40081ut abstractC40081ut, int i, int i2) {
        if (abstractC40081ut == null || !AbstractC40081ut.A03(abstractC40081ut)) {
            return false;
        }
        A01(AnonymousClass000.A0E(abstractC40081ut), canvas, i);
        if (i2 == 3 || this.A0C) {
            return true;
        }
        this.A0E.AEg(abstractC40081ut, i);
        return true;
    }

    @Override // X.InterfaceC44532Ay
    public final boolean A49(Canvas canvas, Drawable drawable, int i) throws Throwable {
        InterfaceC48132So interfaceC48132So;
        InterfaceC44502Av interfaceC44502Av;
        C12060fs.A0P(canvas, 1);
        boolean zA02 = A02(canvas, i, 0);
        if (!zA02) {
            this.A08.toString();
            System.currentTimeMillis();
        }
        if (!this.A0C && (interfaceC48132So = this.A0F) != null && (interfaceC44502Av = this.A09) != null) {
            interfaceC44502Av.AIq(this, this.A0E, interfaceC48132So, null, i);
        }
        return zA02;
    }

    @Override // X.InterfaceC44772Bw
    public final int A7L(int i) {
        return this.A08.A7L(i);
    }

    @Override // X.InterfaceC44532Ay
    public final int A7o() {
        return this.A00;
    }

    @Override // X.InterfaceC44532Ay
    public final int A7p() {
        return this.A01;
    }

    @Override // X.InterfaceC44772Bw
    public final int A8A() {
        return this.A08.A8A();
    }

    @Override // X.InterfaceC44772Bw
    public final int AAu() {
        return this.A08.AAu();
    }

    @Override // X.InterfaceC44532Ay
    public final void ALQ(int i) {
        this.A06.setAlpha(i);
    }

    @Override // X.InterfaceC44532Ay
    public final void ALR(C2DC c2dc) {
        this.A04 = c2dc;
    }

    @Override // X.InterfaceC44532Ay
    public final void ALX(Rect rect) {
        this.A03 = rect;
        C44482At c44482At = this.A0A;
        C44372Ai c44372Ai = c44482At.A00;
        if (!C44372Ai.A01(rect, c44372Ai.A06).equals(c44372Ai.A05)) {
            c44372Ai = new C44372Ai(rect, c44372Ai.A07, c44372Ai.A08, c44372Ai.A09);
        }
        if (c44372Ai != c44482At.A00) {
            c44482At.A00 = c44372Ai;
            c44482At.A01 = new C44362Ah(c44372Ai, c44482At.A03, c44482At.A04);
        }
        A00();
    }

    @Override // X.InterfaceC44532Ay
    public final void ALb(ColorFilter colorFilter) {
        this.A06.setColorFilter(colorFilter);
    }

    @Override // X.InterfaceC44772Bw
    public final int AOH() {
        return this.A08.AOH();
    }

    @Override // X.InterfaceC44532Ay
    public final void clear() {
        if (!this.A0C) {
            this.A0E.clear();
            return;
        }
        InterfaceC44502Av interfaceC44502Av = this.A09;
        if (interfaceC44502Av != null) {
            interfaceC44502Av.A2Z();
        }
    }

    @Override // X.InterfaceC44772Bw
    public final int getFrameCount() {
        return this.A08.getFrameCount();
    }

    @Override // X.InterfaceC44772Bw
    public final int getLoopCount() {
        return this.A08.getLoopCount();
    }
}
