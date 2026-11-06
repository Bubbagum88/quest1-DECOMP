package androidx.room;

import X.AbstractC30911e2;
import X.C12060fs;
import X.C12X;
import X.C31101eR;
import X.C31501fB;
import X.C33851jR;
import X.InterfaceC17170qF;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;

/* loaded from: classes.dex */
public final class MultiInstanceInvalidationClient$invalidationCallback$1 extends Binder implements IMultiInstanceInvalidationCallback {
    public final /* synthetic */ C33851jR A00;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MultiInstanceInvalidationClient$invalidationCallback$1(C33851jR c33851jR) {
        this();
        this.A00 = c33851jR;
    }

    @Override // androidx.room.IMultiInstanceInvalidationCallback
    public final void AEw(String[] strArr) {
        C12060fs.A0P(strArr, 0);
        C33851jR c33851jR = this.A00;
        AbstractC30911e2.A03(new C12X((Object) strArr, (C31501fB) c33851jR, (C31101eR) null, (InterfaceC17170qF<? super C12X>) 1), c33851jR.A08);
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        String str = IMultiInstanceInvalidationCallback.A00;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface(str);
                if (i == 1) {
                    AEw(parcel.createStringArray());
                    return true;
                }
            } else if (i == 1598968902) {
                parcel2.writeString(str);
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public MultiInstanceInvalidationClient$invalidationCallback$1() {
        attachInterface(this, IMultiInstanceInvalidationCallback.A00);
    }
}
