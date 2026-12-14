package X;

import android.graphics.Matrix;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* renamed from: X.1Go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14671Go extends AbstractC14781Gz {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public int A07;
    public String A08;
    public int[] A09;
    public final Matrix A0A;
    public final Matrix A0B;
    public final ArrayList A0C;

    public C14671Go(C0Oi c0Oi, C14671Go c14671Go) {
        AbstractC14731Gu c14761Gx;
        this.A0B = new Matrix();
        this.A0C = AnonymousClass000.A0R();
        this.A02 = RecyclerView.DECELERATION_RATE;
        this.A00 = RecyclerView.DECELERATION_RATE;
        this.A01 = RecyclerView.DECELERATION_RATE;
        this.A03 = 1.0f;
        this.A04 = 1.0f;
        this.A05 = RecyclerView.DECELERATION_RATE;
        this.A06 = RecyclerView.DECELERATION_RATE;
        Matrix matrix = new Matrix();
        this.A0A = matrix;
        this.A08 = null;
        this.A02 = c14671Go.A02;
        this.A00 = c14671Go.A00;
        this.A01 = c14671Go.A01;
        this.A03 = c14671Go.A03;
        this.A04 = c14671Go.A04;
        this.A05 = c14671Go.A05;
        this.A06 = c14671Go.A06;
        this.A09 = c14671Go.A09;
        String str = c14671Go.A08;
        this.A08 = str;
        this.A07 = c14671Go.A07;
        if (str != null) {
            c0Oi.put(str, this);
        }
        matrix.set(c14671Go.A0A);
        ArrayList arrayList = c14671Go.A0C;
        for (int i = 0; i < arrayList.size(); i++) {
            Object obj = arrayList.get(i);
            if (obj instanceof C14671Go) {
                this.A0C.add(new C14671Go(c0Oi, (C14671Go) obj));
            } else {
                if (obj instanceof C14711Gs) {
                    c14761Gx = new C14711Gs((C14711Gs) obj);
                } else {
                    if (!(obj instanceof C14761Gx)) {
                        throw AnonymousClass000.A0A("Unknown object in the tree!");
                    }
                    c14761Gx = new C14761Gx((C14761Gx) obj);
                }
                this.A0C.add(c14761Gx);
                Object obj2 = c14761Gx.A02;
                if (obj2 != null) {
                    c0Oi.put(obj2, c14761Gx);
                }
            }
        }
    }

    public static void A00(C14671Go c14671Go) {
        Matrix matrix = c14671Go.A0A;
        matrix.reset();
        matrix.postTranslate(-c14671Go.A00, -c14671Go.A01);
        matrix.postScale(c14671Go.A03, c14671Go.A04);
        matrix.postRotate(c14671Go.A02, RecyclerView.DECELERATION_RATE, RecyclerView.DECELERATION_RATE);
        matrix.postTranslate(c14671Go.A05 + c14671Go.A00, c14671Go.A06 + c14671Go.A01);
    }

    public void setPivotX(float f) {
        if (f != this.A00) {
            this.A00 = f;
            A00(this);
        }
    }

    public void setPivotY(float f) {
        if (f != this.A01) {
            this.A01 = f;
            A00(this);
        }
    }

    public void setRotation(float f) {
        if (f != this.A02) {
            this.A02 = f;
            A00(this);
        }
    }

    public void setScaleX(float f) {
        if (f != this.A03) {
            this.A03 = f;
            A00(this);
        }
    }

    public void setScaleY(float f) {
        if (f != this.A04) {
            this.A04 = f;
            A00(this);
        }
    }

    public void setTranslateX(float f) {
        if (f != this.A05) {
            this.A05 = f;
            A00(this);
        }
    }

    public void setTranslateY(float f) {
        if (f != this.A06) {
            this.A06 = f;
            A00(this);
        }
    }

    public String getGroupName() {
        return this.A08;
    }

    public Matrix getLocalMatrix() {
        return this.A0A;
    }

    public float getPivotX() {
        return this.A00;
    }

    public float getPivotY() {
        return this.A01;
    }

    public float getRotation() {
        return this.A02;
    }

    public float getScaleX() {
        return this.A03;
    }

    public float getScaleY() {
        return this.A04;
    }

    public float getTranslateX() {
        return this.A05;
    }

    public float getTranslateY() {
        return this.A06;
    }

    public C14671Go() {
        this.A0B = new Matrix();
        this.A0C = AnonymousClass000.A0R();
        this.A02 = RecyclerView.DECELERATION_RATE;
        this.A00 = RecyclerView.DECELERATION_RATE;
        this.A01 = RecyclerView.DECELERATION_RATE;
        this.A03 = 1.0f;
        this.A04 = 1.0f;
        this.A05 = RecyclerView.DECELERATION_RATE;
        this.A06 = RecyclerView.DECELERATION_RATE;
        this.A0A = new Matrix();
        this.A08 = null;
    }
}
