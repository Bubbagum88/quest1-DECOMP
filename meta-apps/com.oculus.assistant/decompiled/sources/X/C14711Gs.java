package X;

import android.graphics.Paint;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1Gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14711Gs extends AbstractC14731Gu {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public Paint.Cap A07;
    public Paint.Join A08;
    public C03s A09;
    public C03s A0A;
    public int[] A0B;

    public int getFillColor() {
        return this.A09.A00;
    }

    public int getStrokeColor() {
        return this.A0A.A00;
    }

    public void setFillAlpha(float f) {
        this.A00 = f;
    }

    public void setFillColor(int i) {
        this.A09.A00 = i;
    }

    public void setStrokeAlpha(float f) {
        this.A01 = f;
    }

    public void setStrokeColor(int i) {
        this.A0A.A00 = i;
    }

    public void setStrokeWidth(float f) {
        this.A03 = f;
    }

    public void setTrimPathEnd(float f) {
        this.A04 = f;
    }

    public void setTrimPathOffset(float f) {
        this.A05 = f;
    }

    public void setTrimPathStart(float f) {
        this.A06 = f;
    }

    public C14711Gs() {
        this.A03 = RecyclerView.DECELERATION_RATE;
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        this.A06 = RecyclerView.DECELERATION_RATE;
        this.A04 = 1.0f;
        this.A05 = RecyclerView.DECELERATION_RATE;
        this.A07 = Paint.Cap.BUTT;
        this.A08 = Paint.Join.MITER;
        this.A02 = 4.0f;
    }

    public float getFillAlpha() {
        return this.A00;
    }

    public float getStrokeAlpha() {
        return this.A01;
    }

    public float getStrokeWidth() {
        return this.A03;
    }

    public float getTrimPathEnd() {
        return this.A04;
    }

    public float getTrimPathOffset() {
        return this.A05;
    }

    public float getTrimPathStart() {
        return this.A06;
    }

    public C14711Gs(C14711Gs c14711Gs) {
        super(c14711Gs);
        this.A03 = RecyclerView.DECELERATION_RATE;
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        this.A06 = RecyclerView.DECELERATION_RATE;
        this.A04 = 1.0f;
        this.A05 = RecyclerView.DECELERATION_RATE;
        this.A07 = Paint.Cap.BUTT;
        this.A08 = Paint.Join.MITER;
        this.A02 = 4.0f;
        this.A0B = c14711Gs.A0B;
        this.A0A = c14711Gs.A0A;
        this.A03 = c14711Gs.A03;
        this.A01 = c14711Gs.A01;
        this.A09 = c14711Gs.A09;
        super.A01 = ((AbstractC14731Gu) c14711Gs).A01;
        this.A00 = c14711Gs.A00;
        this.A06 = c14711Gs.A06;
        this.A04 = c14711Gs.A04;
        this.A05 = c14711Gs.A05;
        this.A07 = c14711Gs.A07;
        this.A08 = c14711Gs.A08;
        this.A02 = c14711Gs.A02;
    }
}
