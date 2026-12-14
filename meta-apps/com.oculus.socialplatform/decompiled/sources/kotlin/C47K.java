package kotlin;

import android.graphics.Matrix;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;

/* renamed from: X.47K, reason: invalid class name */
/* loaded from: classes2.dex */
public class C47K extends AnonymousClass486 {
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
    public final ArrayList<AnonymousClass486> A0C;

    /* JADX WARN: Incorrect types in method signature: (LX/47K;LX/0wx<Ljava/lang/String;Ljava/lang/Object;>;)V */
    public C47K(C0wx c0wx, C47K c47k) {
        AbstractC165647j anonymousClass481;
        this.A0B = new Matrix();
        this.A0C = AnonymousClass001.A0m();
        this.A02 = Utils.MEMORY_PRESSURE_0;
        this.A00 = Utils.MEMORY_PRESSURE_0;
        this.A01 = Utils.MEMORY_PRESSURE_0;
        this.A03 = 1.0f;
        this.A04 = 1.0f;
        this.A05 = Utils.MEMORY_PRESSURE_0;
        this.A06 = Utils.MEMORY_PRESSURE_0;
        Matrix matrix = new Matrix();
        this.A0A = matrix;
        this.A08 = null;
        this.A02 = c47k.A02;
        this.A00 = c47k.A00;
        this.A01 = c47k.A01;
        this.A03 = c47k.A03;
        this.A04 = c47k.A04;
        this.A05 = c47k.A05;
        this.A06 = c47k.A06;
        this.A09 = c47k.A09;
        String str = c47k.A08;
        this.A08 = str;
        this.A07 = c47k.A07;
        if (str != null) {
            c0wx.put(str, this);
        }
        matrix.set(c47k.A0A);
        ArrayList<AnonymousClass486> arrayList = c47k.A0C;
        for (int i = 0; i < arrayList.size(); i++) {
            AnonymousClass486 anonymousClass486 = arrayList.get(i);
            if (anonymousClass486 instanceof C47K) {
                this.A0C.add(new C47K(c0wx, (C47K) anonymousClass486));
            } else {
                if (anonymousClass486 instanceof C47N) {
                    anonymousClass481 = new C47N((C47N) anonymousClass486);
                } else {
                    if (!(anonymousClass486 instanceof AnonymousClass481)) {
                        throw AnonymousClass001.A0N("Unknown object in the tree!");
                    }
                    anonymousClass481 = new AnonymousClass481((AnonymousClass481) anonymousClass486);
                }
                this.A0C.add(anonymousClass481);
                String str2 = anonymousClass481.A02;
                if (str2 != null) {
                    c0wx.put(str2, anonymousClass481);
                }
            }
        }
    }

    public static void A00(C47K c47k) {
        Matrix matrix = c47k.A0A;
        matrix.reset();
        matrix.postTranslate(-c47k.A00, -c47k.A01);
        matrix.postScale(c47k.A03, c47k.A04);
        matrix.postRotate(c47k.A02, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0);
        matrix.postTranslate(c47k.A05 + c47k.A00, c47k.A06 + c47k.A01);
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

    public C47K() {
        this.A0B = new Matrix();
        this.A0C = AnonymousClass001.A0m();
        this.A02 = Utils.MEMORY_PRESSURE_0;
        this.A00 = Utils.MEMORY_PRESSURE_0;
        this.A01 = Utils.MEMORY_PRESSURE_0;
        this.A03 = 1.0f;
        this.A04 = 1.0f;
        this.A05 = Utils.MEMORY_PRESSURE_0;
        this.A06 = Utils.MEMORY_PRESSURE_0;
        this.A0A = new Matrix();
        this.A08 = null;
    }
}
