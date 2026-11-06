package com.oculus.userserver.managerservice.aidl;

import X.AnonymousClass001;
import android.os.IBinder;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public final class IOculusUserManagerStable$Stub$Proxy implements IOculusUserManagerStable {
    public IBinder A00;

    @Override // com.oculus.userserver.managerservice.aidl.IOculusUserManagerStable
    public final boolean AC7(String str, String str2) {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IOculusUserManagerStable.A00);
            parcelObtain.writeString(str);
            parcelObtain.writeString(str2);
            if (!AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 37)) {
                throw new RemoteException("Method isValidPhoneNumber is unimplemented.");
            }
            parcelObtain2.readException();
            return parcelObtain2.readBoolean();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
