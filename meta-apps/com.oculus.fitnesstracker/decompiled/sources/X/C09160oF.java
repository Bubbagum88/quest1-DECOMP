package X;

import android.graphics.Matrix;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.ArrayList;

/* renamed from: X.0oF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09160oF extends AbstractC09220oL {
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

    public C09160oF(C0TT c0tt, C09160oF c09160oF) {
        AbstractC09190oI c09200oJ;
        this.A0B = new Matrix();
        this.A0C = AnonymousClass000.A0i();
        this.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A03 = 1.0f;
        this.A04 = 1.0f;
        this.A05 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A06 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        Matrix matrix = new Matrix();
        this.A0A = matrix;
        this.A08 = null;
        this.A02 = c09160oF.A02;
        this.A00 = c09160oF.A00;
        this.A01 = c09160oF.A01;
        this.A03 = c09160oF.A03;
        this.A04 = c09160oF.A04;
        this.A05 = c09160oF.A05;
        this.A06 = c09160oF.A06;
        this.A09 = c09160oF.A09;
        String str = c09160oF.A08;
        this.A08 = str;
        this.A07 = c09160oF.A07;
        if (str != null) {
            c0tt.put(str, this);
        }
        matrix.set(c09160oF.A0A);
        ArrayList arrayList = c09160oF.A0C;
        for (int i = 0; i < arrayList.size(); i++) {
            Object obj = arrayList.get(i);
            if (obj instanceof C09160oF) {
                this.A0C.add(new C09160oF(c0tt, (C09160oF) obj));
            } else {
                if (obj instanceof C09180oH) {
                    c09200oJ = new C09180oH((C09180oH) obj);
                } else {
                    if (!(obj instanceof C09200oJ)) {
                        throw AnonymousClass000.A0G("Unknown object in the tree!");
                    }
                    c09200oJ = new C09200oJ((C09200oJ) obj);
                }
                this.A0C.add(c09200oJ);
                Object obj2 = c09200oJ.A02;
                if (obj2 != null) {
                    c0tt.put(obj2, c09200oJ);
                }
            }
        }
    }

    public static void A00(C09160oF c09160oF) {
        Matrix matrix = c09160oF.A0A;
        matrix.reset();
        matrix.postTranslate(-c09160oF.A00, -c09160oF.A01);
        matrix.postScale(c09160oF.A03, c09160oF.A04);
        matrix.postRotate(c09160oF.A02, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        matrix.postTranslate(c09160oF.A05 + c09160oF.A00, c09160oF.A06 + c09160oF.A01);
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

    public C09160oF() {
        this.A0B = new Matrix();
        this.A0C = AnonymousClass000.A0i();
        this.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A03 = 1.0f;
        this.A04 = 1.0f;
        this.A05 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A06 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A0A = new Matrix();
        this.A08 = null;
    }
}
