package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.sdk.NativeApiManager;
import com.oculus.presence.sdk.ServiceApiManager$1;
import com.oculus.presence.stable.IPresenceServiceApi;
import kotlin.C0147Ms;
import kotlin.C0155Nf;
import kotlin.C0226Ta;
import kotlin.TU;

/* loaded from: classes2.dex */
public interface IApiStatusListener extends IInterface {

    public static abstract class Stub extends Binder implements IApiStatusListener {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.oculus.presence.IApiStatusListener");
                    if (i == 1) {
                        TU tu = ((ServiceApiManager$1) this).A00;
                        synchronized (tu.A08) {
                            if (!tu.A03) {
                                IPresenceServiceApi iPresenceServiceApi = tu.A02;
                                if (iPresenceServiceApi == null) {
                                    C0147Ms.A03("api is ready but mApi is null", new Object[0]);
                                } else {
                                    try {
                                        C0155Nf.A00(iPresenceServiceApi.A0y());
                                    } catch (RemoteException e) {
                                        C0147Ms.A02("ID anonymization unavailable", e);
                                    }
                                    C0226Ta c0226Ta = tu.A01;
                                    IPresenceServiceApi iPresenceServiceApi2 = tu.A02;
                                    NativeApiManager nativeApiManager = c0226Ta.A00;
                                    synchronized (nativeApiManager.A02) {
                                        long j = nativeApiManager.A00;
                                        if (j != 0) {
                                            NativeApiManager.nativeOnApiAvailable(j, iPresenceServiceApi2.asBinder());
                                        }
                                    }
                                    tu.A03 = true;
                                }
                            }
                        }
                        return true;
                    }
                    if (i == 2) {
                        TU.A00(((ServiceApiManager$1) this).A00);
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString("com.oculus.presence.IApiStatusListener");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public Stub() {
            attachInterface(this, "com.oculus.presence.IApiStatusListener");
        }
    }
}
