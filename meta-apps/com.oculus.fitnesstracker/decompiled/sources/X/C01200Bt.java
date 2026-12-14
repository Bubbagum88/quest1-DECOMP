package X;

import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.TypedValue;
import android.widget.TextView;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0Bt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01200Bt extends C0NH {
    public int A00;
    public Drawable A01;
    public TextView A02;
    public int A03;
    public int A04;
    public Uri A05;
    public ReadableMap A06;
    public String A07;
    public final AbstractC11020ri A08;
    public final C10600qr A09;
    public final Object A0A;

    @Override // X.C0NH
    public final void A02() {
        this.A09.A06();
    }

    @Override // X.C0NH
    public final void A03() {
        this.A09.A07();
    }

    @Override // X.C0NH
    public final void A04() {
        this.A09.A06();
    }

    @Override // X.C0NH
    public final void A05() {
        this.A09.A07();
    }

    @Override // android.text.style.ReplacementSpan
    public final void draw(Canvas canvas, CharSequence charSequence, int i, int i2, float f, int i3, int i4, int i5, Paint paint) {
        if (this.A01 == null) {
            C05750dj A00 = C05750dj.A00(C143712n.A00(this.A05), this.A06);
            C10600qr c10600qr = this.A09;
            ((C08760nX) c10600qr.A05()).A0E(A00(this.A07));
            AbstractC11020ri abstractC11020ri = this.A08;
            abstractC11020ri.A01();
            abstractC11020ri.A04(c10600qr.A04());
            abstractC11020ri.A05(this.A0A);
            abstractC11020ri.A06(A00);
            c10600qr.A08(abstractC11020ri.A00());
            abstractC11020ri.A01();
            Drawable A03 = c10600qr.A03();
            this.A01 = A03;
            A03.setBounds(0, 0, this.A04, this.A00);
            int i6 = this.A03;
            if (i6 != 0) {
                this.A01.setColorFilter(i6, PorterDuff.Mode.SRC_IN);
            }
            this.A01.setCallback(this.A02);
        }
        canvas.save();
        canvas.translate(f, ((i4 + ((int) paint.descent())) - (((int) (paint.descent() - paint.ascent())) >> 1)) - ((this.A01.getBounds().bottom - this.A01.getBounds().top) >> 1));
        this.A01.draw(canvas);
        canvas.restore();
    }

    @Override // android.text.style.ReplacementSpan
    public final int getSize(Paint paint, CharSequence charSequence, int i, int i2, Paint.FontMetricsInt fontMetricsInt) {
        if (fontMetricsInt != null) {
            int i3 = -this.A00;
            fontMetricsInt.ascent = i3;
            fontMetricsInt.descent = 0;
            fontMetricsInt.top = i3;
            fontMetricsInt.bottom = 0;
        }
        return this.A04;
    }

    public C01200Bt(Resources resources, Uri uri, AbstractC11020ri abstractC11020ri, ReadableMap readableMap, Object obj, String str, int i, int i2, int i3) {
        this.A09 = new C10600qr(C08790na.A00(resources).A01());
        this.A08 = abstractC11020ri;
        this.A0A = obj;
        this.A03 = i3;
        this.A05 = uri == null ? Uri.EMPTY : uri;
        this.A06 = readableMap;
        this.A04 = (int) TypedValue.applyDimension(1, i2, C0C2.A01);
        this.A00 = (int) C0C2.A02(i);
        this.A07 = str;
    }

    public static C15e A00(String str) {
        return AnonymousClass008.A01(str);
    }
}
