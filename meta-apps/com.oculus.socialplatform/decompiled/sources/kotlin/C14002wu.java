package kotlin;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.2wu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14002wu extends Drawable implements InterfaceC13762w9 {
    public int A00;
    public int A01;
    public int A02;
    public int A04;
    public int A05;
    public int A07;
    public long A08;

    @Nullable
    public C59X A09;
    public String A0A;

    @Nullable
    public String A0B;
    public int A0D;
    public int A0E;
    public HashMap<String, String> A0C = AnonymousClass001.A0p();
    public int A06 = 80;
    public final Paint A0G = new Paint(1);
    public final Matrix A0F = new Matrix();
    public final Rect A0H = C1Ge.A0B();
    public final RectF A0I = new RectF();
    public int A03 = -1;

    public final void A01() {
        this.A07 = -1;
        this.A00 = -1;
        this.A01 = -1;
        this.A0C = AnonymousClass001.A0p();
        this.A0A = FriendRequestCancelRefValue.NONE;
        invalidateSelf();
        this.A08 = -1L;
        this.A0B = null;
        this.A03 = -1;
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }

    private void A00(Canvas canvas, String str, String str2, int i) {
        String A05 = C03K.A05(str, ": ");
        Paint paint = this.A0G;
        float measureText = paint.measureText(A05);
        float measureText2 = paint.measureText(str2);
        paint.setColor(1711276032);
        int i2 = this.A0D;
        int i3 = this.A0E;
        canvas.drawRect(i2 - 4, i3 + 8, i2 + measureText + measureText2 + 4.0f, i3 + this.A02 + 8, paint);
        paint.setColor(-1);
        canvas.drawText(A05, this.A0D, this.A0E, paint);
        paint.setColor(i);
        canvas.drawText(str2, this.A0D + measureText, this.A0E, paint);
        this.A0E += this.A02;
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        Rect bounds = getBounds();
        Paint paint = this.A0G;
        paint.setStyle(Paint.Style.STROKE);
        paint.setStrokeWidth(2.0f);
        paint.setColor(-26624);
        canvas.drawRect(bounds.left, bounds.top, bounds.right, bounds.bottom, paint);
        Paint.Style style = Paint.Style.FILL;
        paint.setStyle(style);
        paint.setColor(0);
        canvas.drawRect(bounds.left, bounds.top, bounds.right, bounds.bottom, paint);
        paint.setStyle(style);
        paint.setStrokeWidth(Utils.MEMORY_PRESSURE_0);
        paint.setColor(-1);
        this.A0D = this.A04;
        this.A0E = this.A05;
        A00(canvas, "ID", this.A0A, -1);
        A00(canvas, "D", String.format(Locale.US, "%dx%d", AnonymousClass001.A1b(Integer.valueOf(bounds.width()), bounds.height())), -1);
        int i = this.A07;
        int i2 = this.A00;
        C59X c59x = this.A09;
        int width = getBounds().width();
        int height = getBounds().height();
        int i3 = -65536;
        if (width > 0 && height > 0 && i > 0 && i2 > 0) {
            if (c59x != null) {
                Rect rect = this.A0H;
                rect.top = 0;
                rect.left = 0;
                rect.right = width;
                rect.bottom = height;
                Matrix matrix = this.A0F;
                matrix.reset();
                float f = i;
                float f2 = i2;
                ((C59R) c59x).A02(matrix, rect, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, rect.width() / f, rect.height() / f2, i, i2);
                RectF rectF = this.A0I;
                rectF.top = Utils.MEMORY_PRESSURE_0;
                rectF.left = Utils.MEMORY_PRESSURE_0;
                rectF.right = f;
                rectF.bottom = f2;
                matrix.mapRect(rectF);
                int width2 = (int) rectF.width();
                int height2 = (int) rectF.height();
                width = Math.min(width, width2);
                height = Math.min(height, height2);
            }
            float f3 = width;
            float f4 = f3 * 0.1f;
            float f5 = f3 * 0.5f;
            float f6 = height;
            float f7 = 0.1f * f6;
            float f8 = f6 * 0.5f;
            int abs = Math.abs(i - width);
            int abs2 = Math.abs(i2 - height);
            float f9 = abs;
            if (f9 < f4 && abs2 < f7) {
                i3 = -16711936;
            } else if (f9 < f5 && abs2 < f8) {
                i3 = -256;
            }
        }
        Object[] A1b = AnonymousClass001.A1b(Integer.valueOf(this.A07), this.A00);
        Locale locale = Locale.US;
        A00(canvas, "I", String.format(locale, "%dx%d", A1b), i3);
        A00(canvas, "I", String.format(locale, "%d KiB", AnonymousClass001.A1a(this.A01 >> 10)), -1);
        C59X c59x2 = this.A09;
        if (c59x2 != null) {
            A00(canvas, "scale", String.valueOf(c59x2), -1);
        }
        long j = this.A08;
        if (j >= 0) {
            Object[] A1b2 = C1Gc.A1b(j);
            Locale locale2 = Locale.US;
            A00(canvas, CallerInfoHelper.CREATION_TIME, String.format(locale, "%d ms", A1b2), -1);
        }
        String str = this.A0B;
        if (str != null) {
            A00(canvas, "origin", str, this.A03);
        }
        Iterator<Map.Entry<String, String>> it = this.A0C.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            A00(canvas, AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w), -1);
        }
    }

    public C14002wu() {
        A01();
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        int min = Math.min(40, Math.max(10, Math.min(rect.width() / 8, rect.height() / 9)));
        this.A0G.setTextSize(min);
        int i = min + 8;
        this.A02 = i;
        int i2 = this.A06;
        if (i2 == 80) {
            this.A02 = -i;
        }
        this.A04 = rect.left + 10;
        this.A05 = i2 == 80 ? rect.bottom - 10 : rect.top + 10 + 10;
    }
}
