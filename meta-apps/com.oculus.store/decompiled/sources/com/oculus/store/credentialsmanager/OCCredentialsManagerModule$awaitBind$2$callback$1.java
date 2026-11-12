package com.oculus.store.credentialsmanager;

import X.AnonymousClass002;
import X.C18D;
import X.InterfaceC30651db;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import com.meta.credentialsmanager.IOperationCallback;
import com.meta.credentialsmanager.OperationError;

/* loaded from: classes.dex */
public final class OCCredentialsManagerModule$awaitBind$2$callback$1 extends Binder implements IOperationCallback {
    public final /* synthetic */ InterfaceC30651db<String> A00;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public OCCredentialsManagerModule$awaitBind$2$callback$1(InterfaceC30651db<? super String> interfaceC30651db) {
        this();
        this.A00 = interfaceC30651db;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        InterfaceC30651db<String> interfaceC30651db;
        String str;
        String str2;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface("com.meta.credentialsmanager.IOperationCallback");
                if (i == 1) {
                    boolean zA1I = AnonymousClass002.A1I(parcel.readInt());
                    interfaceC30651db = this.A00;
                    if (interfaceC30651db.isActive()) {
                        str = zA1I ? "BOUND" : "BIND_REJECTED";
                        interfaceC30651db.AKw(str);
                    }
                } else if (i == 2) {
                    OperationError operationErrorCreateFromParcel = parcel.readInt() != 0 ? OperationError.CREATOR.createFromParcel(parcel) : null;
                    if (operationErrorCreateFromParcel == null || (str2 = operationErrorCreateFromParcel.A01) == null) {
                        str2 = "unknown";
                    }
                    C18D.A0C("OCCredentialsManagerModule", "bindCardForAutofill failed: %s", str2);
                    interfaceC30651db = this.A00;
                    if (interfaceC30651db.isActive()) {
                        str = "SERVICE_ERROR";
                        interfaceC30651db.AKw(str);
                    }
                }
                parcel2.writeNoException();
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString("com.meta.credentialsmanager.IOperationCallback");
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public OCCredentialsManagerModule$awaitBind$2$callback$1() {
        attachInterface(this, "com.meta.credentialsmanager.IOperationCallback");
    }
}
