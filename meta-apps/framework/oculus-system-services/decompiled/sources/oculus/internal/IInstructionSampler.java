package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.instsampd.CpuSet;
import com.oculus.os.instsampd.ProcessorTopology;
import com.oculus.os.instsampd.ProfileBuffer;
import com.oculus.os.instsampd.SampleConfiguration;
import com.oculus.os.instsampd.SymbolAddressList;
import com.oculus.os.instsampd.ThreadName;

/* loaded from: classes.dex */
public interface IInstructionSampler extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IInstructionSampler";

    void beginSamplingSession(IBinder iBinder, SampleConfiguration sampleConfiguration, ProfileBuffer profileBuffer) throws RemoteException;

    void endSamplingSession() throws RemoteException;

    void evictExitedThreads() throws RemoteException;

    CpuSet[] getCpuSets() throws RemoteException;

    int getNumberOfReportedProcessors(int i) throws RemoteException;

    String[] getProcessModuleNames(int[] iArr, long[] jArr) throws RemoteException;

    ProcessorTopology getProcessorTopology() throws RemoteException;

    int getSamplePeriod() throws RemoteException;

    String[] getSupportedPerformanceCounters() throws RemoteException;

    String[] getSymbolNames(SymbolAddressList[] symbolAddressListArr, boolean z) throws RemoteException;

    ThreadName[] getThreadInfo(int[] iArr) throws RemoteException;

    String[] registerFeatures(String[] strArr) throws RemoteException;

    void setSamplePeriod(int i) throws RemoteException;

    void takeProfileSnapshot() throws RemoteException;

    public static class Default implements IInstructionSampler {
        @Override // oculus.internal.IInstructionSampler
        public void beginSamplingSession(IBinder iBinder, SampleConfiguration sampleConfiguration, ProfileBuffer profileBuffer) throws RemoteException {
        }

        @Override // oculus.internal.IInstructionSampler
        public int getSamplePeriod() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IInstructionSampler
        public void setSamplePeriod(int i) throws RemoteException {
        }

        @Override // oculus.internal.IInstructionSampler
        public void takeProfileSnapshot() throws RemoteException {
        }

        @Override // oculus.internal.IInstructionSampler
        public ThreadName[] getThreadInfo(int[] iArr) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IInstructionSampler
        public void endSamplingSession() throws RemoteException {
        }

        @Override // oculus.internal.IInstructionSampler
        public int getNumberOfReportedProcessors(int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IInstructionSampler
        public String[] getSupportedPerformanceCounters() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IInstructionSampler
        public ProcessorTopology getProcessorTopology() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IInstructionSampler
        public CpuSet[] getCpuSets() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IInstructionSampler
        public void evictExitedThreads() throws RemoteException {
        }

        @Override // oculus.internal.IInstructionSampler
        public String[] getProcessModuleNames(int[] iArr, long[] jArr) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IInstructionSampler
        public String[] getSymbolNames(SymbolAddressList[] symbolAddressListArr, boolean z) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IInstructionSampler
        public String[] registerFeatures(String[] strArr) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IInstructionSampler {
        static final int TRANSACTION_beginSamplingSession = 1;
        static final int TRANSACTION_endSamplingSession = 6;
        static final int TRANSACTION_evictExitedThreads = 11;
        static final int TRANSACTION_getCpuSets = 10;
        static final int TRANSACTION_getNumberOfReportedProcessors = 7;
        static final int TRANSACTION_getProcessModuleNames = 12;
        static final int TRANSACTION_getProcessorTopology = 9;
        static final int TRANSACTION_getSamplePeriod = 2;
        static final int TRANSACTION_getSupportedPerformanceCounters = 8;
        static final int TRANSACTION_getSymbolNames = 13;
        static final int TRANSACTION_getThreadInfo = 5;
        static final int TRANSACTION_registerFeatures = 14;
        static final int TRANSACTION_setSamplePeriod = 3;
        static final int TRANSACTION_takeProfileSnapshot = 4;

        public Stub() {
            attachInterface(this, IInstructionSampler.DESCRIPTOR);
        }

        public static IInstructionSampler asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IInstructionSampler.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IInstructionSampler)) {
                return (IInstructionSampler) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            SampleConfiguration sampleConfiguration;
            if (i == 1598968902) {
                parcel2.writeString(IInstructionSampler.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    IBinder readStrongBinder = parcel.readStrongBinder();
                    if (parcel.readInt() != 0) {
                        sampleConfiguration = SampleConfiguration.CREATOR.createFromParcel(parcel);
                    } else {
                        sampleConfiguration = null;
                    }
                    beginSamplingSession(readStrongBinder, sampleConfiguration, parcel.readInt() != 0 ? ProfileBuffer.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    int samplePeriod = getSamplePeriod();
                    parcel2.writeNoException();
                    parcel2.writeInt(samplePeriod);
                    return true;
                case 3:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    setSamplePeriod(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    takeProfileSnapshot();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    ThreadName[] threadInfo = getThreadInfo(parcel.createIntArray());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(threadInfo, 1);
                    return true;
                case 6:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    endSamplingSession();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    int numberOfReportedProcessors = getNumberOfReportedProcessors(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(numberOfReportedProcessors);
                    return true;
                case 8:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    String[] supportedPerformanceCounters = getSupportedPerformanceCounters();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(supportedPerformanceCounters);
                    return true;
                case 9:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    ProcessorTopology processorTopology = getProcessorTopology();
                    parcel2.writeNoException();
                    if (processorTopology != null) {
                        parcel2.writeInt(1);
                        processorTopology.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 10:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    CpuSet[] cpuSets = getCpuSets();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(cpuSets, 1);
                    return true;
                case 11:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    evictExitedThreads();
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    String[] processModuleNames = getProcessModuleNames(parcel.createIntArray(), parcel.createLongArray());
                    parcel2.writeNoException();
                    parcel2.writeStringArray(processModuleNames);
                    return true;
                case 13:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    String[] symbolNames = getSymbolNames((SymbolAddressList[]) parcel.createTypedArray(SymbolAddressList.CREATOR), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeStringArray(symbolNames);
                    return true;
                case 14:
                    parcel.enforceInterface(IInstructionSampler.DESCRIPTOR);
                    String[] registerFeatures = registerFeatures(parcel.createStringArray());
                    parcel2.writeNoException();
                    parcel2.writeStringArray(registerFeatures);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IInstructionSampler {
            public static IInstructionSampler sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IInstructionSampler.DESCRIPTOR;
            }

            @Override // oculus.internal.IInstructionSampler
            public void beginSamplingSession(IBinder iBinder, SampleConfiguration sampleConfiguration, ProfileBuffer profileBuffer) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    if (sampleConfiguration != null) {
                        obtain.writeInt(1);
                        sampleConfiguration.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (profileBuffer != null) {
                        obtain.writeInt(1);
                        profileBuffer.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().beginSamplingSession(iBinder, sampleConfiguration, profileBuffer);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public int getSamplePeriod() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSamplePeriod();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public void setSamplePeriod(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setSamplePeriod(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public void takeProfileSnapshot() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().takeProfileSnapshot();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public ThreadName[] getThreadInfo(int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getThreadInfo(iArr);
                    }
                    obtain2.readException();
                    return (ThreadName[]) obtain2.createTypedArray(ThreadName.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public void endSamplingSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().endSamplingSession();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public int getNumberOfReportedProcessors(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getNumberOfReportedProcessors(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public String[] getSupportedPerformanceCounters() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSupportedPerformanceCounters();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public ProcessorTopology getProcessorTopology() throws RemoteException {
                ProcessorTopology processorTopology;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getProcessorTopology();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        processorTopology = ProcessorTopology.CREATOR.createFromParcel(obtain2);
                    } else {
                        processorTopology = null;
                    }
                    return processorTopology;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public CpuSet[] getCpuSets() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCpuSets();
                    }
                    obtain2.readException();
                    return (CpuSet[]) obtain2.createTypedArray(CpuSet.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public void evictExitedThreads() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().evictExitedThreads();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public String[] getProcessModuleNames(int[] iArr, long[] jArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    obtain.writeLongArray(jArr);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getProcessModuleNames(iArr, jArr);
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public String[] getSymbolNames(SymbolAddressList[] symbolAddressListArr, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeTypedArray(symbolAddressListArr, 0);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSymbolNames(symbolAddressListArr, z);
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IInstructionSampler
            public String[] registerFeatures(String[] strArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstructionSampler.DESCRIPTOR);
                    obtain.writeStringArray(strArr);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerFeatures(strArr);
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IInstructionSampler iInstructionSampler) {
            if (Proxy.sDefaultImpl == null && iInstructionSampler != null) {
                Proxy.sDefaultImpl = iInstructionSampler;
                return true;
            }
            return false;
        }

        public static IInstructionSampler getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
