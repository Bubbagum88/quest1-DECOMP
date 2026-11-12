package com.oculus.vrshell.privateipc;

import X.C1GO;
import X.C1H7;
import X.C24921Ft;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;

/* loaded from: classes.dex */
public final class ModalClosedIPCManager$setCallback$callback$1 extends Binder implements IModalClosedCallback {
    public final /* synthetic */ C1GO A00;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ModalClosedIPCManager$setCallback$callback$1(C1GO c1go) {
        this();
        this.A00 = c1go;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        C1H7 c1h7A00;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface("com.oculus.vrshell.privateipc.IModalClosedCallback");
                if (i == 1) {
                    C24921Ft c24921Ft = this.A00.A00.get();
                    if (c24921Ft != null && (c1h7A00 = c24921Ft.A00()) != null) {
                        c1h7A00.A0G("onModalClosed", null);
                    }
                    return true;
                }
            } else if (i == 1598968902) {
                parcel2.writeString("com.oculus.vrshell.privateipc.IModalClosedCallback");
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public ModalClosedIPCManager$setCallback$callback$1() {
        attachInterface(this, "com.oculus.vrshell.privateipc.IModalClosedCallback");
    }
}
