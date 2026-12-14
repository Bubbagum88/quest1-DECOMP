package com.oculus.metrics;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface OVRMonitorMetricsServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metrics.OVRMonitorMetricsServiceInterface";

    void updateMetrics(String str, long j, String str2) throws RemoteException;

    boolean updateMetrics2(String str, long j, String str2) throws RemoteException;

    void updateUtilization(String str, long j, float f, float f2) throws RemoteException;

    boolean updateUtilization2(String str, long j, float f, float f2) throws RemoteException;

    public static class Default implements OVRMonitorMetricsServiceInterface {
        @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
        public void updateMetrics(String appName, long time, String metricsJson) throws RemoteException {
        }

        @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
        public void updateUtilization(String appName, long time, float cpu, float gpu) throws RemoteException {
        }

        @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
        public boolean updateMetrics2(String appName, long time, String metricsJson) throws RemoteException {
            return false;
        }

        @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
        public boolean updateUtilization2(String appName, long time, float cpu, float gpu) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements OVRMonitorMetricsServiceInterface {
        static final int TRANSACTION_updateMetrics = 1;
        static final int TRANSACTION_updateMetrics2 = 3;
        static final int TRANSACTION_updateUtilization = 2;
        static final int TRANSACTION_updateUtilization2 = 4;

        public Stub() {
            attachInterface(this, OVRMonitorMetricsServiceInterface.DESCRIPTOR);
        }

        public static OVRMonitorMetricsServiceInterface asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
            if (iin != null && (iin instanceof OVRMonitorMetricsServiceInterface)) {
                return (OVRMonitorMetricsServiceInterface) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                updateMetrics(parcel.readString(), parcel.readLong(), parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                updateUtilization(parcel.readString(), parcel.readLong(), parcel.readFloat(), parcel.readFloat());
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                boolean updateMetrics2 = updateMetrics2(parcel.readString(), parcel.readLong(), parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(updateMetrics2 ? 1 : 0);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                boolean updateUtilization2 = updateUtilization2(parcel.readString(), parcel.readLong(), parcel.readFloat(), parcel.readFloat());
                parcel2.writeNoException();
                parcel2.writeInt(updateUtilization2 ? 1 : 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements OVRMonitorMetricsServiceInterface {
            public static OVRMonitorMetricsServiceInterface sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return OVRMonitorMetricsServiceInterface.DESCRIPTOR;
            }

            @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
            public void updateMetrics(String appName, long time, String metricsJson) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                    _data.writeString(appName);
                    _data.writeLong(time);
                    _data.writeString(metricsJson);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().updateMetrics(appName, time, metricsJson);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
            public void updateUtilization(String appName, long time, float cpu, float gpu) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                    _data.writeString(appName);
                    _data.writeLong(time);
                    _data.writeFloat(cpu);
                    _data.writeFloat(gpu);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().updateUtilization(appName, time, cpu, gpu);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
            public boolean updateMetrics2(String appName, long time, String metricsJson) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                    _data.writeString(appName);
                    _data.writeLong(time);
                    _data.writeString(metricsJson);
                    boolean _status = this.mRemote.transact(3, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().updateMetrics2(appName, time, metricsJson);
                    }
                    _reply.readException();
                    boolean _status2 = _reply.readInt() != 0;
                    return _status2;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.metrics.OVRMonitorMetricsServiceInterface
            public boolean updateUtilization2(String appName, long time, float cpu, float gpu) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(OVRMonitorMetricsServiceInterface.DESCRIPTOR);
                    try {
                        _data.writeString(appName);
                        try {
                            _data.writeLong(time);
                            try {
                                _data.writeFloat(cpu);
                                try {
                                    _data.writeFloat(gpu);
                                    try {
                                        boolean _status = this.mRemote.transact(4, _data, _reply, 0);
                                        if (!_status && Stub.getDefaultImpl() != null) {
                                            boolean updateUtilization2 = Stub.getDefaultImpl().updateUtilization2(appName, time, cpu, gpu);
                                            _reply.recycle();
                                            _data.recycle();
                                            return updateUtilization2;
                                        }
                                        _reply.readException();
                                        boolean _status2 = _reply.readInt() != 0;
                                        _reply.recycle();
                                        _data.recycle();
                                        return _status2;
                                    } catch (Throwable th) {
                                        th = th;
                                        _reply.recycle();
                                        _data.recycle();
                                        throw th;
                                    }
                                } catch (Throwable th2) {
                                    th = th2;
                                }
                            } catch (Throwable th3) {
                                th = th3;
                                _reply.recycle();
                                _data.recycle();
                                throw th;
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
                }
            }
        }

        public static boolean setDefaultImpl(OVRMonitorMetricsServiceInterface impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static OVRMonitorMetricsServiceInterface getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
