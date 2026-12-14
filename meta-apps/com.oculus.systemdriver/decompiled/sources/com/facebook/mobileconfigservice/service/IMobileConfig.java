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
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfig";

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

    public static class Default implements IMobileConfig {
        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribe(String paramsMapContent) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithProcessName(String paramsMapContent, String processName, int pid) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithSessionInfo(String paramsMapContent, Map<String, String> sessionInfo) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeByCallback(String paramsMapContent, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithProcessNameByCallback(String paramsMapContent, String processName, int pid, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithSessionInfoByCallback(String paramsMapContent, Map<String, String> sessionInfo, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithProcessNameV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, String processName, int pid) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithSessionInfoV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, Map<String, String> sessionInfo) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeByCallbackV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithProcessNameByCallbackV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, String processName, int pid, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeWithSessionInfoByCallbackV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, Map<String, String> sessionInfo, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public void subscribeCallingPackage(int paramsMapVersion, Map<String, String> sessionInfo, IMobileConfigSubscribeCallback callback) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMobileConfig {
        static final int TRANSACTION_subscribe = 1;
        static final int TRANSACTION_subscribeByCallback = 4;
        static final int TRANSACTION_subscribeByCallbackV4 = 10;
        static final int TRANSACTION_subscribeCallingPackage = 13;
        static final int TRANSACTION_subscribeV4 = 7;
        static final int TRANSACTION_subscribeWithProcessName = 2;
        static final int TRANSACTION_subscribeWithProcessNameByCallback = 5;
        static final int TRANSACTION_subscribeWithProcessNameByCallbackV4 = 11;
        static final int TRANSACTION_subscribeWithProcessNameV4 = 8;
        static final int TRANSACTION_subscribeWithSessionInfo = 3;
        static final int TRANSACTION_subscribeWithSessionInfoByCallback = 6;
        static final int TRANSACTION_subscribeWithSessionInfoByCallbackV4 = 12;
        static final int TRANSACTION_subscribeWithSessionInfoV4 = 9;

        public Stub() {
            attachInterface(this, IMobileConfig.DESCRIPTOR);
        }

        public static IMobileConfig asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(IMobileConfig.DESCRIPTOR);
            if (iin != null && (iin instanceof IMobileConfig)) {
                return (IMobileConfig) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int code, final Parcel data, Parcel reply, int flags) throws RemoteException {
            final Map<String, String> _arg1;
            if (code == 1598968902) {
                reply.writeString(IMobileConfig.DESCRIPTOR);
                return true;
            }
            switch (code) {
                case 1:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    String _arg0 = data.readString();
                    subscribe(_arg0);
                    reply.writeNoException();
                    return true;
                case 2:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    String _arg02 = data.readString();
                    String _arg12 = data.readString();
                    int _arg2 = data.readInt();
                    subscribeWithProcessName(_arg02, _arg12, _arg2);
                    reply.writeNoException();
                    return true;
                case 3:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    String _arg03 = data.readString();
                    int N = data.readInt();
                    _arg1 = N >= 0 ? new HashMap<>() : null;
                    IntStream.range(0, N).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$yGAa_30oTVVP51sKbVt5oh4dSNs
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i) {
                            IMobileConfig.Stub.lambda$onTransact$0(data, _arg1, i);
                        }
                    });
                    subscribeWithSessionInfo(_arg03, _arg1);
                    reply.writeNoException();
                    return true;
                case 4:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    String _arg04 = data.readString();
                    subscribeByCallback(_arg04, IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder()));
                    reply.writeNoException();
                    return true;
                case 5:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    String _arg05 = data.readString();
                    String _arg13 = data.readString();
                    int _arg22 = data.readInt();
                    IMobileConfigSubscribeCallback _arg3 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeWithProcessNameByCallback(_arg05, _arg13, _arg22, _arg3);
                    reply.writeNoException();
                    return true;
                case 6:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    String _arg06 = data.readString();
                    int N2 = data.readInt();
                    _arg1 = N2 >= 0 ? new HashMap<>() : null;
                    IntStream.range(0, N2).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$wVOl_PVEkWrWD5BPx-Hr_oFBMyI
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i) {
                            IMobileConfig.Stub.lambda$onTransact$1(data, _arg1, i);
                        }
                    });
                    IMobileConfigSubscribeCallback _arg23 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeWithSessionInfoByCallback(_arg06, _arg1, _arg23);
                    reply.writeNoException();
                    return true;
                case 7:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] _arg07 = data.createByteArray();
                    byte[] _arg14 = data.createByteArray();
                    byte[] _arg24 = data.createByteArray();
                    subscribeV4(_arg07, _arg14, _arg24);
                    reply.writeNoException();
                    return true;
                case 8:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] _arg08 = data.createByteArray();
                    byte[] _arg15 = data.createByteArray();
                    byte[] _arg25 = data.createByteArray();
                    String _arg32 = data.readString();
                    int _arg4 = data.readInt();
                    subscribeWithProcessNameV4(_arg08, _arg15, _arg25, _arg32, _arg4);
                    reply.writeNoException();
                    return true;
                case 9:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] _arg09 = data.createByteArray();
                    byte[] _arg16 = data.createByteArray();
                    byte[] _arg26 = data.createByteArray();
                    int N3 = data.readInt();
                    _arg1 = N3 >= 0 ? new HashMap<>() : null;
                    IntStream.range(0, N3).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$AI6P_aHSRm1hRRRLYd0pyr7X4xE
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i) {
                            IMobileConfig.Stub.lambda$onTransact$2(data, _arg1, i);
                        }
                    });
                    subscribeWithSessionInfoV4(_arg09, _arg16, _arg26, _arg1);
                    reply.writeNoException();
                    return true;
                case 10:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] _arg010 = data.createByteArray();
                    byte[] _arg17 = data.createByteArray();
                    byte[] _arg27 = data.createByteArray();
                    IMobileConfigSubscribeCallback _arg33 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeByCallbackV4(_arg010, _arg17, _arg27, _arg33);
                    reply.writeNoException();
                    return true;
                case 11:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] _arg011 = data.createByteArray();
                    byte[] _arg18 = data.createByteArray();
                    byte[] _arg28 = data.createByteArray();
                    String _arg34 = data.readString();
                    int _arg42 = data.readInt();
                    IMobileConfigSubscribeCallback _arg5 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeWithProcessNameByCallbackV4(_arg011, _arg18, _arg28, _arg34, _arg42, _arg5);
                    reply.writeNoException();
                    return true;
                case 12:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] _arg012 = data.createByteArray();
                    byte[] _arg19 = data.createByteArray();
                    byte[] _arg29 = data.createByteArray();
                    int N4 = data.readInt();
                    _arg1 = N4 >= 0 ? new HashMap<>() : null;
                    final Map<String, String> _arg35 = _arg1;
                    IntStream.range(0, N4).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$4vwJHCM0I5ex-vnS06MwLXGJdfE
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i) {
                            IMobileConfig.Stub.lambda$onTransact$3(data, _arg35, i);
                        }
                    });
                    IMobileConfigSubscribeCallback _arg43 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeWithSessionInfoByCallbackV4(_arg012, _arg19, _arg29, _arg35, _arg43);
                    reply.writeNoException();
                    return true;
                case 13:
                    data.enforceInterface(IMobileConfig.DESCRIPTOR);
                    int _arg013 = data.readInt();
                    int N5 = data.readInt();
                    _arg1 = N5 >= 0 ? new HashMap<>() : null;
                    IntStream.range(0, N5).forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$COBBPStRt7sIu3j_E0FI89sZy7E
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i) {
                            IMobileConfig.Stub.lambda$onTransact$4(data, _arg1, i);
                        }
                    });
                    IMobileConfigSubscribeCallback _arg210 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeCallingPackage(_arg013, _arg1, _arg210);
                    reply.writeNoException();
                    return true;
                default:
                    return super.onTransact(code, data, reply, flags);
            }
        }

        static /* synthetic */ void lambda$onTransact$0(Parcel data, Map _arg1, int i) {
            String k = data.readString();
            String v = data.readString();
            _arg1.put(k, v);
        }

        static /* synthetic */ void lambda$onTransact$1(Parcel data, Map _arg1, int i) {
            String k = data.readString();
            String v = data.readString();
            _arg1.put(k, v);
        }

        static /* synthetic */ void lambda$onTransact$2(Parcel data, Map _arg3, int i) {
            String k = data.readString();
            String v = data.readString();
            _arg3.put(k, v);
        }

        static /* synthetic */ void lambda$onTransact$3(Parcel data, Map _arg3, int i) {
            String k = data.readString();
            String v = data.readString();
            _arg3.put(k, v);
        }

        static /* synthetic */ void lambda$onTransact$4(Parcel data, Map _arg1, int i) {
            String k = data.readString();
            String v = data.readString();
            _arg1.put(k, v);
        }

        /* JADX INFO: Access modifiers changed from: private */
        static class Proxy implements IMobileConfig {
            public static IMobileConfig sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IMobileConfig.DESCRIPTOR;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribe(String paramsMapContent) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeString(paramsMapContent);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribe(paramsMapContent);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessName(String paramsMapContent, String processName, int pid) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeString(paramsMapContent);
                    _data.writeString(processName);
                    _data.writeInt(pid);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessName(paramsMapContent, processName, pid);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfo(String paramsMapContent, Map<String, String> sessionInfo) throws RemoteException {
                final Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeString(paramsMapContent);
                    if (sessionInfo == null) {
                        _data.writeInt(-1);
                    } else {
                        _data.writeInt(sessionInfo.size());
                        sessionInfo.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$4wGptJd7Qhwq__GU26ud5zXqVeU
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfo$0(_data, (String) obj, (String) obj2);
                            }
                        });
                    }
                    boolean _status = this.mRemote.transact(3, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfo(paramsMapContent, sessionInfo);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfo$0(Parcel _data, String k, String v) {
                _data.writeString(k);
                _data.writeString(v);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeByCallback(String paramsMapContent, IMobileConfigSubscribeCallback callback) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeString(paramsMapContent);
                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    boolean _status = this.mRemote.transact(4, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeByCallback(paramsMapContent, callback);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameByCallback(String paramsMapContent, String processName, int pid, IMobileConfigSubscribeCallback callback) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeString(paramsMapContent);
                    _data.writeString(processName);
                    _data.writeInt(pid);
                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    boolean _status = this.mRemote.transact(5, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessNameByCallback(paramsMapContent, processName, pid, callback);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoByCallback(String paramsMapContent, Map<String, String> sessionInfo, IMobileConfigSubscribeCallback callback) throws RemoteException {
                final Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeString(paramsMapContent);
                    if (sessionInfo == null) {
                        _data.writeInt(-1);
                    } else {
                        _data.writeInt(sessionInfo.size());
                        sessionInfo.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$l1VpsjNvTBLYhxN01oW6RnR-o24
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfoByCallback$1(_data, (String) obj, (String) obj2);
                            }
                        });
                    }
                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    boolean _status = this.mRemote.transact(6, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfoByCallback(paramsMapContent, sessionInfo, callback);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfoByCallback$1(Parcel _data, String k, String v) {
                _data.writeString(k);
                _data.writeString(v);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeByteArray(paramsMapV2);
                    _data.writeByteArray(paramsMapV4);
                    _data.writeByteArray(paramsNamesV4);
                    boolean _status = this.mRemote.transact(7, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeV4(paramsMapV2, paramsMapV4, paramsNamesV4);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, String processName, int pid) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeByteArray(paramsMapV2);
                    _data.writeByteArray(paramsMapV4);
                    _data.writeByteArray(paramsNamesV4);
                    _data.writeString(processName);
                    _data.writeInt(pid);
                    boolean _status = this.mRemote.transact(8, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithProcessNameV4(paramsMapV2, paramsMapV4, paramsNamesV4, processName, pid);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, Map<String, String> sessionInfo) throws RemoteException {
                final Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeByteArray(paramsMapV2);
                    _data.writeByteArray(paramsMapV4);
                    _data.writeByteArray(paramsNamesV4);
                    if (sessionInfo == null) {
                        _data.writeInt(-1);
                    } else {
                        _data.writeInt(sessionInfo.size());
                        sessionInfo.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$S92Xg7X6AJMKRjTZNSGbW7GY3IQ
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfoV4$2(_data, (String) obj, (String) obj2);
                            }
                        });
                    }
                    boolean _status = this.mRemote.transact(9, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfoV4(paramsMapV2, paramsMapV4, paramsNamesV4, sessionInfo);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfoV4$2(Parcel _data, String k, String v) {
                _data.writeString(k);
                _data.writeString(v);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeByCallbackV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, IMobileConfigSubscribeCallback callback) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeByteArray(paramsMapV2);
                    _data.writeByteArray(paramsMapV4);
                    _data.writeByteArray(paramsNamesV4);
                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    boolean _status = this.mRemote.transact(10, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeByCallbackV4(paramsMapV2, paramsMapV4, paramsNamesV4, callback);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithProcessNameByCallbackV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, String processName, int pid, IMobileConfigSubscribeCallback callback) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                } catch (Throwable th) {
                    th = th;
                }
                try {
                    _data.writeByteArray(paramsMapV2);
                    try {
                        _data.writeByteArray(paramsMapV4);
                        try {
                            _data.writeByteArray(paramsNamesV4);
                            try {
                                _data.writeString(processName);
                                try {
                                    _data.writeInt(pid);
                                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                                    try {
                                        boolean _status = this.mRemote.transact(11, _data, _reply, 0);
                                        if (!_status && Stub.getDefaultImpl() != null) {
                                            Stub.getDefaultImpl().subscribeWithProcessNameByCallbackV4(paramsMapV2, paramsMapV4, paramsNamesV4, processName, pid, callback);
                                            _reply.recycle();
                                            _data.recycle();
                                        } else {
                                            _reply.readException();
                                            _reply.recycle();
                                            _data.recycle();
                                        }
                                    } catch (Throwable th2) {
                                        th = th2;
                                        _reply.recycle();
                                        _data.recycle();
                                        throw th;
                                    }
                                } catch (Throwable th3) {
                                    th = th3;
                                }
                            } catch (Throwable th4) {
                                th = th4;
                                _reply.recycle();
                                _data.recycle();
                                throw th;
                            }
                        } catch (Throwable th5) {
                            th = th5;
                            _reply.recycle();
                            _data.recycle();
                            throw th;
                        }
                    } catch (Throwable th6) {
                        th = th6;
                        _reply.recycle();
                        _data.recycle();
                        throw th;
                    }
                } catch (Throwable th7) {
                    th = th7;
                    _reply.recycle();
                    _data.recycle();
                    throw th;
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeWithSessionInfoByCallbackV4(byte[] paramsMapV2, byte[] paramsMapV4, byte[] paramsNamesV4, Map<String, String> sessionInfo, IMobileConfigSubscribeCallback callback) throws RemoteException {
                final Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeByteArray(paramsMapV2);
                    _data.writeByteArray(paramsMapV4);
                    _data.writeByteArray(paramsNamesV4);
                    if (sessionInfo == null) {
                        _data.writeInt(-1);
                    } else {
                        _data.writeInt(sessionInfo.size());
                        sessionInfo.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$OS0nT9Sr2QonlfmThT5WtLyNINE
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeWithSessionInfoByCallbackV4$3(_data, (String) obj, (String) obj2);
                            }
                        });
                    }
                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    boolean _status = this.mRemote.transact(12, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeWithSessionInfoByCallbackV4(paramsMapV2, paramsMapV4, paramsNamesV4, sessionInfo, callback);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeWithSessionInfoByCallbackV4$3(Parcel _data, String k, String v) {
                _data.writeString(k);
                _data.writeString(v);
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public void subscribeCallingPackage(int paramsMapVersion, Map<String, String> sessionInfo, IMobileConfigSubscribeCallback callback) throws RemoteException {
                final Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    _data.writeInt(paramsMapVersion);
                    if (sessionInfo == null) {
                        _data.writeInt(-1);
                    } else {
                        _data.writeInt(sessionInfo.size());
                        sessionInfo.forEach(new BiConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$Proxy$D_z9k1Ejm01RSAiI3oBMpsvlu7Q
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                IMobileConfig.Stub.Proxy.lambda$subscribeCallingPackage$4(_data, (String) obj, (String) obj2);
                            }
                        });
                    }
                    _data.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    boolean _status = this.mRemote.transact(13, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeCallingPackage(paramsMapVersion, sessionInfo, callback);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            static /* synthetic */ void lambda$subscribeCallingPackage$4(Parcel _data, String k, String v) {
                _data.writeString(k);
                _data.writeString(v);
            }
        }

        public static boolean setDefaultImpl(IMobileConfig impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static IMobileConfig getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
