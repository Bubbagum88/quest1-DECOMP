package com.facebook.push.mqtt.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public interface MqttPubAckCallback extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.mqtt.ipc.MqttPubAckCallback";

    /* loaded from: classes2.dex */
    public static abstract class Stub extends Binder implements MqttPubAckCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Parcel parcelObtain;
            Parcel parcelObtain2;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(MqttPubAckCallback.DESCRIPTOR);
                    try {
                        if (i == 1) {
                            int i3 = parcel.readInt();
                            Parcel parcelObtain3 = Parcel.obtain();
                            Parcel.obtain();
                            parcelObtain3.writeInterfaceToken(MqttPubAckCallback.DESCRIPTOR);
                            parcelObtain3.writeInt(i3);
                            throw AnonymousClass000.A0K("mRemote");
                        }
                        if (i == 2) {
                            int i4 = parcel.readInt();
                            String string = parcel.readString();
                            parcelObtain = Parcel.obtain();
                            parcelObtain2 = Parcel.obtain();
                            parcelObtain.writeInterfaceToken(MqttPubAckCallback.DESCRIPTOR);
                            parcelObtain.writeInt(i4);
                            parcelObtain.writeString(string);
                            throw AnonymousClass000.A0K("mRemote");
                        }
                        if (i == 3) {
                            int i5 = parcel.readInt();
                            Parcel parcelObtain4 = Parcel.obtain();
                            Parcel.obtain();
                            parcelObtain4.writeInterfaceToken(MqttPubAckCallback.DESCRIPTOR);
                            parcelObtain4.writeInt(i5);
                            throw AnonymousClass000.A0K("mRemote");
                        }
                    } catch (Throwable th) {
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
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
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(MqttPubAckCallback.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof MqttPubAckCallback)) ? new Proxy(iBinder) : (MqttPubAckCallback) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, MqttPubAckCallback.DESCRIPTOR);
        }
    }
}
