package com.facebook.push.mqtt.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.facebook.push.mqtt.ipc.MqttPubAckCallback;
import com.facebook.push.mqtt.ipc.MqttPublishListener;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.util.ArrayList;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public interface IMqttPushService extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.mqtt.ipc.IMqttPushService";

    public static abstract class Stub extends Binder implements IMqttPushService {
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
                    parcel.enforceInterface(IMqttPushService.DESCRIPTOR);
                    try {
                        switch (i) {
                            case 1:
                                Parcel parcelObtain3 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain3.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass000.A0K("mRemote");
                            case 2:
                                Parcel parcelObtain4 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain4.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass000.A0K("mRemote");
                            case 3:
                                long j = parcel.readLong();
                                Parcel parcelObtain5 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain5.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain5.writeLong(j);
                                throw AnonymousClass000.A0K("mRemote");
                            case 4:
                                ArrayList arrayListCreateTypedArrayList = parcel.createTypedArrayList(SubscribeTopic.CREATOR);
                                int i3 = parcel.readInt();
                                Parcel parcelObtain6 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain6.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain6.writeTypedList(arrayListCreateTypedArrayList);
                                parcelObtain6.writeInt(i3);
                                throw AnonymousClass000.A0K("mRemote");
                            case 5:
                                String string = parcel.readString();
                                byte[] bArrCreateByteArray = parcel.createByteArray();
                                int i4 = parcel.readInt();
                                MqttPublishListener mqttPublishListenerAsInterface = MqttPublishListener.Stub.asInterface(parcel.readStrongBinder());
                                Parcel parcelObtain7 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain7.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain7.writeString(string);
                                parcelObtain7.writeByteArray(bArrCreateByteArray);
                                parcelObtain7.writeInt(i4);
                                parcelObtain7.writeStrongInterface(mqttPublishListenerAsInterface);
                                throw AnonymousClass000.A0K("mRemote");
                            case 6:
                                String string2 = parcel.readString();
                                byte[] bArrCreateByteArray2 = parcel.createByteArray();
                                long j2 = parcel.readLong();
                                MqttPublishListener mqttPublishListenerAsInterface2 = MqttPublishListener.Stub.asInterface(parcel.readStrongBinder());
                                long j3 = parcel.readLong();
                                Parcel parcelObtain8 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain8.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain8.writeString(string2);
                                parcelObtain8.writeByteArray(bArrCreateByteArray2);
                                parcelObtain8.writeLong(j2);
                                parcelObtain8.writeStrongInterface(mqttPublishListenerAsInterface2);
                                parcelObtain8.writeLong(j3);
                                throw AnonymousClass000.A0K("mRemote");
                            case 7:
                                String string3 = parcel.readString();
                                byte[] bArrCreateByteArray3 = parcel.createByteArray();
                                long j4 = parcel.readLong();
                                MqttPublishListener mqttPublishListenerAsInterface3 = MqttPublishListener.Stub.asInterface(parcel.readStrongBinder());
                                long j5 = parcel.readLong();
                                String string4 = parcel.readString();
                                Parcel parcelObtain9 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain9.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain9.writeString(string3);
                                parcelObtain9.writeByteArray(bArrCreateByteArray3);
                                parcelObtain9.writeLong(j4);
                                parcelObtain9.writeStrongInterface(mqttPublishListenerAsInterface3);
                                parcelObtain9.writeLong(j5);
                                parcelObtain9.writeString(string4);
                                throw AnonymousClass000.A0K("mRemote");
                            case 8:
                                String string5 = parcel.readString();
                                byte[] bArrCreateByteArray4 = parcel.createByteArray();
                                int i5 = parcel.readInt();
                                MqttPubAckCallback mqttPubAckCallbackAsInterface = MqttPubAckCallback.Stub.asInterface(parcel.readStrongBinder());
                                Parcel parcelObtain10 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain10.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain10.writeString(string5);
                                parcelObtain10.writeByteArray(bArrCreateByteArray4);
                                parcelObtain10.writeInt(i5);
                                parcelObtain10.writeStrongInterface(mqttPubAckCallbackAsInterface);
                                throw AnonymousClass000.A0K("mRemote");
                            case 9:
                                String string6 = parcel.readString();
                                byte[] bArrCreateByteArray5 = parcel.createByteArray();
                                long j6 = parcel.readLong();
                                MqttPubAckCallback mqttPubAckCallbackAsInterface2 = MqttPubAckCallback.Stub.asInterface(parcel.readStrongBinder());
                                Parcel parcelObtain11 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain11.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                parcelObtain11.writeString(string6);
                                parcelObtain11.writeByteArray(bArrCreateByteArray5);
                                parcelObtain11.writeLong(j6);
                                parcelObtain11.writeStrongInterface(mqttPubAckCallbackAsInterface2);
                                throw AnonymousClass000.A0K("mRemote");
                            case 10:
                                Parcel parcelObtain12 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain12.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass000.A0K("mRemote");
                            case 11:
                                Parcel parcelObtain13 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain13.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass000.A0K("mRemote");
                            case 12:
                                parcelObtain = Parcel.obtain();
                                parcelObtain2 = Parcel.obtain();
                                parcelObtain.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass000.A0K("mRemote");
                        }
                    } catch (Throwable th) {
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                        throw th;
                    }
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IMqttPushService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IMqttPushService {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IMqttPushService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMqttPushService.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMqttPushService)) ? new Proxy(iBinder) : (IMqttPushService) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMqttPushService.DESCRIPTOR);
        }
    }
}
