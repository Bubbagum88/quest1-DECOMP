package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.19w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C025219w {
    public InterfaceC02581Ae[] A00;
    public volatile /* synthetic */ int _size = 0;

    public static int A00(InterfaceC02581Ae[] interfaceC02581AeArr, int i, int i2) {
        InterfaceC02581Ae interfaceC02581Ae = interfaceC02581AeArr[i];
        Intrinsics.checkNotNull(interfaceC02581Ae);
        InterfaceC02581Ae interfaceC02581Ae2 = interfaceC02581AeArr[i2];
        Intrinsics.checkNotNull(interfaceC02581Ae2);
        return ((Comparable) interfaceC02581Ae).compareTo(interfaceC02581Ae2);
    }

    public static final void A01(C025219w c025219w, int i, int i2) {
        InterfaceC02581Ae[] interfaceC02581AeArr = c025219w.A00;
        Intrinsics.checkNotNull(interfaceC02581AeArr);
        InterfaceC02581Ae interfaceC02581Ae = interfaceC02581AeArr[i2];
        Intrinsics.checkNotNull(interfaceC02581Ae);
        InterfaceC02581Ae interfaceC02581Ae2 = interfaceC02581AeArr[i];
        Intrinsics.checkNotNull(interfaceC02581Ae2);
        interfaceC02581AeArr[i] = interfaceC02581Ae;
        interfaceC02581AeArr[i2] = interfaceC02581Ae2;
        ((RunnableC025119v) interfaceC02581Ae).A00 = i;
        ((RunnableC025119v) interfaceC02581Ae2).A00 = i2;
    }

    public final InterfaceC02581Ae A02(int i) {
        InterfaceC02581Ae[] interfaceC02581AeArr = this.A00;
        Intrinsics.checkNotNull(interfaceC02581AeArr);
        this._size--;
        if (i < this._size) {
            A01(this, i, this._size);
            int i2 = (i - 1) >> 1;
            if (i > 0 && A00(interfaceC02581AeArr, i, i2) < 0) {
                A01(this, i, i2);
                while (true) {
                    int i3 = i2;
                    if (i2 <= 0) {
                        break;
                    }
                    InterfaceC02581Ae[] interfaceC02581AeArr2 = this.A00;
                    Intrinsics.checkNotNull(interfaceC02581AeArr2);
                    i2 = (i2 - 1) >> 1;
                    if (A00(interfaceC02581AeArr2, i2, i3) <= 0) {
                        break;
                    }
                    A01(this, i3, i2);
                }
            } else {
                while (true) {
                    int i4 = (i << 1) + 1;
                    if (i4 >= this._size) {
                        break;
                    }
                    InterfaceC02581Ae[] interfaceC02581AeArr3 = this.A00;
                    Intrinsics.checkNotNull(interfaceC02581AeArr3);
                    int i5 = i4 + 1;
                    if (i5 < this._size && A00(interfaceC02581AeArr3, i5, i4) < 0) {
                        i4 = i5;
                    }
                    if (A00(interfaceC02581AeArr3, i, i4) <= 0) {
                        break;
                    }
                    A01(this, i, i4);
                    i = i4;
                }
            }
        }
        InterfaceC02581Ae interfaceC02581Ae = interfaceC02581AeArr[this._size];
        Intrinsics.checkNotNull(interfaceC02581Ae);
        RunnableC025119v runnableC025119v = (RunnableC025119v) interfaceC02581Ae;
        if (runnableC025119v.A02 == C1AM.A01) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        runnableC025119v.A02 = null;
        runnableC025119v.A00 = -1;
        interfaceC02581AeArr[this._size] = null;
        return interfaceC02581Ae;
    }
}
