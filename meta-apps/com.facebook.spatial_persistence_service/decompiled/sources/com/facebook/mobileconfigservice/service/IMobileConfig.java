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

    void subscribeWithProcessName(String str, String str2, int i) throws RemoteException;

    void subscribeWithProcessNameByCallback(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

    void subscribeWithSessionInfo(String str, Map<String, String> map) throws RemoteException;

    void subscribeWithSessionInfoByCallback(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws RemoteException;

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

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMobileConfig {
        static final int TRANSACTION_subscribe = 1;
        static final int TRANSACTION_subscribeByCallback = 4;
        static final int TRANSACTION_subscribeWithProcessName = 2;
        static final int TRANSACTION_subscribeWithProcessNameByCallback = 5;
        static final int TRANSACTION_subscribeWithSessionInfo = 3;
        static final int TRANSACTION_subscribeWithSessionInfoByCallback = 6;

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
            IntStream range;
            IntStream range2;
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
                    range = IntStream.range(0, N);
                    range.forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$yGAa_30oTVVP51sKbVt5oh4dSNs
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
                    range2 = IntStream.range(0, N2);
                    range2.forEach(new IntConsumer() { // from class: com.facebook.mobileconfigservice.service.-$$Lambda$IMobileConfig$Stub$wVOl_PVEkWrWD5BPx-Hr_oFBMyI
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i) {
                            IMobileConfig.Stub.lambda$onTransact$1(data, _arg1, i);
                        }
                    });
                    IMobileConfigSubscribeCallback _arg23 = IMobileConfigSubscribeCallback.Stub.asInterface(data.readStrongBinder());
                    subscribeWithSessionInfoByCallback(_arg06, _arg1, _arg23);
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
