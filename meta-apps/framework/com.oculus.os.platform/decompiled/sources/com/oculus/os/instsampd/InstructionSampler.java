package com.oculus.os.instsampd;

import android.os.Binder;
import android.os.IBinder;
import android.os.ServiceManager;
import android.util.Log;
import com.oculus.os.VrAccountManager;
import com.oculus.os.instsampd.ProcessorTopology;
import com.oculus.os.instsampd.ProfileBuffer;
import com.oculus.os.instsampd.SampleConfiguration;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.Predicate;
import java.util.function.ToIntFunction;
import oculus.internal.IInstructionSampler;

/* loaded from: classes.dex */
public class InstructionSampler {
    public static final int MAX_SAMPLE_PERIOD_USEC = 10000;
    public static final int MIN_SAMPLE_PERIOD_USEC = 100;
    private static final String TAG = "InstructionSampler";
    private static final int THREAD_INFO_BATCH_SIZE = 1024;
    private static final int THREAD_STORAGE_SIZE = 16384;
    private static InstructionSampler sInstance = null;
    private final IInstructionSampler mService;
    private WeakReference<Session> mSession;
    private final IBinder mToken = new Binder();

    public static synchronized InstructionSampler getInstance() {
        synchronized (InstructionSampler.class) {
            if (sInstance == null) {
                IInstructionSampler asInterface = IInstructionSampler.Stub.asInterface(ServiceManager.getService("InstructionSampler"));
                if (asInterface == null) {
                    Log.e("InstructionSampler", "Error acquiring instruction sampler service");
                    return null;
                }
                sInstance = new InstructionSampler(asInterface);
            }
            return sInstance;
        }
    }

    public int getNumberOfReportedProcessors(SampleConfiguration.AggregationMode aggregationMode) {
        try {
            return this.mService.getNumberOfReportedProcessors(aggregationMode.ordinal());
        } catch (Exception e) {
            Log.e("InstructionSampler", "Unable to query number of reported processors", e);
            return 0;
        }
    }

    public String[] getSupportedPerformanceCounters() {
        try {
            return this.mService.getSupportedPerformanceCounters();
        } catch (Exception e) {
            Log.e("InstructionSampler", "Unable to query performance counters", e);
            return new String[0];
        }
    }

    public ProcessorTopology getProcessorTopology() {
        try {
            return this.mService.getProcessorTopology();
        } catch (Exception e) {
            Log.e("InstructionSampler", "Unable to query processor topology", e);
            return new ProcessorTopology(new ProcessorTopology.Domain[0]);
        }
    }

    public CpuSet[] getCpuSets() {
        try {
            return this.mService.getCpuSets();
        } catch (Exception e) {
            Log.e("InstructionSampler", "Unable to query CPU set designations", e);
            return new CpuSet[0];
        }
    }

