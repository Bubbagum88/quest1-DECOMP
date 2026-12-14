package vendor.oculus.hardware.devicecert.V1_0;

import android.hidl.base.V1_0.IBase;
import android.os.HidlSupport;
import android.os.HwBinder;
import android.os.HwParcel;
import android.os.IHwBinder;
import android.os.IHwInterface;
import android.os.RemoteException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Objects;

/* loaded from: classes.dex */
public interface IDeviceCert extends IBase {

    @FunctionalInterface
    public interface createNonceCallback {
        void onValues(int i, String str);
    }

    @FunctionalInterface
    public interface getDeviceLockStateCallback {
        void onValues(int i, boolean z);
    }

    @FunctionalInterface
    public interface getPublicKeyCallback {
        void onValues(int i, ArrayList<Byte> arrayList);
    }

    @FunctionalInterface
    public interface loadCertificateCallback {
        void onValues(int i, ArrayList<Byte> arrayList);
    }

    @FunctionalInterface
    public interface signCallback {
        void onValues(int i, ArrayList<Byte> arrayList);
    }

    @FunctionalInterface
    public interface verifyKeyForCurrentSecureStateCallback {
        void onValues(int i, boolean z);
    }

    @FunctionalInterface
    public interface verifyNonceCallback {
        void onValues(int i, boolean z);
    }

    void createNonce(String str, int i, boolean z, int i2, createNonceCallback createnoncecallback) throws RemoteException;

    int generateRsaKeyPairForCurrentSecureState(String str) throws RemoteException;

    void getDeviceLockState(getDeviceLockStateCallback getdevicelockstatecallback) throws RemoteException;

    void getPublicKey(String str, String str2, getPublicKeyCallback getpublickeycallback) throws RemoteException;

    ArrayList<String> interfaceChain() throws RemoteException;

    void loadCertificate(String str, String str2, loadCertificateCallback loadcertificatecallback) throws RemoteException;

    void sign(String str, String str2, ArrayList<Byte> arrayList, signCallback signcallback) throws RemoteException;

    int storeCertificate(String str, String str2, ArrayList<Byte> arrayList) throws RemoteException;

    void verifyKeyForCurrentSecureState(String str, verifyKeyForCurrentSecureStateCallback verifykeyforcurrentsecurestatecallback) throws RemoteException;

    void verifyNonce(String str, String str2, verifyNonceCallback verifynoncecallback) throws RemoteException;

    static IDeviceCert asInterface(IHwBinder iHwBinder) {
        if (iHwBinder == null) {
            return null;
        }
        IHwInterface queryLocalInterface = iHwBinder.queryLocalInterface("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
        if (queryLocalInterface != null && (queryLocalInterface instanceof IDeviceCert)) {
            return (IDeviceCert) queryLocalInterface;
        }
        Proxy proxy = new Proxy(iHwBinder);
        try {
            Iterator<String> it = proxy.interfaceChain().iterator();
            while (it.hasNext()) {
                if (it.next().equals("vendor.oculus.hardware.devicecert@1.0::IDeviceCert")) {
                    return proxy;
                }
            }
        } catch (RemoteException unused) {
        }
        return null;
    }

    static IDeviceCert getService(String str) throws RemoteException {
        return asInterface(HwBinder.getService("vendor.oculus.hardware.devicecert@1.0::IDeviceCert", str));
    }

    static IDeviceCert getService() throws RemoteException {
        return getService("default");
    }

    public static final class Proxy implements IDeviceCert {
        private IHwBinder mRemote;

        public Proxy(IHwBinder iHwBinder) {
            this.mRemote = (IHwBinder) Objects.requireNonNull(iHwBinder);
        }

        public IHwBinder asBinder() {
            return this.mRemote;
        }

        public String toString() {
            try {
                return interfaceDescriptor() + "@Proxy";
            } catch (RemoteException unused) {
                return "[class or subclass of vendor.oculus.hardware.devicecert@1.0::IDeviceCert]@Proxy";
            }
        }

        public final boolean equals(Object obj) {
            return HidlSupport.interfacesEqual(this, obj);
        }

        public final int hashCode() {
            return asBinder().hashCode();
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public int generateRsaKeyPairForCurrentSecureState(String str) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(2, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                return hwParcel2.readInt32();
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void verifyKeyForCurrentSecureState(String str, verifyKeyForCurrentSecureStateCallback verifykeyforcurrentsecurestatecallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(4, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                verifykeyforcurrentsecurestatecallback.onValues(hwParcel2.readInt32(), hwParcel2.readBool());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void getPublicKey(String str, String str2, getPublicKeyCallback getpublickeycallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            hwParcel.writeString(str2);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(5, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                getpublickeycallback.onValues(hwParcel2.readInt32(), hwParcel2.readInt8Vector());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void sign(String str, String str2, ArrayList<Byte> arrayList, signCallback signcallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            hwParcel.writeString(str2);
            hwParcel.writeInt8Vector(arrayList);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(6, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                signcallback.onValues(hwParcel2.readInt32(), hwParcel2.readInt8Vector());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void loadCertificate(String str, String str2, loadCertificateCallback loadcertificatecallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            hwParcel.writeString(str2);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(7, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                loadcertificatecallback.onValues(hwParcel2.readInt32(), hwParcel2.readInt8Vector());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public int storeCertificate(String str, String str2, ArrayList<Byte> arrayList) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            hwParcel.writeString(str2);
            hwParcel.writeInt8Vector(arrayList);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(8, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                return hwParcel2.readInt32();
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void getDeviceLockState(getDeviceLockStateCallback getdevicelockstatecallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(9, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                getdevicelockstatecallback.onValues(hwParcel2.readInt32(), hwParcel2.readBool());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void createNonce(String str, int i, boolean z, int i2, createNonceCallback createnoncecallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            hwParcel.writeInt32(i);
            hwParcel.writeBool(z);
            hwParcel.writeInt32(i2);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(11, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                createnoncecallback.onValues(hwParcel2.readInt32(), hwParcel2.readString());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public void verifyNonce(String str, String str2, verifyNonceCallback verifynoncecallback) throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("vendor.oculus.hardware.devicecert@1.0::IDeviceCert");
            hwParcel.writeString(str);
            hwParcel.writeString(str2);
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(12, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                verifynoncecallback.onValues(hwParcel2.readInt32(), hwParcel2.readBool());
            } finally {
                hwParcel2.release();
            }
        }

        @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert
        public ArrayList<String> interfaceChain() throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("android.hidl.base@1.0::IBase");
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(256067662, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                return hwParcel2.readStringVector();
            } finally {
                hwParcel2.release();
            }
        }

        public String interfaceDescriptor() throws RemoteException {
            HwParcel hwParcel = new HwParcel();
            hwParcel.writeInterfaceToken("android.hidl.base@1.0::IBase");
            HwParcel hwParcel2 = new HwParcel();
            try {
                this.mRemote.transact(256136003, hwParcel, hwParcel2, 0);
                hwParcel2.verifySuccess();
                hwParcel.releaseTemporaryStorage();
                return hwParcel2.readString();
            } finally {
                hwParcel2.release();
            }
        }
    }
}
