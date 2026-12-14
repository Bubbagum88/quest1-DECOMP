package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.Map;
import java.util.function.BiConsumer;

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
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            throw null;
        }

        public static class Proxy implements IMobileConfig {
            public static IMobileConfig sDefaultImpl;
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribe(String str) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribe(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeByCallback(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeByCallback(str, iMobileConfigSubscribeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeByCallbackV4(bArr, bArr2, bArr3, iMobileConfigSubscribeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeCallingPackage(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeInt(i);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$D_z9k1Ejm01RSAiI3oBMpsvlu7Q
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeCallingPackage(i, map, iMobileConfigSubscribeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeV4(byte[] bArr, byte[] bArr2, byte[] bArr3) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeV4(bArr, bArr2, bArr3);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessName(String str, String str2, int i) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithProcessName(str, str2, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameByCallback(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithProcessNameByCallback(str, str2, i, iMobileConfigSubscribeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    try {
                        if (!this.mRemote.transact(11, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                            iMobileConfig.subscribeWithProcessNameByCallbackV4(bArr, bArr2, bArr3, str, i, iMobileConfigSubscribeCallback);
                            obtain2.recycle();
                            obtain.recycle();
                        } else {
                            obtain2.readException();
                            obtain2.recycle();
                            obtain.recycle();
                        }
                    } catch (Throwable th) {
                        th = th;
                        obtain2.recycle();
                        obtain.recycle();
                        throw th;
                    }
                } catch (Throwable th2) {
                    th = th2;
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameV4(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) throws RemoteException {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithProcessNameV4(bArr, bArr2, bArr3, str, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfo(String str, Map<String, String> map) throws RemoteException {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$4wGptJd7Qhwq__GU26ud5zXqVeU
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithSessionInfo(str, map);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoByCallback(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$l1VpsjNvTBLYhxN01oW6RnR-o24
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithSessionInfoByCallback(str, map, iMobileConfigSubscribeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoByCallbackV4(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$OS0nT9Sr2QonlfmThT5WtLyNINE
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithSessionInfoByCallbackV4(bArr, bArr2, bArr3, map, iMobileConfigSubscribeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoV4(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) throws RemoteException {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$S92Xg7X6AJMKRjTZNSGbW7GY3IQ
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && (iMobileConfig = sDefaultImpl) != null) {
                        iMobileConfig.subscribeWithSessionInfoV4(bArr, bArr2, bArr3, map);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public Stub() {
            throw null;
        }
    }
}
