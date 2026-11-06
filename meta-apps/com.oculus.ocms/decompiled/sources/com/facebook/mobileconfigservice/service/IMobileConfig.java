package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public interface IMobileConfig extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfig";

    public static abstract class Stub extends Binder implements IMobileConfig {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            final HashMap mapA0e;
            Parcel parcelObtain;
            final Parcel parcelObtain2 = parcel;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcelObtain2.enforceInterface(IMobileConfig.DESCRIPTOR);
                    try {
                        switch (i) {
                            case 1:
                                A6Z(parcelObtain2.readString());
                                parcel2.writeNoException();
                                return true;
                            case 2:
                                A6b(parcelObtain2.readString(), parcelObtain2.readString(), parcelObtain2.readInt());
                                parcel2.writeNoException();
                                return true;
                            case 3:
                                String string = parcelObtain2.readString();
                                int i3 = parcelObtain2.readInt();
                                mapA0e = i3 >= 0 ? AnonymousClass000.A0e() : null;
                                IntStream.range(0, i3).forEach(new IntConsumer() { // from class: X.1jr
                                    @Override // java.util.function.IntConsumer
                                    public final void accept(int i4) {
                                        C04790l0.A18(parcelObtain2, mapA0e);
                                    }
                                });
                                A6c(string, mapA0e);
                                parcel2.writeNoException();
                                return true;
                            case 4:
                                String string2 = parcelObtain2.readString();
                                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallbackAsInterface = IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder());
                                parcelObtain2 = Parcel.obtain();
                                parcelObtain = Parcel.obtain();
                                parcelObtain2.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                                parcelObtain2.writeString(string2);
                                parcelObtain2.writeStrongInterface(iMobileConfigSubscribeCallbackAsInterface);
                                throw AnonymousClass000.A0I("mRemote");
                            case 5:
                                String string3 = parcelObtain2.readString();
                                String string4 = parcelObtain2.readString();
                                int i4 = parcelObtain2.readInt();
                                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallbackAsInterface2 = IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder());
                                Parcel parcelObtain3 = Parcel.obtain();
                                Parcel.obtain();
                                parcelObtain3.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                                parcelObtain3.writeString(string3);
                                parcelObtain3.writeString(string4);
                                parcelObtain3.writeInt(i4);
                                parcelObtain3.writeStrongInterface(iMobileConfigSubscribeCallbackAsInterface2);
                                throw AnonymousClass000.A0I("mRemote");
                            case 6:
                                String string5 = parcelObtain2.readString();
                                int i5 = parcelObtain2.readInt();
                                mapA0e = i5 >= 0 ? AnonymousClass000.A0e() : null;
                                IntStream.range(0, i5).forEach(new IntConsumer() { // from class: X.1jq
                                    @Override // java.util.function.IntConsumer
                                    public final void accept(int i6) {
                                        C04790l0.A18(parcelObtain2, mapA0e);
                                    }
                                });
                                A6d(string5, mapA0e, IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder()));
                                parcel2.writeNoException();
                                return true;
                            case 7:
                                byte[] bArrCreateByteArray = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray2 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray3 = parcelObtain2.createByteArray();
                                Parcel parcelObtain4 = Parcel.obtain();
                                Parcel.obtain();
                                C04780kz.A1A(parcelObtain4, bArrCreateByteArray, bArrCreateByteArray2, bArrCreateByteArray3);
                                throw AnonymousClass000.A0I("mRemote");
                            case 8:
                                byte[] bArrCreateByteArray4 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray5 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray6 = parcelObtain2.createByteArray();
                                String string6 = parcelObtain2.readString();
                                int i6 = parcelObtain2.readInt();
                                Parcel parcelObtain5 = Parcel.obtain();
                                Parcel.obtain();
                                C04780kz.A1A(parcelObtain5, bArrCreateByteArray4, bArrCreateByteArray5, bArrCreateByteArray6);
                                parcelObtain5.writeString(string6);
                                parcelObtain5.writeInt(i6);
                                throw AnonymousClass000.A0I("mRemote");
                            case 9:
                                byte[] bArrCreateByteArray7 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray8 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray9 = parcelObtain2.createByteArray();
                                int i7 = parcelObtain2.readInt();
                                mapA0e = i7 >= 0 ? AnonymousClass000.A0e() : null;
                                IntStream.range(0, i7).forEach(new IntConsumer() { // from class: X.1jo
                                    @Override // java.util.function.IntConsumer
                                    public final void accept(int i8) {
                                        C04790l0.A18(parcelObtain2, mapA0e);
                                    }
                                });
                                A6f(bArrCreateByteArray7, bArrCreateByteArray8, bArrCreateByteArray9, mapA0e);
                                parcel2.writeNoException();
                                return true;
                            case 10:
                                byte[] bArrCreateByteArray10 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray11 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray12 = parcelObtain2.createByteArray();
                                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallbackAsInterface3 = IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder());
                                Parcel parcelObtain6 = Parcel.obtain();
                                Parcel.obtain();
                                C04780kz.A1A(parcelObtain6, bArrCreateByteArray10, bArrCreateByteArray11, bArrCreateByteArray12);
                                parcelObtain6.writeStrongInterface(iMobileConfigSubscribeCallbackAsInterface3);
                                throw AnonymousClass000.A0I("mRemote");
                            case 11:
                                byte[] bArrCreateByteArray13 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray14 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray15 = parcelObtain2.createByteArray();
                                String string7 = parcelObtain2.readString();
                                int i8 = parcelObtain2.readInt();
                                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallbackAsInterface4 = IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder());
                                Parcel parcelObtain7 = Parcel.obtain();
                                Parcel.obtain();
                                C04780kz.A1A(parcelObtain7, bArrCreateByteArray13, bArrCreateByteArray14, bArrCreateByteArray15);
                                parcelObtain7.writeString(string7);
                                parcelObtain7.writeInt(i8);
                                parcelObtain7.writeStrongInterface(iMobileConfigSubscribeCallbackAsInterface4);
                                throw AnonymousClass000.A0I("mRemote");
                            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                                byte[] bArrCreateByteArray16 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray17 = parcelObtain2.createByteArray();
                                byte[] bArrCreateByteArray18 = parcelObtain2.createByteArray();
                                int i9 = parcelObtain2.readInt();
                                mapA0e = i9 >= 0 ? AnonymousClass000.A0e() : null;
                                IntStream.range(0, i9).forEach(new IntConsumer() { // from class: X.1jn
                                    @Override // java.util.function.IntConsumer
                                    public final void accept(int i10) {
                                        C04790l0.A18(parcelObtain2, mapA0e);
                                    }
                                });
                                A6e(bArrCreateByteArray16, bArrCreateByteArray17, bArrCreateByteArray18, mapA0e, IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder()));
                                parcel2.writeNoException();
                                return true;
                            case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
                                int i10 = parcelObtain2.readInt();
                                int i11 = parcelObtain2.readInt();
                                mapA0e = i11 >= 0 ? AnonymousClass000.A0e() : null;
                                IntStream.range(0, i11).forEach(new IntConsumer() { // from class: X.1jp
                                    @Override // java.util.function.IntConsumer
                                    public final void accept(int i12) {
                                        C04790l0.A18(parcelObtain2, mapA0e);
                                    }
                                });
                                A6a(i10, mapA0e, IMobileConfigSubscribeCallback.Stub.asInterface(parcelObtain2.readStrongBinder()));
                                parcel2.writeNoException();
                                return true;
                        }
                    } catch (Throwable th) {
                        parcelObtain.recycle();
                        parcelObtain2.recycle();
                        throw th;
                    }
                    parcelObtain.recycle();
                    parcelObtain2.recycle();
                    throw th;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IMobileConfig.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcelObtain2, parcel2, i2);
        }

        public static class Proxy implements IMobileConfig {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6Z(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6a(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1lA
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 13);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6b(String str, String str2, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(i);
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6c(String str, Map<String, String> map) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1l9
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6d(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1lD
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 6);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6e(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C04780kz.A1A(parcelObtain, bArr, bArr2, bArr3);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1lB
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 12);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6f(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C04780kz.A1A(parcelObtain, bArr, bArr2, bArr3);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1lC
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    C04780kz.A19(this.A00, parcelObtain, parcelObtain2, 9);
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

        public static IMobileConfig asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMobileConfig.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMobileConfig)) ? new Proxy(iBinder) : (IMobileConfig) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMobileConfig.DESCRIPTOR);
        }
    }

    void A6Z(String str) throws RemoteException;

    void A6a(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A6b(String str, String str2, int i) throws RemoteException;

    void A6c(String str, Map<String, String> map) throws RemoteException;

    void A6d(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A6e(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A6f(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException;
}
