package X;

import com.facebook.react.bridge.ReadableMap;
import com.horcrux.svg.GroupView;
import java.util.ArrayList;

/* renamed from: X.2EE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EE {
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public double A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public C2EC A0G;
    public double[] A0H;
    public C30861dw[] A0I;
    public C30861dw[] A0J;
    public C30861dw[] A0K;
    public C30861dw[] A0L;
    public final float A0M;
    public final float A0N;
    public final float A0O;
    public final ArrayList<Integer> A0P;
    public final ArrayList<C30861dw[]> A0Q;
    public final ArrayList<Integer> A0R;
    public final ArrayList<Integer> A0S;
    public final ArrayList<C30861dw[]> A0T;
    public final ArrayList<Integer> A0U;
    public final ArrayList<C2EC> A0V;
    public final ArrayList<Integer> A0W;
    public final ArrayList<double[]> A0X;
    public final ArrayList<Integer> A0Y;
    public final ArrayList<Integer> A0Z;
    public final ArrayList<C30861dw[]> A0a;
    public final ArrayList<Integer> A0b;
    public final ArrayList<Integer> A0c;
    public final ArrayList<C30861dw[]> A0d;
    public final ArrayList<Integer> A0e;

    public C2EE(float f, float f2, float f3) {
        ArrayList<C2EC> arrayListA0t = AnonymousClass000.A0t();
        this.A0V = arrayListA0t;
        ArrayList<C30861dw[]> arrayListA0t2 = AnonymousClass000.A0t();
        this.A0a = arrayListA0t2;
        ArrayList<C30861dw[]> arrayListA0t3 = AnonymousClass000.A0t();
        this.A0d = arrayListA0t3;
        ArrayList<C30861dw[]> arrayListA0t4 = AnonymousClass000.A0t();
        this.A0Q = arrayListA0t4;
        ArrayList<C30861dw[]> arrayListA0t5 = AnonymousClass000.A0t();
        this.A0T = arrayListA0t5;
        ArrayList<double[]> arrayListA0t6 = AnonymousClass000.A0t();
        this.A0X = arrayListA0t6;
        ArrayList<Integer> arrayListA0t7 = AnonymousClass000.A0t();
        this.A0Z = arrayListA0t7;
        ArrayList<Integer> arrayListA0t8 = AnonymousClass000.A0t();
        this.A0c = arrayListA0t8;
        ArrayList<Integer> arrayListA0t9 = AnonymousClass000.A0t();
        this.A0P = arrayListA0t9;
        ArrayList<Integer> arrayListA0t10 = AnonymousClass000.A0t();
        this.A0S = arrayListA0t10;
        ArrayList<Integer> arrayListA0t11 = AnonymousClass000.A0t();
        this.A0W = arrayListA0t11;
        this.A0b = AnonymousClass000.A0t();
        this.A0e = AnonymousClass000.A0t();
        this.A0R = AnonymousClass000.A0t();
        this.A0U = AnonymousClass000.A0t();
        this.A0Y = AnonymousClass000.A0t();
        this.A02 = 12.0d;
        C2EC c2ec = C2EC.A0F;
        this.A0G = c2ec;
        C30861dw[] c30861dwArr = new C30861dw[0];
        this.A0K = c30861dwArr;
        C30861dw[] c30861dwArr2 = new C30861dw[0];
        this.A0L = c30861dwArr2;
        C30861dw[] c30861dwArr3 = new C30861dw[0];
        this.A0I = c30861dwArr3;
        C30861dw[] c30861dwArr4 = new C30861dw[0];
        this.A0J = c30861dwArr4;
        double[] dArr = {0.0d};
        this.A0H = dArr;
        this.A0C = -1;
        this.A0E = -1;
        this.A05 = -1;
        this.A07 = -1;
        this.A09 = -1;
        this.A0N = f;
        this.A0O = f2;
        this.A0M = f3;
        arrayListA0t2.add(c30861dwArr);
        arrayListA0t3.add(c30861dwArr2);
        arrayListA0t4.add(c30861dwArr3);
        arrayListA0t5.add(c30861dwArr4);
        arrayListA0t6.add(dArr);
        arrayListA0t7.add(-1);
        arrayListA0t8.add(-1);
        arrayListA0t9.add(-1);
        arrayListA0t10.add(-1);
        arrayListA0t11.add(-1);
        arrayListA0t.add(c2ec);
        A01(this);
    }

    public static void A00(ReadableMap readableMap, C2EE c2ee, GroupView groupView) {
        C2EC c2ec;
        if (c2ee.A0B <= 0) {
            while (true) {
                groupView = groupView.getParentTextRoot();
                if (groupView == null) {
                    c2ec = C2EC.A0F;
                    break;
                } else {
                    c2ec = groupView.mGlyphContext.A0G;
                    if (c2ec != C2EC.A0F) {
                        break;
                    }
                }
            }
        } else {
            c2ec = c2ee.A0G;
        }
        c2ee.A0B++;
        if (readableMap == null) {
            c2ee.A0V.add(c2ec);
            return;
        }
        C2EC c2ec2 = new C2EC(readableMap, c2ec, c2ee.A0N);
        c2ee.A02 = c2ec2.A02;
        c2ee.A0V.add(c2ec2);
        c2ee.A0G = c2ec2;
    }

    public static void A01(C2EE c2ee) {
        AnonymousClass000.A1R(c2ee.A0b, c2ee.A0D);
        AnonymousClass000.A1R(c2ee.A0e, c2ee.A0F);
        AnonymousClass000.A1R(c2ee.A0R, c2ee.A06);
        AnonymousClass000.A1R(c2ee.A0U, c2ee.A08);
        AnonymousClass000.A1R(c2ee.A0Y, c2ee.A0A);
    }

    public static void A02(ArrayList<Integer> arrayList, int i) {
        while (i >= 0) {
            arrayList.set(i, Integer.valueOf(AnonymousClass002.A0J(arrayList, i) + 1));
            i--;
        }
    }

    public final double A03() {
        A02(this.A0c, this.A0F);
        int i = this.A0E + 1;
        C30861dw[] c30861dwArr = this.A0L;
        if (i < c30861dwArr.length) {
            this.A01 = 0.0d;
            this.A0E = i;
            this.A04 = AbstractC30871dx.A00(c30861dwArr[i], this.A0M, this.A0N, this.A02);
        }
        return this.A04;
    }

    public final double A04(double d) {
        A02(this.A0Z, this.A0D);
        int i = this.A0C + 1;
        C30861dw[] c30861dwArr = this.A0K;
        if (i < c30861dwArr.length) {
            this.A00 = 0.0d;
            this.A0C = i;
            this.A03 = AbstractC30871dx.A00(c30861dwArr[i], this.A0O, this.A0N, this.A02);
        }
        double d2 = this.A03 + d;
        this.A03 = d2;
        return d2;
    }
}
