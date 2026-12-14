package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.2SJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SJ {
    public C2SK A00 = null;
    public C2SL A01 = null;
    public C2SQ A06 = null;
    public C2SO A04 = null;
    public C2SP A05 = null;
    public C2SN A03 = null;
    public C2SM A02 = null;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>([TT;TT;)[TT; */
    public static Object[] A01(Object obj, Object[] objArr) {
        Object[] objArr2;
        int length = objArr.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                objArr2 = (Object[]) Array.newInstance(objArr.getClass().getComponentType(), length + 1);
                if (length > 0) {
                    System.arraycopy(objArr, 0, objArr2, 1, length);
                }
                objArr2[0] = obj;
            } else if (objArr[i] != obj) {
                i++;
            } else {
                if (i == 0) {
                    return objArr;
                }
                objArr2 = (Object[]) C1Ge.A0b(objArr, length);
                System.arraycopy(objArr, 0, objArr2, 1, i);
                objArr2[0] = obj;
                int i2 = i + 1;
                int i3 = length - i2;
                if (i3 > 0) {
                    System.arraycopy(objArr, i2, objArr2, i2, i3);
                    return objArr2;
                }
            }
        }
        return objArr2;
    }

    public static <T> Iterable<T> A00(T[] tArr) {
        return new C1wU(tArr);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SK] */
    public final C2SK A02() {
        C2SK c2sk = this.A00;
        if (c2sk != null) {
            return c2sk;
        }
        ?? r0 = new C2UG<boolean[]>() { // from class: X.2SK
        };
        this.A00 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SL] */
    public final C2SL A03() {
        C2SL c2sl = this.A01;
        if (c2sl != null) {
            return c2sl;
        }
        ?? r0 = new C2UG<byte[]>() { // from class: X.2SL
        };
        this.A01 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SM] */
    public final C2SM A04() {
        C2SM c2sm = this.A02;
        if (c2sm != null) {
            return c2sm;
        }
        ?? r0 = new C2UG<double[]>() { // from class: X.2SM
        };
        this.A02 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SN] */
    public final C2SN A05() {
        C2SN c2sn = this.A03;
        if (c2sn != null) {
            return c2sn;
        }
        ?? r0 = new C2UG<float[]>() { // from class: X.2SN
        };
        this.A03 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SO] */
    public final C2SO A06() {
        C2SO c2so = this.A04;
        if (c2so != null) {
            return c2so;
        }
        ?? r0 = new C2UG<int[]>() { // from class: X.2SO
        };
        this.A04 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SP] */
    public final C2SP A07() {
        C2SP c2sp = this.A05;
        if (c2sp != null) {
            return c2sp;
        }
        ?? r0 = new C2UG<long[]>() { // from class: X.2SP
        };
        this.A05 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2SQ] */
    public final C2SQ A08() {
        C2SQ c2sq = this.A06;
        if (c2sq != null) {
            return c2sq;
        }
        ?? r0 = new C2UG<short[]>() { // from class: X.2SQ
        };
        this.A06 = r0;
        return r0;
    }
}
