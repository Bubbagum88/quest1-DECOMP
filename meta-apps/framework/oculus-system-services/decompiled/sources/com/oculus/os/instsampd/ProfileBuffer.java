package com.oculus.os.instsampd;

import android.frameworks.stats.V1_0.VendorAtom;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.SharedMemory;
import android.system.ErrnoException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.Charset;
import java.util.Arrays;
import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class ProfileBuffer implements Parcelable, AutoCloseable {
    public static final int DEFAULT_SIZE = 131072;
    private static final int LENGTH_CPU_EXECUTION_TIME = 16;
    private static final int OFFSET_CPU_EXECUTION_TIME = 20;
    private static final int OFFSET_CPU_UTILIZATION = 8;
    private static final int OFFSET_INSTRUCTION_HISTOGRAM = 12;
    private static final int OFFSET_NUM_COUNTER_GROUPS = 60;
    private static final int OFFSET_NUM_CPUS = 4;
    private static final int OFFSET_NUM_THREADS = 56;
    private static final int OFFSET_PERFORMANCE_COUNTERS = 16;
    private static final int OFFSET_TAG = 0;
    private final AtomicBoolean mClosed;
    private final ByteBuffer mMapping;
    private final SharedMemory mMemory;
    private int mNumCpus;
    public static final Parcelable.Creator<ProfileBuffer> CREATOR = new Parcelable.Creator<ProfileBuffer>() { // from class: com.oculus.os.instsampd.ProfileBuffer.6
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ProfileBuffer createFromParcel(Parcel parcel) {
            try {
                return new ProfileBuffer((SharedMemory) parcel.readParcelable(null));
            } catch (ErrnoException e) {
                RuntimeException runtimeException = new RuntimeException(e.getMessage());
                runtimeException.setStackTrace(e.getStackTrace());
                throw runtimeException;
            }
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ProfileBuffer[] newArray(int i) {
            return new ProfileBuffer[i];
        }
    };
    private static final Charset UTF8 = Charset.forName("UTF-8");

    public static class CpuExecutionTime {
        public static final int SIZE = 16;
        public long active;
        public long idle;
    }

    public static class PerformanceCounter {
        public String name;
        public long[] values;
    }

    public static class ThreadExecutionTime {
        public int threadId;
        public long[] values;
    }

    public static class InstructionHistogram {
        public static final int SIZE = 88;
        public long alu;
        public long branch;
        public long cpsr;
        public long crypto;
        public long fpu;
        public long idle;
        public long load_store;
        public long nop;
        public long undefined;
        public long vector_fp;
        public long vector_int;

        /* JADX INFO: Access modifiers changed from: private */
        public static InstructionHistogram inflate(ByteBuffer byteBuffer, int i) {
            InstructionHistogram instructionHistogram = new InstructionHistogram();
            instructionHistogram.idle = byteBuffer.getLong(i + 0);
            instructionHistogram.cpsr = byteBuffer.getLong(i + 8);
            instructionHistogram.nop = byteBuffer.getLong(i + 16);
            instructionHistogram.load_store = byteBuffer.getLong(i + 24);
            instructionHistogram.branch = byteBuffer.getLong(i + 32);
            instructionHistogram.alu = byteBuffer.getLong(i + 40);
            instructionHistogram.fpu = byteBuffer.getLong(i + 48);
            instructionHistogram.vector_int = byteBuffer.getLong(i + ProfileBuffer.OFFSET_NUM_THREADS);
            instructionHistogram.vector_fp = byteBuffer.getLong(i + 64);
            instructionHistogram.crypto = byteBuffer.getLong(i + 72);
            instructionHistogram.undefined = byteBuffer.getLong(i + 80);
            return instructionHistogram;
        }
    }

    public static class CpuUtilization {
        public static final int SIZE = 32;
        public long idle;
        public long irq;
        public long kernel;
        public long user;

        public long active() {
            return this.user + this.kernel + this.irq;
        }

        public long total() {
            return this.user + this.kernel + this.irq + this.idle;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static CpuUtilization inflate(ByteBuffer byteBuffer, int i) {
            CpuUtilization cpuUtilization = new CpuUtilization();
            cpuUtilization.user = byteBuffer.getLong(i + 0);
            cpuUtilization.kernel = byteBuffer.getLong(i + 8);
            cpuUtilization.idle = byteBuffer.getLong(i + 16);
            cpuUtilization.irq = byteBuffer.getLong(i + 24);
            return cpuUtilization;
        }
    }

    public boolean valid() {
        mustBeOpen();
        return this.mMapping.getInt(0) == fourCc('p', 'r', 'o', 'f');
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static int asUnsignedByte(byte b) {
        return (b + VendorAtom.Value.hidl_discriminator.intValue) & 255;
    }

    public int numCpus() {
        if (this.mNumCpus == -1 && valid()) {
            this.mNumCpus = asUnsignedByte(this.mMapping.get(4));
        }
        return this.mNumCpus;
    }

    public Iterable<CpuUtilization> cpuUtilizations() {
        mustBeValid();
        return new Iterable<CpuUtilization>() { // from class: com.oculus.os.instsampd.ProfileBuffer.1
            private final int mBase;
            private final int mCpus;

            {
                this.mCpus = ProfileBuffer.this.numCpus();
                this.mBase = ProfileBuffer.this.mMapping.getInt(8);
            }

            @Override // java.lang.Iterable
            public Iterator<CpuUtilization> iterator() {
                return new Iterator<CpuUtilization>() { // from class: com.oculus.os.instsampd.ProfileBuffer.1.1
                    private int mCpu = 0;
                    private int mOffset;

                    {
                        this.mOffset = AnonymousClass1.this.mBase;
                    }

                    @Override // java.util.Iterator
                    public boolean hasNext() {
                        return AnonymousClass1.this.mBase != 0 && this.mCpu < AnonymousClass1.this.mCpus;
                    }

                    /* JADX WARN: Can't rename method to resolve collision */
                    @Override // java.util.Iterator
                    public CpuUtilization next() {
                        if (hasNext()) {
                            CpuUtilization inflate = CpuUtilization.inflate(ProfileBuffer.this.mMapping, this.mOffset);
                            this.mOffset += 32;
                            this.mCpu++;
                            return inflate;
                        }
                        throw new NoSuchElementException();
                    }
                };
            }
        };
    }

    public Iterable<InstructionHistogram> instructionHistograms() {
        mustBeValid();
        return new Iterable<InstructionHistogram>() { // from class: com.oculus.os.instsampd.ProfileBuffer.2
            private final int mBase;
            private final int mCpus;

            {
                this.mCpus = ProfileBuffer.this.numCpus();
                this.mBase = ProfileBuffer.this.mMapping.getInt(12);
            }

            @Override // java.lang.Iterable
            public Iterator<InstructionHistogram> iterator() {
                return new Iterator<InstructionHistogram>() { // from class: com.oculus.os.instsampd.ProfileBuffer.2.1
                    private int mCpu = 0;
                    private int mOffset;

                    {
                        this.mOffset = AnonymousClass2.this.mBase;
                    }

                    @Override // java.util.Iterator
                    public boolean hasNext() {
                        return AnonymousClass2.this.mBase != 0 && this.mCpu < AnonymousClass2.this.mCpus;
                    }

                    /* JADX WARN: Can't rename method to resolve collision */
                    @Override // java.util.Iterator
                    public InstructionHistogram next() {
                        if (hasNext()) {
                            InstructionHistogram inflate = InstructionHistogram.inflate(ProfileBuffer.this.mMapping, this.mOffset);
                            this.mOffset += 88;
                            this.mCpu++;
                            return inflate;
                        }
                        throw new NoSuchElementException();
                    }
                };
            }
        };
    }

    public Iterable<PerformanceCounter> performanceCounters() {
        mustBeValid();
        return new Iterable<PerformanceCounter>() { // from class: com.oculus.os.instsampd.ProfileBuffer.3
            private final int mBase;
            private final int mCpus;
            private final int mNumGroups;

            {
                this.mCpus = ProfileBuffer.this.numCpus();
                this.mBase = ProfileBuffer.this.mMapping.getInt(16);
                this.mNumGroups = ProfileBuffer.asUnsignedByte(ProfileBuffer.this.mMapping.get(60));
            }

            @Override // java.lang.Iterable
            public Iterator<PerformanceCounter> iterator() {
                return new Iterator<PerformanceCounter>() { // from class: com.oculus.os.instsampd.ProfileBuffer.3.1
                    private static final int LENGTH_COUNTER_NAME = 32;
                    private static final int OFFSET_NUM_COUNTERS = 15;
                    private int mCountersInGroup;
                    private int mOffset;
                    private int mGroup = 0;
                    private int mCounter = 0;
                    private String mGroupName = null;

                    {
                        this.mOffset = AnonymousClass3.this.mBase;
                    }

                    @Override // java.util.Iterator
                    public boolean hasNext() {
                        return AnonymousClass3.this.mBase != 0 && this.mGroup < AnonymousClass3.this.mNumGroups;
                    }

                    /* JADX WARN: Can't rename method to resolve collision */
                    @Override // java.util.Iterator
                    public PerformanceCounter next() {
                        if (!hasNext()) {
                            throw new NoSuchElementException();
                        }
                        int i = 0;
                        if (this.mGroupName == null) {
                            this.mGroupName = ProfileBuffer.readCString(ProfileBuffer.this.mMapping, this.mOffset, 15);
                            this.mCountersInGroup = ProfileBuffer.asUnsignedByte(ProfileBuffer.this.mMapping.get(this.mOffset + 15));
                            this.mCounter = 0;
                            this.mOffset += 16;
                        }
                        PerformanceCounter performanceCounter = new PerformanceCounter();
                        performanceCounter.name = this.mGroupName + "." + ProfileBuffer.readCString(ProfileBuffer.this.mMapping, this.mOffset, 32);
                        this.mOffset = this.mOffset + 32;
                        performanceCounter.values = new long[AnonymousClass3.this.mCpus];
                        while (i < AnonymousClass3.this.mCpus) {
                            performanceCounter.values[i] = ProfileBuffer.this.mMapping.getLong(this.mOffset);
                            i++;
                            this.mOffset += 8;
                        }
                        this.mCounter++;
                        if (this.mCounter == this.mCountersInGroup) {
                            this.mGroupName = null;
                            this.mGroup++;
                        }
                        return performanceCounter;
                    }
                };
            }
        };
    }

    public Iterable<CpuExecutionTime> cpuExecutionTimes() {
        mustBeValid();
        return new Iterable<CpuExecutionTime>() { // from class: com.oculus.os.instsampd.ProfileBuffer.4
            private final int mBase;
            private final int mCpus;

            {
                this.mCpus = ProfileBuffer.this.numCpus();
                this.mBase = ProfileBuffer.this.mMapping.getInt(20);
            }

            @Override // java.lang.Iterable
            public Iterator<CpuExecutionTime> iterator() {
                return new Iterator<CpuExecutionTime>() { // from class: com.oculus.os.instsampd.ProfileBuffer.4.1
                    private int mCpu = 0;
                    private int mOffset;

                    {
                        this.mOffset = AnonymousClass4.this.mBase;
                    }

                    @Override // java.util.Iterator
                    public boolean hasNext() {
                        return AnonymousClass4.this.mBase != 0 && this.mCpu < AnonymousClass4.this.mCpus;
                    }

                    /* JADX WARN: Can't rename method to resolve collision */
                    @Override // java.util.Iterator
                    public CpuExecutionTime next() {
                        if (!hasNext()) {
                            throw new NoSuchElementException();
                        }
                        CpuExecutionTime cpuExecutionTime = new CpuExecutionTime();
                        cpuExecutionTime.active = ProfileBuffer.this.mMapping.getLong(this.mOffset);
                        cpuExecutionTime.idle = ProfileBuffer.this.mMapping.getLong(this.mOffset + 8);
                        this.mOffset += 16;
                        this.mCpu++;
                        return cpuExecutionTime;
                    }
                };
            }
        };
    }

    public Iterable<ThreadExecutionTime> threadExecutionTimes() {
        mustBeValid();
        return new Iterable<ThreadExecutionTime>() { // from class: com.oculus.os.instsampd.ProfileBuffer.5
            private final int mBase;
            private final int mCpus;
            private final int mNumThreads;

            {
                this.mCpus = ProfileBuffer.this.numCpus();
                this.mBase = ProfileBuffer.this.mMapping.getInt(20);
                this.mNumThreads = ProfileBuffer.this.mMapping.getInt(ProfileBuffer.OFFSET_NUM_THREADS);
            }

            @Override // java.lang.Iterable
            public Iterator<ThreadExecutionTime> iterator() {
                return new Iterator<ThreadExecutionTime>() { // from class: com.oculus.os.instsampd.ProfileBuffer.5.1
                    private int mOffset;
                    private int mThread = 0;

                    {
                        this.mOffset = AnonymousClass5.this.mBase + (AnonymousClass5.this.mCpus * 16);
                    }

                    @Override // java.util.Iterator
                    public boolean hasNext() {
                        return AnonymousClass5.this.mBase != 0 && this.mThread < AnonymousClass5.this.mNumThreads;
                    }

                    /* JADX WARN: Can't rename method to resolve collision */
                    @Override // java.util.Iterator
                    public ThreadExecutionTime next() {
                        if (!hasNext()) {
                            throw new NoSuchElementException();
                        }
                        ThreadExecutionTime threadExecutionTime = new ThreadExecutionTime();
                        threadExecutionTime.threadId = ProfileBuffer.this.mMapping.getInt(this.mOffset);
                        threadExecutionTime.values = new long[AnonymousClass5.this.mCpus];
                        this.mOffset += 4;
                        int i = 0;
                        while (i < AnonymousClass5.this.mCpus) {
                            threadExecutionTime.values[i] = ProfileBuffer.this.mMapping.getLong(this.mOffset);
                            i++;
                            this.mOffset += 8;
                        }
                        this.mThread++;
                        return threadExecutionTime;
                    }
                };
            }
        };
    }

    public static ProfileBuffer create(int i) {
        try {
            SharedMemory create = SharedMemory.create("instsampd", i);
            if (create == null) {
                return null;
            }
            return new ProfileBuffer(create);
        } catch (ErrnoException e) {
            RuntimeException runtimeException = new RuntimeException(e.getMessage());
            runtimeException.setStackTrace(e.getStackTrace());
            throw runtimeException;
        }
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        if (!this.mClosed.getAndSet(true)) {
            SharedMemory.unmap(this.mMapping);
        }
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        this.mMemory.writeToParcel(parcel, i);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public SharedMemory buffer() {
        return this.mMemory;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static String readCString(ByteBuffer byteBuffer, int i, int i2) {
        int position = byteBuffer.position();
        byteBuffer.position(i);
        byte[] bArr = new byte[i2];
        byteBuffer.get(bArr);
        int i3 = i2 - 1;
        int i4 = 0;
        while (true) {
            if (i4 >= i3) {
                break;
            }
            if (bArr[i4] != 0) {
                i4++;
            } else {
                i3 = i4;
                break;
            }
        }
        byteBuffer.position(position);
        return new String(Arrays.copyOf(bArr, i3), UTF8);
    }

    private void mustBeOpen() {
        if (this.mClosed.get()) {
            throw new IllegalStateException("Closed");
        }
    }

    private void mustBeValid() {
        if (!valid()) {
            throw new IllegalStateException("Shared memory is invalid. Is sampling started?");
        }
    }

    private ProfileBuffer(SharedMemory sharedMemory) throws ErrnoException {
        this.mNumCpus = -1;
        this.mClosed = new AtomicBoolean(false);
        this.mMemory = sharedMemory;
        this.mMapping = sharedMemory.mapReadWrite();
        this.mMapping.order(ByteOrder.nativeOrder());
    }

    private static final int fourCc(char c, char c2, char c3, char c4) {
        return ((c & 255) << 24) | ((c2 & 255) << 16) | ((c3 & 255) << 8) | (c4 & 255);
    }
}
