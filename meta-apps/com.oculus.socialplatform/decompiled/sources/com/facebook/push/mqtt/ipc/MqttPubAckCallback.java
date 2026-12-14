package com.facebook.push.mqtt.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public interface MqttPubAckCallback extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.mqtt.ipc.MqttPubAckCallback";

    public static abstract class Stub extends Binder implements MqttPubAckCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Parcel obtain;
            Parcel obtain2;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(MqttPubAckCallback.DESCRIPTOR);
                    try {
                        if (i == 1) {
                            int readInt = parcel.readInt();
                            Parcel obtain3 = Parcel.obtain();
                            Parcel.obtain();
                            obtain3.writeInterfaceToken(MqttPubAckCallback.DESCRIPTOR);
                            obtain3.writeInt(readInt);
                            throw AnonymousClass001.A0O("mRemote");
                        }
                        if (i == 2) {
                            int readInt2 = parcel.readInt();
                            String readString = parcel.readString();
                            Parcel obtain4 = Parcel.obtain();
                            Parcel.obtain();
                            obtain4.writeInterfaceToken(MqttPubAckCallback.DESCRIPTOR);
                            obtain4.writeInt(readInt2);
                            obtain4.writeString(readString);
                            throw AnonymousClass001.A0O("mRemote");
                        }
                        if (i == 3) {
                            int readInt3 = parcel.readInt();
                            obtain = Parcel.obtain();
                            obtain2 = Parcel.obtain();
                            obtain.writeInterfaceToken(MqttPubAckCallback.DESCRIPTOR);
                            obtain.writeInt(readInt3);
                            throw AnonymousClass001.A0O("mRemote");
                        }
                    } catch (Throwable th) {
                        obtain2.recycle();
                        obtain.recycle();
                        throw th;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(MqttPubAckCallback.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements MqttPubAckCallback {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static MqttPubAckCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(MqttPubAckCallback.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof MqttPubAckCallback)) ? new Proxy(iBinder) : (MqttPubAckCallback) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, MqttPubAckCallback.DESCRIPTOR);
        }
    }
}
