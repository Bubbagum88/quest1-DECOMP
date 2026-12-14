package X;

import android.graphics.Paint;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0oH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09180oH extends AbstractC09190oI {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public Paint.Cap A07;
    public Paint.Join A08;
    public C04N A09;
    public C04N A0A;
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

    public C09180oH(C09180oH c09180oH) {
        super(c09180oH);
        this.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        this.A06 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A04 = 1.0f;
        this.A05 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A07 = Paint.Cap.BUTT;
        this.A08 = Paint.Join.MITER;
        this.A02 = 4.0f;
        this.A0B = c09180oH.A0B;
        this.A0A = c09180oH.A0A;
        this.A03 = c09180oH.A03;
        this.A01 = c09180oH.A01;
        this.A09 = c09180oH.A09;
        super.A01 = ((AbstractC09190oI) c09180oH).A01;
        this.A00 = c09180oH.A00;
        this.A06 = c09180oH.A06;
        this.A04 = c09180oH.A04;
        this.A05 = c09180oH.A05;
        this.A07 = c09180oH.A07;
        this.A08 = c09180oH.A08;
        this.A02 = c09180oH.A02;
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

    public C09180oH() {
        this.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        this.A06 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A04 = 1.0f;
        this.A05 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A07 = Paint.Cap.BUTT;
        this.A08 = Paint.Join.MITER;
        this.A02 = 4.0f;
    }
}
