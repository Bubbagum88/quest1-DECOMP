package X;

/* renamed from: X.0lX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08040lX {
    public InterfaceC10030qR[] A00;
    public volatile /* synthetic */ int _size = 0;

    public static int A00(InterfaceC10030qR[] interfaceC10030qRArr, int i, int i2) {
        InterfaceC10030qR interfaceC10030qR = interfaceC10030qRArr[i];
        C02940Rv.A06(interfaceC10030qR);
        InterfaceC10030qR interfaceC10030qR2 = interfaceC10030qRArr[i2];
        C02940Rv.A06(interfaceC10030qR2);
        return ((Comparable) interfaceC10030qR).compareTo(interfaceC10030qR2);
    }

    public static final void A01(C08040lX c08040lX, int i, int i2) {
        InterfaceC10030qR[] interfaceC10030qRArr = c08040lX.A00;
        C02940Rv.A06(interfaceC10030qRArr);
        InterfaceC10030qR interfaceC10030qR = interfaceC10030qRArr[i2];
        C02940Rv.A06(interfaceC10030qR);
        InterfaceC10030qR interfaceC10030qR2 = interfaceC10030qRArr[i];
        C02940Rv.A06(interfaceC10030qR2);
        interfaceC10030qRArr[i] = interfaceC10030qR;
        interfaceC10030qRArr[i2] = interfaceC10030qR2;
        ((C0lW) interfaceC10030qR).A00 = i;
        ((C0lW) interfaceC10030qR2).A00 = i2;
    }

    public final InterfaceC10030qR A02(int i) {
        InterfaceC10030qR[] interfaceC10030qRArr = this.A00;
        C02940Rv.A06(interfaceC10030qRArr);
        this._size--;
        if (i < this._size) {
            A01(this, i, this._size);
            int i2 = (i - 1) >> 1;
            if (i > 0 && A00(interfaceC10030qRArr, i, i2) < 0) {
                A01(this, i, i2);
                while (true) {
                    int i3 = i2;
                    if (i2 <= 0) {
                        break;
                    }
                    InterfaceC10030qR[] interfaceC10030qRArr2 = this.A00;
                    C02940Rv.A06(interfaceC10030qRArr2);
                    i2 = (i2 - 1) >> 1;
                    if (A00(interfaceC10030qRArr2, i2, i3) <= 0) {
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
                    InterfaceC10030qR[] interfaceC10030qRArr3 = this.A00;
                    C02940Rv.A06(interfaceC10030qRArr3);
                    int i5 = i4 + 1;
                    if (i5 < this._size && A00(interfaceC10030qRArr3, i5, i4) < 0) {
                        i4 = i5;
                    }
                    if (A00(interfaceC10030qRArr3, i, i4) <= 0) {
                        break;
                    }
                    A01(this, i, i4);
                    i = i4;
                }
            }
        }
        InterfaceC10030qR interfaceC10030qR = interfaceC10030qRArr[this._size];
        C02940Rv.A06(interfaceC10030qR);
        C0lW c0lW = (C0lW) interfaceC10030qR;
        if (c0lW.A02 == C08390mA.A01) {
            throw AnonymousClass000.A09("Failed requirement.".toString());
        }
        c0lW.A02 = null;
        c0lW.A00 = -1;
        interfaceC10030qRArr[this._size] = null;
        return interfaceC10030qR;
    }
}
