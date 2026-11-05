package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public interface IMobileConfig extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfig";

    public static abstract class Stub extends Binder implements IMobileConfig {

        public static class Proxy implements IMobileConfig {
            public IBinder A00;

            public static void A00(Parcel parcel, byte[] bArr, byte[] bArr2, byte[] bArr3) {
                parcel.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                parcel.writeByteArray(bArr);
                parcel.writeByteArray(bArr2);
                parcel.writeByteArray(bArr3);
            }

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8M(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8N(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8O(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A00(parcelObtain, bArr, bArr2, bArr3);
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 10);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8P(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1t8
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 13);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8Q(byte[] bArr, byte[] bArr2, byte[] bArr3) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A00(parcelObtain, bArr, bArr2, bArr3);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 7);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8R(String str, String str2, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08530qc.A10(parcelObtain, IMobileConfig.DESCRIPTOR, str, str2);
                    parcelObtain.writeInt(i);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8S(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08530qc.A10(parcelObtain, IMobileConfig.DESCRIPTOR, str, str2);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 5);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8T(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A00(parcelObtain, bArr, bArr2, bArr3);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 11);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8U(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A00(parcelObtain, bArr, bArr2, bArr3);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(i);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 8);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8V(String str, Map<String, String> map) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1t7
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8W(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1tB
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 6);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8X(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A00(parcelObtain, bArr, bArr2, bArr3);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1t9
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongInterface(iMobileConfigSubscribeCallback);
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 12);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A8Y(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A00(parcelObtain, bArr, bArr2, bArr3);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1tA
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = parcelObtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    C08520qb.A0z(this.A00, parcelObtain, parcelObtain2, 9);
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

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, final Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            final HashMap mapA0l;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            A8M(parcel.readString());
                            break;
                        case 2:
                            A8R(parcel.readString(), parcel.readString(), parcel.readInt());
                            break;
                        case 3:
                            String string = parcel.readString();
                            int i3 = parcel.readInt();
                            mapA0l = i3 >= 0 ? AnonymousClass000.A0l() : null;
                            IntStream.range(0, i3).forEach(new IntConsumer() { // from class: X.1t6
                                @Override // java.util.function.IntConsumer
                                public final void accept(int i4) {
                                    C08530qc.A11(parcel, mapA0l);
                                }
                            });
                            A8V(string, mapA0l);
                            break;
                        case 4:
                            A8N(parcel.readString(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 5:
                            A8S(parcel.readString(), parcel.readString(), parcel.readInt(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 6:
                            String string2 = parcel.readString();
                            int i4 = parcel.readInt();
                            mapA0l = i4 >= 0 ? AnonymousClass000.A0l() : null;
                            IntStream.range(0, i4).forEach(new IntConsumer() { // from class: X.1t5
                                @Override // java.util.function.IntConsumer
                                public final void accept(int i5) {
                                    C08530qc.A11(parcel, mapA0l);
                                }
                            });
                            A8W(string2, mapA0l, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 7:
                            A8Q(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray());
                            break;
                        case 8:
                            A8U(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt());
                            break;
                        case 9:
                            byte[] bArrCreateByteArray = parcel.createByteArray();
                            byte[] bArrCreateByteArray2 = parcel.createByteArray();
                            byte[] bArrCreateByteArray3 = parcel.createByteArray();
                            int i5 = parcel.readInt();
                            mapA0l = i5 >= 0 ? AnonymousClass000.A0l() : null;
                            IntStream.range(0, i5).forEach(new IntConsumer() { // from class: X.1t3
                                @Override // java.util.function.IntConsumer
                                public final void accept(int i6) {
                                    C08530qc.A11(parcel, mapA0l);
                                }
                            });
                            A8Y(bArrCreateByteArray, bArrCreateByteArray2, bArrCreateByteArray3, mapA0l);
                            break;
                        case 10:
                            A8O(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 11:
                            A8T(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 12:
                            byte[] bArrCreateByteArray4 = parcel.createByteArray();
                            byte[] bArrCreateByteArray5 = parcel.createByteArray();
                            byte[] bArrCreateByteArray6 = parcel.createByteArray();
                            int i6 = parcel.readInt();
                            mapA0l = i6 >= 0 ? AnonymousClass000.A0l() : null;
                            IntStream.range(0, i6).forEach(new IntConsumer() { // from class: X.1t2
                                @Override // java.util.function.IntConsumer
                                public final void accept(int i7) {
                                    C08530qc.A11(parcel, mapA0l);
                                }
                            });
                            A8X(bArrCreateByteArray4, bArrCreateByteArray5, bArrCreateByteArray6, mapA0l, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 13:
                            int i7 = parcel.readInt();
                            int i8 = parcel.readInt();
                            mapA0l = i8 >= 0 ? AnonymousClass000.A0l() : null;
                            IntStream.range(0, i8).forEach(new IntConsumer() { // from class: X.1t4
                                @Override // java.util.function.IntConsumer
                                public final void accept(int i9) {
                                    C08530qc.A11(parcel, mapA0l);
                                }
                            });
                            A8P(i7, mapA0l, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IMobileConfig.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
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

    void A8M(String str) throws RemoteException;

    void A8N(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8O(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8P(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8Q(byte[] bArr, byte[] bArr2, byte[] bArr3) throws RemoteException;

    void A8R(String str, String str2, int i) throws RemoteException;

    void A8S(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8T(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8U(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) throws RemoteException;

    void A8V(String str, Map<String, String> map) throws RemoteException;

    void A8W(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8X(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void A8Y(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException;
}
