package kotlin;

import android.graphics.Paint;
import androidx.annotation.ColorInt;
import com.oculus.qplclient.Utils;

/* renamed from: X.47N, reason: invalid class name */
/* loaded from: classes2.dex */
public class C47N extends AbstractC165647j {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public Paint.Cap A07;
    public Paint.Join A08;
    public AnonymousClass065 A09;
    public AnonymousClass065 A0A;
    public int[] A0B;

    public float getFillAlpha() {
        return this.A00;
    }

    @ColorInt
    public int getFillColor() {
        return this.A09.A00;
    }

    public float getStrokeAlpha() {
        return this.A01;
    }

    @ColorInt
    public int getStrokeColor() {
        return this.A0A.A00;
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

    public C47N(C47N c47n) {
        super(c47n);
        this.A03 = Utils.MEMORY_PRESSURE_0;
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        this.A06 = Utils.MEMORY_PRESSURE_0;
        this.A04 = 1.0f;
        this.A05 = Utils.MEMORY_PRESSURE_0;
        this.A07 = Paint.Cap.BUTT;
        this.A08 = Paint.Join.MITER;
        this.A02 = 4.0f;
        this.A0B = c47n.A0B;
        this.A0A = c47n.A0A;
        this.A03 = c47n.A03;
        this.A01 = c47n.A01;
        this.A09 = c47n.A09;
        super.A01 = ((AbstractC165647j) c47n).A01;
        this.A00 = c47n.A00;
        this.A06 = c47n.A06;
        this.A04 = c47n.A04;
        this.A05 = c47n.A05;
        this.A07 = c47n.A07;
        this.A08 = c47n.A08;
        this.A02 = c47n.A02;
    }

    public C47N() {
        this.A03 = Utils.MEMORY_PRESSURE_0;
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        this.A06 = Utils.MEMORY_PRESSURE_0;
        this.A04 = 1.0f;
        this.A05 = Utils.MEMORY_PRESSURE_0;
        this.A07 = Paint.Cap.BUTT;
        this.A08 = Paint.Join.MITER;
        this.A02 = 4.0f;
    }
}
