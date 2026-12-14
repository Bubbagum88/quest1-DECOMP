package com.facebook.push.mqtt.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public interface MqttPublishListener extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.mqtt.ipc.MqttPublishListener";

    public static abstract class Stub extends Binder implements MqttPublishListener {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Not initialized variable reg: 2, insn: 0x0036: INVOKE (r2 I:android.os.Parcel) VIRTUAL call: android.os.Parcel.recycle():void A[MD:():void (c)] (LINE:54), block:B:18:0x0036 */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Parcel recycle;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(MqttPublishListener.DESCRIPTOR);
                    try {
                        if (i == 1) {
                            long readLong = parcel.readLong();
                            Parcel obtain = Parcel.obtain();
                            obtain.writeInterfaceToken(MqttPublishListener.DESCRIPTOR);
                            obtain.writeLong(readLong);
                            throw AnonymousClass001.A0O("mRemote");
                        }
                        if (i == 2) {
                            Parcel.obtain().writeInterfaceToken(MqttPublishListener.DESCRIPTOR);
                            throw AnonymousClass001.A0O("mRemote");
                        }
                    } catch (Throwable th) {
                        recycle.recycle();
                        throw th;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(MqttPublishListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements MqttPublishListener {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static MqttPublishListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(MqttPublishListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof MqttPublishListener)) ? new Proxy(iBinder) : (MqttPublishListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, MqttPublishListener.DESCRIPTOR);
        }
    }
}