    public synchronized Session beginSamplingSession(SampleConfiguration sampleConfiguration) throws IOException {
        int numberOfReportedProcessors;
        Session session;
        if (this.mSession != null && this.mSession.get() != null) {
            throw new IOException("Session already active");
        }
        int i = 64;
        if (sampleConfiguration.aggregationMode == SampleConfiguration.AggregationMode.Custom) {
            int i2 = -1;
            for (int i3 : sampleConfiguration.threadAggregationTable) {
                i2 = Math.max(i2, sampleConfiguration.threadAggregationTable[i3]);
            }
            if (i2 < 0) {
                throw new IllegalArgumentException("Invalid aggregation table");
            }
            numberOfReportedProcessors = i2 + 1;
        } else {
            numberOfReportedProcessors = getNumberOfReportedProcessors(sampleConfiguration.aggregationMode);
        }
        if (sampleConfiguration.performanceCounters.length > 0) {
            i = 64 + (((((numberOfReportedProcessors * 8) + 48) * sampleConfiguration.performanceCounters.length) + 15) & (-16));
        }
        if (Arrays.stream(sampleConfiguration.sampleInfo).anyMatch(new Predicate() { // from class: com.oculus.os.instsampd.-$$Lambda$InstructionSampler$GXkqPunImQbgbE0TwmQgzuH0J2c
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return InstructionSampler.lambda$beginSamplingSession$0((SampleConfiguration.SampleInfo) obj);
            }
        })) {
            i += ((numberOfReportedProcessors * 32) + 15) & (-16);
        }
        if (Arrays.stream(sampleConfiguration.sampleInfo).anyMatch(new Predicate() { // from class: com.oculus.os.instsampd.-$$Lambda$InstructionSampler$gViC0FNJM1rtDNbb5wx7I8lP4yA
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return InstructionSampler.lambda$beginSamplingSession$1((SampleConfiguration.SampleInfo) obj);
            }
        })) {
            i += ((numberOfReportedProcessors * 88) + 15) & (-16);
        }
        if (Arrays.stream(sampleConfiguration.sampleInfo).anyMatch(new Predicate() { // from class: com.oculus.os.instsampd.-$$Lambda$InstructionSampler$OLJsPfzGDJFDw-527FmWzC63bQk
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return InstructionSampler.lambda$beginSamplingSession$2((SampleConfiguration.SampleInfo) obj);
            }
        })) {
            i += ((numberOfReportedProcessors * 16) + (((numberOfReportedProcessors * 8) + 4) * THREAD_STORAGE_SIZE) + 15) & (-16);
        }
        try {
            ProfileBuffer create = ProfileBuffer.create((i + 4095) & (-4096));
            try {
                this.mService.beginSamplingSession(this.mToken, sampleConfiguration, create);
                session = new Session(sampleConfiguration, create);
                this.mSession = new WeakReference<>(session);
            } catch (Exception e) {
                throw new IOException("Failed to start sampling session", e);
            }
        } catch (Exception e2) {
            throw new IOException("Unable to create profile buffer", e2);
        }
        return session;
    }

    static /* synthetic */ boolean lambda$beginSamplingSession$0(SampleConfiguration.SampleInfo sampleInfo) {
        return sampleInfo == SampleConfiguration.SampleInfo.CpuUtilization;
    }

    static /* synthetic */ boolean lambda$beginSamplingSession$1(SampleConfiguration.SampleInfo sampleInfo) {
        return sampleInfo == SampleConfiguration.SampleInfo.InstructionDistribution;
    }

    static /* synthetic */ boolean lambda$beginSamplingSession$2(SampleConfiguration.SampleInfo sampleInfo) {
        return sampleInfo == SampleConfiguration.SampleInfo.ThreadExecutionTime;
    }

    public class Session implements AutoCloseable {
        private boolean mActive;
        private final ProfileBuffer mBuffer;
        private final SampleConfiguration mConfig;
        private final Map<Integer, ThreadName> mThreadNames;

        public ProfileBuffer getBuffer() {
            return this.mBuffer;
        }

        @Override // java.lang.AutoCloseable
        public synchronized void close() {
            if (this.mActive) {
                try {
                    endSamplingSession();
                } catch (Exception e) {
                    Log.e("InstructionSampler", "Failed to end sampling session", e);
                }
            }
            this.mBuffer.close();
        }

        public SampleConfiguration getConfiguration() {
            return this.mConfig;
        }

        public int getNumberOfReportedProcessors() {
            return InstructionSampler.this.getNumberOfReportedProcessors(this.mConfig.aggregationMode);
        }

        public String[] getSupportedPerformanceCounters() {
            return this.mConfig.performanceCounters;
        }

        public ThreadName getThreadName(ProfileBuffer.ThreadExecutionTime threadExecutionTime) {
            return getThreadName(threadExecutionTime.threadId);
        }

        public ThreadName getThreadName(int i) {
            synchronized (this.mThreadNames) {
                if (this.mThreadNames.containsKey(Integer.valueOf(i))) {
                    return this.mThreadNames.get(Integer.valueOf(i));
                }
                try {
                    mustBeActive();
                    return InstructionSampler.this.mService.getThreadInfo(new int[]{i})[0];
                } catch (Exception e) {
                    Log.e("InstructionSampler", "Failed to query thread info for " + i, e);
                    return new ThreadName(i, i, VrAccountManager.TOKEN_TYPE_DEFAULT);
                }
            }
        }

        public ProfileBuffer takeProfileSnapshot() throws IOException {
            return takeProfileSnapshot(true);
        }

        public ProfileBuffer takeProfileSnapshot(boolean z) throws IOException {
            mustBeActive();
            try {
                InstructionSampler.this.mService.takeProfileSnapshot();
                if (!z) {
                    return this.mBuffer;
                }
                ArrayList arrayList = new ArrayList();
                synchronized (this.mThreadNames) {
                    for (ProfileBuffer.ThreadExecutionTime threadExecutionTime : this.mBuffer.threadExecutionTimes()) {
                        if (!this.mThreadNames.containsKey(Integer.valueOf(threadExecutionTime.threadId))) {
                            arrayList.add(Integer.valueOf(threadExecutionTime.threadId));
                        }
                    }
                }
                int i = 0;
                while (i < arrayList.size()) {
                    int size = arrayList.size();
                    int i2 = i + InstructionSampler.THREAD_INFO_BATCH_SIZE;
                    try {
                        ThreadName[] threadInfo = InstructionSampler.this.mService.getThreadInfo(arrayList.subList(i, Math.min(size, i2)).stream().mapToInt(new ToIntFunction() { // from class: com.oculus.os.instsampd.-$$Lambda$UV1wDVoVlbcxpr8zevj_aMFtUGw
                            @Override // java.util.function.ToIntFunction
                            public final int applyAsInt(Object obj) {
                                return ((Integer) obj).intValue();
                            }
                        }).toArray());
                        synchronized (this.mThreadNames) {
                            for (ThreadName threadName : threadInfo) {
                                this.mThreadNames.put(Integer.valueOf(threadName.threadId), threadName);
                            }
                        }
                        i = i2;
                    } catch (Exception e) {
                        throw new IOException("Unable to query thread names", e);
                    }
                }
                return this.mBuffer;
            } catch (Exception e2) {
                throw new IOException("Failed to take profile snapshot", e2);
            }
        }

        public long getSamplePeriod(TimeUnit timeUnit) throws IOException {
            mustBeActive();
            try {
                return timeUnit.convert(InstructionSampler.this.mService.getSamplePeriod(), TimeUnit.MICROSECONDS);
            } catch (Exception e) {
                throw new IOException("Unable to read sample period", e);
            }
        }

        public void setSamplePeriod(int i, TimeUnit timeUnit) throws IOException {
            long micros = timeUnit.toMicros(i);
            if (micros < 100 || micros > 10000) {
                throw new IllegalArgumentException("Invalid sample period");
            }
            mustBeActive();
            try {
                InstructionSampler.this.mService.setSamplePeriod((int) micros);
            } catch (Exception e) {
                throw new IOException("Unable to set sample period", e);
            }
        }

        public void evictExitedThreads() throws IOException {
            mustBeActive();
            try {
                InstructionSampler.this.mService.evictExitedThreads();
            } catch (Exception e) {
                Log.w("InstructionSampler", "Exception evicted threads (ignored)", e);
            }
        }

        public synchronized void endSamplingSession() throws IOException {
            mustBeActive();
            try {
                InstructionSampler.this.mService.endSamplingSession();
                this.mActive = false;
                synchronized (InstructionSampler.this) {
                    InstructionSampler.this.mSession = null;
                }
            } catch (Exception e) {
                throw new IOException("Exception ending session", e);
            }
        }

        private synchronized void mustBeActive() throws IOException {
            if (!this.mActive) {
                throw new IOException("No sampling session active");
            }
        }

        private Session(SampleConfiguration sampleConfiguration, ProfileBuffer profileBuffer) {
            this.mThreadNames = new HashMap();
            this.mBuffer = profileBuffer;
            this.mConfig = sampleConfiguration;
            this.mActive = true;
        }
    }

    private InstructionSampler(IInstructionSampler iInstructionSampler) {
        this.mService = iInstructionSampler;
    }
}
