package X;

import android.graphics.drawable.Drawable;

/* renamed from: X.2AT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AT implements InterfaceC44762Bv {
    public final InterfaceC44762Bv[] A00;

    public C2AT(InterfaceC44762Bv... interfaceC44762BvArr) {
        this.A00 = interfaceC44762BvArr;
    }

    @Override // X.InterfaceC44762Bv
    public final void AEU(Drawable drawable, Throwable th, long j) {
        InterfaceC44762Bv[] interfaceC44762BvArr = this.A00;
        int i = 0;
        do {
            InterfaceC44762Bv interfaceC44762Bv = interfaceC44762BvArr[i];
            if (interfaceC44762Bv != null) {
                interfaceC44762Bv.AEU(drawable, th, j);
            }
            i++;
        } while (i < 2);
    }

    @Override // X.InterfaceC44762Bv
    public final void AEY(Drawable drawable, C2CZ c2cz, int i, long j) {
        InterfaceC44762Bv[] interfaceC44762BvArr = this.A00;
        int i2 = 0;
        do {
            InterfaceC44762Bv interfaceC44762Bv = interfaceC44762BvArr[i2];
            if (interfaceC44762Bv != null) {
                interfaceC44762Bv.AEY(drawable, c2cz, i, j);
            }
            i2++;
        } while (i2 < 2);
    }

    @Override // X.InterfaceC44762Bv
    public final void AHW(Object obj, long j) {
        InterfaceC44762Bv[] interfaceC44762BvArr = this.A00;
        int i = 0;
        do {
            InterfaceC44762Bv interfaceC44762Bv = interfaceC44762BvArr[i];
            if (interfaceC44762Bv != null) {
                interfaceC44762Bv.AHW(obj, j);
            }
            i++;
        } while (i < 2);
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C2AT) {
                InterfaceC44762Bv[] interfaceC44762BvArr = ((C2AT) obj).A00;
                InterfaceC44762Bv[] interfaceC44762BvArr2 = this.A00;
                int i = 0;
                while (C12060fs.areEqual(interfaceC44762BvArr2[i], interfaceC44762BvArr[i])) {
                    i++;
                    if (i < 2) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        InterfaceC44762Bv[] interfaceC44762BvArr = this.A00;
        return (AnonymousClass002.A0B(interfaceC44762BvArr[0]) * 31) + AnonymousClass002.A0B(interfaceC44762BvArr[1]);
    }
}
