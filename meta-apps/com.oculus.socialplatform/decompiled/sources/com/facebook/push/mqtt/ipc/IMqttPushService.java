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
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public interface IMqttPushService extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.mqtt.ipc.IMqttPushService";

    public static abstract class Stub extends Binder implements IMqttPushService {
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
                    parcel.enforceInterface(IMqttPushService.DESCRIPTOR);
                    try {
                        switch (i) {
                            case 1:
                                Parcel obtain3 = Parcel.obtain();
                                Parcel.obtain();
                                obtain3.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass001.A0O("mRemote");
                            case 2:
                                Parcel obtain4 = Parcel.obtain();
                                Parcel.obtain();
                                obtain4.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass001.A0O("mRemote");
                            case 3:
                                long readLong = parcel.readLong();
                                obtain = Parcel.obtain();
                                obtain2 = Parcel.obtain();
                                obtain.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain.writeLong(readLong);
                                throw AnonymousClass001.A0O("mRemote");
                            case 4:
                                ArrayList createTypedArrayList = parcel.createTypedArrayList(SubscribeTopic.CREATOR);
                                int readInt = parcel.readInt();
                                Parcel obtain5 = Parcel.obtain();
                                Parcel.obtain();
                                obtain5.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain5.writeTypedList(createTypedArrayList);
                                obtain5.writeInt(readInt);
                                throw AnonymousClass001.A0O("mRemote");
                            case 5:
                                String readString = parcel.readString();
                                byte[] createByteArray = parcel.createByteArray();
                                int readInt2 = parcel.readInt();
                                MqttPublishListener asInterface = MqttPublishListener.Stub.asInterface(parcel.readStrongBinder());
                                Parcel obtain6 = Parcel.obtain();
                                Parcel.obtain();
                                obtain6.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain6.writeString(readString);
                                obtain6.writeByteArray(createByteArray);
                                obtain6.writeInt(readInt2);
                                obtain6.writeStrongInterface(asInterface);
                                throw AnonymousClass001.A0O("mRemote");
                            case 6:
                                String readString2 = parcel.readString();
                                byte[] createByteArray2 = parcel.createByteArray();
                                long readLong2 = parcel.readLong();
                                MqttPublishListener asInterface2 = MqttPublishListener.Stub.asInterface(parcel.readStrongBinder());
                                long readLong3 = parcel.readLong();
                                Parcel obtain7 = Parcel.obtain();
                                Parcel.obtain();
                                obtain7.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain7.writeString(readString2);
                                obtain7.writeByteArray(createByteArray2);
                                obtain7.writeLong(readLong2);
                                obtain7.writeStrongInterface(asInterface2);
                                obtain7.writeLong(readLong3);
                                throw AnonymousClass001.A0O("mRemote");
                            case 7:
                                String readString3 = parcel.readString();
                                byte[] createByteArray3 = parcel.createByteArray();
                                long readLong4 = parcel.readLong();
                                MqttPublishListener asInterface3 = MqttPublishListener.Stub.asInterface(parcel.readStrongBinder());
                                long readLong5 = parcel.readLong();
                                String readString4 = parcel.readString();
                                Parcel obtain8 = Parcel.obtain();
                                Parcel.obtain();
                                obtain8.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain8.writeString(readString3);
                                obtain8.writeByteArray(createByteArray3);
                                obtain8.writeLong(readLong4);
                                obtain8.writeStrongInterface(asInterface3);
                                obtain8.writeLong(readLong5);
                                obtain8.writeString(readString4);
                                throw AnonymousClass001.A0O("mRemote");
                            case 8:
                                String readString5 = parcel.readString();
                                byte[] createByteArray4 = parcel.createByteArray();
                                int readInt3 = parcel.readInt();
                                MqttPubAckCallback asInterface4 = MqttPubAckCallback.Stub.asInterface(parcel.readStrongBinder());
                                Parcel obtain9 = Parcel.obtain();
                                Parcel.obtain();
                                obtain9.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain9.writeString(readString5);
                                obtain9.writeByteArray(createByteArray4);
                                obtain9.writeInt(readInt3);
                                obtain9.writeStrongInterface(asInterface4);
                                throw AnonymousClass001.A0O("mRemote");
                            case 9:
                                String readString6 = parcel.readString();
                                byte[] createByteArray5 = parcel.createByteArray();
                                long readLong6 = parcel.readLong();
                                MqttPubAckCallback asInterface5 = MqttPubAckCallback.Stub.asInterface(parcel.readStrongBinder());
                                Parcel obtain10 = Parcel.obtain();
                                Parcel.obtain();
                                obtain10.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                obtain10.writeString(readString6);
                                obtain10.writeByteArray(createByteArray5);
                                obtain10.writeLong(readLong6);
                                obtain10.writeStrongInterface(asInterface5);
                                throw AnonymousClass001.A0O("mRemote");
                            case 10:
                                Parcel obtain11 = Parcel.obtain();
                                Parcel.obtain();
                                obtain11.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass001.A0O("mRemote");
                            case 11:
                                Parcel obtain12 = Parcel.obtain();
                                Parcel.obtain();
                                obtain12.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass001.A0O("mRemote");
                            case 12:
                                Parcel obtain13 = Parcel.obtain();
                                Parcel.obtain();
                                obtain13.writeInterfaceToken(IMqttPushService.DESCRIPTOR);
                                throw AnonymousClass001.A0O("mRemote");
                        }
                    } catch (Throwable th) {
                        obtain2.recycle();
                        obtain.recycle();
                        throw th;
                    }
                    obtain2.recycle();
                    obtain.recycle();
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMqttPushService.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMqttPushService)) ? new Proxy(iBinder) : (IMqttPushService) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMqttPushService.DESCRIPTOR);
        }
    }
}
