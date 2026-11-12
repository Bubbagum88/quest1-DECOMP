package com.oculus.presence.realtimeinfra;

import X.AnonymousClass001;
import android.os.IBinder;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public final class IStream$Stub$Proxy implements IStream {
    public IBinder A00;

    @Override // com.oculus.presence.realtimeinfra.IStream
    public final void A1z(byte[] bArr) {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IStream.A00);
            parcelObtain.writeByteArray(bArr);
            if (!AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 2)) {
                throw new RemoteException("Method amend is unimplemented.");
            }
            parcelObtain2.readException();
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
