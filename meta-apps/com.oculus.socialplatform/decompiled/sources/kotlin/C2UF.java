package kotlin;

import java.lang.reflect.Array;
import java.util.List;

/* renamed from: X.2UF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2UF {
    public int A00;
    public C2UI A01;
    public C2UI A02;
    public Object[] A03;

    private final void A00(Object[] objArr, int i, int i2, Object obj) {
        int i3 = 0;
        for (C2UI c2ui = this.A01; c2ui != null; c2ui = c2ui.A00) {
            Object[] objArr2 = c2ui.A01;
            int length = objArr2.length;
            System.arraycopy(objArr2, 0, obj, i3, length);
            i3 += length;
        }
        System.arraycopy(objArr, 0, obj, i3, i2);
        int i4 = i3 + i2;
        if (i4 != i) {
            throw AnonymousClass001.A0N(C03K.A0A("Should have gotten ", " entries, got ", i, i4));
        }
    }

    public final int A01() {
        Object[] objArr = this.A03;
        if (objArr == null) {
            return 0;
        }
        return objArr.length;
    }

    /* JADX WARN: Incorrect types in method signature: ([Ljava/lang/Object;ILjava/util/List<Ljava/lang/Object;>;)V */
    public final void A02(List list, Object[] objArr, int i) {
        int i2;
        C2UI c2ui = this.A01;
        while (true) {
            i2 = 0;
            if (c2ui == null) {
                break;
            }
            Object[] objArr2 = c2ui.A01;
            int length = objArr2.length;
            while (i2 < length) {
                list.add(objArr2[i2]);
                i2++;
            }
            c2ui = c2ui.A00;
        }
        while (i2 < i) {
            list.add(objArr[i2]);
            i2++;
        }
    }

    public final Object[] A03() {
        C2UI c2ui = this.A02;
        if (c2ui != null) {
            this.A03 = c2ui.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object[] objArr = this.A03;
        return objArr == null ? new Object[12] : objArr;
    }

    public final Object[] A04(Object[] objArr) {
        C2UI c2ui = new C2UI(objArr);
        if (this.A01 == null) {
            this.A02 = c2ui;
            this.A01 = c2ui;
        } else {
            C2UI c2ui2 = this.A02;
            if (c2ui2.A00 != null) {
                throw new IllegalStateException();
            }
            c2ui2.A00 = c2ui;
            this.A02 = c2ui;
        }
        int length = objArr.length;
        this.A00 += length;
        int i = length + length;
        if (length >= 16384) {
            i = (length >> 2) + length;
        }
        return new Object[i];
    }

    public final Object[] A05(Object[] objArr, int i) {
        int i2 = this.A00 + i;
        Object[] objArr2 = new Object[i2];
        A00(objArr, i2, i, objArr2);
        return objArr2;
    }

    public final <T> T[] A06(Object[] objArr, int i, Class<T> cls) {
        int i2 = this.A00 + i;
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) cls, i2));
        A00(objArr, i2, i, tArr);
        C2UI c2ui = this.A02;
        if (c2ui != null) {
            this.A03 = c2ui.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        return tArr;
    }
}
