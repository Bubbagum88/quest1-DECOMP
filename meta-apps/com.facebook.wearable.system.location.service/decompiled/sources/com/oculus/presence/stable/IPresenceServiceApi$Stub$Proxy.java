package com.oculus.presence.stable;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.IIdAnonymizer$Stub$Proxy;

/* loaded from: classes2.dex */
public class IPresenceServiceApi$Stub$Proxy implements IPresenceServiceApi {
    public IBinder A00;

    public IPresenceServiceApi$Stub$Proxy(IBinder iBinder) {
        this.A00 = iBinder;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.presence.stable.IPresenceServiceApi
    public final IIdAnonymizer$Stub$Proxy A0y() throws RemoteException {
        IIdAnonymizer$Stub$Proxy iIdAnonymizer$Stub$Proxy;
        Parcel obtain = Parcel.obtain();
        Parcel obtain2 = Parcel.obtain();
        try {
            obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
            this.A00.transact(13, obtain, obtain2, 0);
            obtain2.readException();
            final IBinder readStrongBinder = obtain2.readStrongBinder();
            if (readStrongBinder == null) {
                iIdAnonymizer$Stub$Proxy = 0;
            } else {
                IInterface queryLocalInterface = readStrongBinder.queryLocalInterface("com.oculus.presence.IIdAnonymizer");
                iIdAnonymizer$Stub$Proxy = (queryLocalInterface == null || !(queryLocalInterface instanceof IIdAnonymizer$Stub$Proxy)) ? new IInterface(readStrongBinder) { // from class: com.oculus.presence.IIdAnonymizer$Stub$Proxy
                    public IBinder A00;

                    {
                        this.A00 = readStrongBinder;
                    }

                    @Override // android.os.IInterface
                    public final IBinder asBinder() {
                        return this.A00;
                    }
                } : (IIdAnonymizer$Stub$Proxy) queryLocalInterface;
            }
            return iIdAnonymizer$Stub$Proxy;
        } finally {
            obtain2.recycle();
            obtain.recycle();
        }
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
