package X;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.Pair;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.29A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29A extends Drawable {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public boolean A07;
    public final LinkedHashMap<String, Pair<String, Integer>> A08;
    public final int A09;
    public final Paint A0A;
    public final String A0B;

    public C29A(String str) {
        this.A0B = str;
        this.A09 = -16711936;
        this.A07 = true;
        this.A08 = AnonymousClass000.A0y();
        this.A0A = new Paint(1);
        this.A01 = 4;
        this.A08.clear();
        this.A01 = 4;
        invalidateSelf();
    }

    public static void A00(Canvas canvas, Paint paint, Drawable drawable, int i) {
        paint.setColor(i);
        canvas.drawRect(drawable.getBounds().left, drawable.getBounds().top, drawable.getBounds().right, drawable.getBounds().bottom, paint);
    }

    private final void A01(Canvas canvas, String str, String str2, int i) {
        C12060fs.A0V(str, str2);
        String strA0G = AbstractC10410d4.A0G(str, ": ");
        Paint paint = this.A0A;
        float fMeasureText = paint.measureText(strA0G);
        float fMeasureText2 = paint.measureText(str2);
        paint.setColor(1711276032);
        int i2 = this.A02;
        int i3 = this.A03;
        canvas.drawRect(i2 - 2, i3 + 4, i2 + fMeasureText + fMeasureText2 + 2.0f, (i3 - this.A04) + 4, paint);
        paint.setColor(-1);
        canvas.drawText(strA0G, this.A02, this.A03, paint);
        paint.setColor(i);
        canvas.drawText(str2, this.A02 + fMeasureText, this.A03, paint);
        this.A03 += this.A04;
    }

    private final void A02(Rect rect) {
        LinkedHashMap<String, Pair<String, Integer>> linkedHashMap = this.A08;
        if (linkedHashMap.isEmpty() || this.A01 <= 0) {
            return;
        }
        int iMin = Math.min(72, Math.max(9, Math.min(rect.width() / this.A01, rect.height() / linkedHashMap.size())));
        this.A0A.setTextSize(iMin);
        this.A04 = iMin + 4;
        this.A05 = rect.left + 10;
        this.A06 = rect.top + 10 + iMin;
    }

    public final void A03(String str, String str2, int i) {
        C12060fs.A0P(str2, 1);
        this.A08.put(str, AnonymousClass002.A0a(str2, i));
        this.A01 = Math.max(str2.length(), this.A01);
        Rect bounds = getBounds();
        C12060fs.A0L(bounds);
        A02(bounds);
    }

    @Override // android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        Paint paint = this.A0A;
        paint.setStyle(Paint.Style.STROKE);
        paint.setStrokeWidth(2.0f);
        A00(canvas, paint, this, -26624);
        Paint.Style style = Paint.Style.FILL;
        paint.setStyle(style);
        A00(canvas, paint, this, this.A00);
        paint.setStyle(style);
        paint.setStrokeWidth(0.0f);
        paint.setColor(-1);
        this.A02 = this.A05;
        this.A03 = this.A06;
        if (this.A07) {
            A01(canvas, "Vito", this.A0B, this.A09);
        }
        Iterator itA0u = AnonymousClass001.A0u(this.A08);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            String strA0m = AnonymousClass001.A0m(entryA0x);
            Pair pair = (Pair) entryA0x.getValue();
            Object obj = pair.first;
            C12060fs.A0K(obj);
            Object obj2 = pair.second;
            C12060fs.A0K(obj2);
            A01(canvas, strA0m, (String) obj, AnonymousClass001.A0B(obj2));
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public final void onBoundsChange(Rect rect) {
        C12060fs.A0P(rect, 0);
        super.onBoundsChange(rect);
        A02(rect);
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
    }

    @Override // android.graphics.drawable.Drawable
    public final void setColorFilter(ColorFilter colorFilter) {
    }

    public C29A() {
        this("");
    }
}
