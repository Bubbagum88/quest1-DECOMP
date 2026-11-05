package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public interface IMobileConfig extends IInterface {
    void subscribe(String str) throws RemoteException;

    void subscribeByCallback(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeCallingPackage(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeV4(byte[] bArr, byte[] bArr2, byte[] bArr3) throws RemoteException;

    void subscribeWithProcessName(String str, String str2, int i) throws RemoteException;

    void subscribeWithProcessNameByCallback(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeWithProcessNameByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeWithProcessNameV4(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) throws RemoteException;

    void subscribeWithSessionInfo(String str, Map<String, String> map) throws RemoteException;

    void subscribeWithSessionInfoByCallback(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeWithSessionInfoByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeWithSessionInfoV4(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException;

    public static abstract class Stub extends Binder implements IMobileConfig {
        public Stub() {
            attachInterface(this, "com.facebook.mobileconfigservice.service.IMobileConfig");
        }

        public static IMobileConfig asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMobileConfig)) {
                return (IMobileConfig) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, final Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            final HashMap map;
            if (i == 1598968902) {
                parcel2.writeString("com.facebook.mobileconfigservice.service.IMobileConfig");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribe(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeWithProcessName(parcel.readString(), parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    String string = parcel.readString();
                    int i3 = parcel.readInt();
                    map = i3 >= 0 ? new HashMap() : null;
                    IntStream.range(0, i3).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$yGAa_30oTVVP51sKbVt5oh4dSNs
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i4) {
                            Parcel parcel3 = parcel;
                            map.put(parcel3.readString(), parcel3.readString());
                        }
                    });
                    subscribeWithSessionInfo(string, map);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeByCallback(parcel.readString(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeWithProcessNameByCallback(parcel.readString(), parcel.readString(), parcel.readInt(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    String string2 = parcel.readString();
                    int i4 = parcel.readInt();
                    map = i4 >= 0 ? new HashMap() : null;
                    IntStream.range(0, i4).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$wVOl_PVEkWrWD5BPx-Hr_oFBMyI
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i5) {
                            Parcel parcel3 = parcel;
                            map.put(parcel3.readString(), parcel3.readString());
                        }
                    });
                    subscribeWithSessionInfoByCallback(string2, map, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeV4(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeWithProcessNameV4(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    byte[] bArrCreateByteArray = parcel.createByteArray();
                    byte[] bArrCreateByteArray2 = parcel.createByteArray();
                    byte[] bArrCreateByteArray3 = parcel.createByteArray();
                    int i5 = parcel.readInt();
                    map = i5 >= 0 ? new HashMap() : null;
                    IntStream.range(0, i5).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$AI6P_aHSRm1hRRRLYd0pyr7X4xE
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i6) {
                            Parcel parcel3 = parcel;
                            map.put(parcel3.readString(), parcel3.readString());
                        }
                    });
                    subscribeWithSessionInfoV4(bArrCreateByteArray, bArrCreateByteArray2, bArrCreateByteArray3, map);
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeByCallbackV4(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    subscribeWithProcessNameByCallbackV4(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    byte[] bArrCreateByteArray4 = parcel.createByteArray();
                    byte[] bArrCreateByteArray5 = parcel.createByteArray();
                    byte[] bArrCreateByteArray6 = parcel.createByteArray();
                    int i6 = parcel.readInt();
                    map = i6 >= 0 ? new HashMap() : null;
                    IntStream.range(0, i6).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$4vwJHCM0I5ex-vnS06MwLXGJdfE
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i7) {
                            Parcel parcel3 = parcel;
                            map.put(parcel3.readString(), parcel3.readString());
                        }
                    });
                    subscribeWithSessionInfoByCallbackV4(bArrCreateByteArray4, bArrCreateByteArray5, bArrCreateByteArray6, map, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 13:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    int i7 = parcel.readInt();
                    int i8 = parcel.readInt();
                    map = i8 >= 0 ? new HashMap() : null;
                    IntStream.range(0, i8).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$COBBPStRt7sIu3j_E0FI89sZy7E
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i9) {
                            Parcel parcel3 = parcel;
                            map.put(parcel3.readString(), parcel3.readString());
                        }
                    });
                    subscribeCallingPackage(i7, map, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        static class Proxy implements IMobileConfig {
            public static IMobileConfig sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribe(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribe(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessName(String str, String str2, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessName(str, str2, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfo(String str, Map<String, String> map) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeString(str);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$4wGptJd7Qhwq__GU26ud5zXqVeU
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfo$0(parcelObtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfo(str, map);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfo$0(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeByCallback(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeByCallback(str, iMobileConfigSubscribeCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameByCallback(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessNameByCallback(str, str2, i, iMobileConfigSubscribeCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoByCallback(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeString(str);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$l1VpsjNvTBLYhxN01oW6RnR-o24
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfoByCallback$1(parcelObtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfoByCallback(str, map, iMobileConfigSubscribeCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfoByCallback$1(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeV4(byte[] bArr, byte[] bArr2, byte[] bArr3) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeByteArray(bArr2);
                    parcelObtain.writeByteArray(bArr3);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeV4(bArr, bArr2, bArr3);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameV4(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeByteArray(bArr2);
                    parcelObtain.writeByteArray(bArr3);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessNameV4(bArr, bArr2, bArr3, str, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoV4(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeByteArray(bArr2);
                    parcelObtain.writeByteArray(bArr3);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$S92Xg7X6AJMKRjTZNSGbW7GY3IQ
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfoV4$2(parcelObtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfoV4(bArr, bArr2, bArr3, map);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfoV4$2(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeByteArray(bArr2);
                    parcelObtain.writeByteArray(bArr3);
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeByCallbackV4(bArr, bArr2, bArr3, iMobileConfigSubscribeCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws Throwable {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeByteArray(bArr2);
                    parcelObtain.writeByteArray(bArr3);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                } catch (Throwable th) {
                    th = th;
                }
                try {
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessNameByCallbackV4(bArr, bArr2, bArr3, str, i, iMobileConfigSubscribeCallback);
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                    } else {
                        parcelObtain2.readException();
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                    }
                } catch (Throwable th2) {
                    th = th2;
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeByteArray(bArr2);
                    parcelObtain.writeByteArray(bArr3);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$OS0nT9Sr2QonlfmThT5WtLyNINE
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfoByCallbackV4$3(parcelObtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfoByCallbackV4(bArr, bArr2, bArr3, map, iMobileConfigSubscribeCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfoByCallbackV4$3(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeCallingPackage(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                final Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    parcelObtain.writeInt(i);
                    if (map == null) {
                        parcelObtain.writeInt(-1);
                    } else {
                        parcelObtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$D_z9k1Ejm01RSAiI3oBMpsvlu7Q
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeCallingPackage$4(parcelObtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    parcelObtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeCallingPackage(i, map, iMobileConfigSubscribeCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeCallingPackage$4(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }
        }

        public static IMobileConfig getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
