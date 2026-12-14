package com.oculus.systemresource.model.cpu;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.instsampd.InstructionSampler;
import com.oculus.os.instsampd.ProcessorTopology;
import com.oculus.os.instsampd.ProfileBuffer;
import com.oculus.os.instsampd.SampleConfiguration;
import com.oculus.os.instsampd.ThreadName;
import com.oculus.systemresource.model.ViewModelLifecycle;
import com.oculus.systemresource.utils.CpuInfo;
import com.oculus.systemresource.utils.Util;
import java.io.IOException;
import java.io.InvalidObjectException;
import java.util.ArrayList;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.ToIntFunction;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuViewModel extends ViewModelLifecycle {
    private static final long ONE_MEGAHERTZ = 1000000;
    private static final long SAMPLE_CREDIT_DIVIDER = 1000;
    private static final long SAMPLE_FREQUENCY_DIVIDER = 1000;
    private static final int SAMPLE_PERIOD_IN_US = 500;
    private static final String TAG = "CpuViewModel";
    private static final double TOTAL_SAMPLE_DIVIDER = 1000000.0d;
    private static final String UNKNOWN_PROCESS_NAME = "<Unknown>";

    @Nullable
    private InstructionSampler mService;

    @Nullable
    private InstructionSampler.Session mSession;
    public static char THREADS_SEPARATOR_SPECIFIC_CHAR = '#';
    public static String THREADS_SEPARATOR_FULL_STRING = " " + THREADS_SEPARATOR_SPECIFIC_CHAR + " ";
    private boolean mFirstSetup = true;
    private List<PerCpuStats> mLastCpuStats = new ArrayList();
    private List<PerCpuStats> mDeltaCpuStats = new ArrayList();
    private List<PerThreadStats> mLastThreadStats = new ArrayList();
    private List<PerThreadStats> mDeltaThreadStats = new ArrayList();
    private int[] mMaxCreditsPerCore = new int[0];
    private int[] mMaxCreditsPerDomain = new int[0];
    private int[] mCurrentLevelCreditsPerCore = new int[0];
    private int[] mCurrentLevelCreditsPerDomain = new int[0];
    private final CpuProcessesContentViewModel mProcessesContentViewModel = new CpuProcessesContentViewModel(this);

    public enum ProcessSelectionFlag {
        DEFAULT,
        SELECT_LOW_CREDIT_USAGE,
        SELECT_THREADS
    }

    public static class PerCpuStats {
        private final ProfileBuffer.CpuExecutionTime mCpuExecutionTime;

        public PerCpuStats(ProfileBuffer.CpuExecutionTime cpuExecutionTime) {
            this.mCpuExecutionTime = cpuExecutionTime;
        }

        public PerCpuStats subtract(PerCpuStats perCpuStats) {
            PerCpuStats perCpuStats2 = new PerCpuStats(new ProfileBuffer.CpuExecutionTime());
            perCpuStats2.mCpuExecutionTime.active = this.mCpuExecutionTime.active - perCpuStats.mCpuExecutionTime.active;
            perCpuStats2.mCpuExecutionTime.idle = this.mCpuExecutionTime.idle - perCpuStats.mCpuExecutionTime.idle;
            return perCpuStats2;
        }

        public double getSampledDuration() {
            double d = this.mCpuExecutionTime.active + this.mCpuExecutionTime.idle;
            Double.isNaN(d);
            return d / 2000.0d;
        }
    }

    public static class PerThreadStats {
        private final ProfileBuffer.ThreadExecutionTime mThreadExecutionTime;

        public PerThreadStats(ProfileBuffer.ThreadExecutionTime threadExecutionTime) {
            this.mThreadExecutionTime = threadExecutionTime;
        }

        public PerThreadStats subtract(PerThreadStats perThreadStats) throws Exception {
            PerThreadStats perThreadStats2 = new PerThreadStats(new ProfileBuffer.ThreadExecutionTime());
            if (this.mThreadExecutionTime.threadId != perThreadStats.mThreadExecutionTime.threadId) {
                throw new InvalidObjectException("Mismatch ThreadID");
            }
            perThreadStats2.mThreadExecutionTime.threadId = this.mThreadExecutionTime.threadId;
            int length = this.mThreadExecutionTime.values.length;
            if (length != perThreadStats.mThreadExecutionTime.values.length) {
                throw new InvalidObjectException("Mismatch Thread length");
            }
            perThreadStats2.mThreadExecutionTime.values = new long[length];
            for (int i = 0; i < length; i++) {
                perThreadStats2.mThreadExecutionTime.values[i] = this.mThreadExecutionTime.values[i] - perThreadStats.mThreadExecutionTime.values[i];
            }
            return perThreadStats2;
        }
    }

    public CpuProcessesContentViewModel getProcessesContentViewModel() {
        return this.mProcessesContentViewModel;
    }

    private boolean checkService() {
        if (this.mService != null) {
            return true;
        }
        BLog.e(TAG, "InstructionSampler service not enabled");
        return false;
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void initialize(Context context) {
        this.mProcessesContentViewModel.initialize(context);
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void destroy() {
        this.mProcessesContentViewModel.destroy();
        stopSampling();
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void show() {
        this.mProcessesContentViewModel.show();
        if (this.mFirstSetup) {
            this.mService = InstructionSampler.getInstance();
            retrieveTopology();
            setBogusData();
            this.mFirstSetup = false;
        }
        if (checkService()) {
            if (this.mSession != null) {
                BLog.d(TAG, "Sampling already started");
                return;
            }
            try {
                SampleConfiguration.Builder builder = new SampleConfiguration.Builder();
                builder.addSampleInfo(SampleConfiguration.SampleInfo.ThreadExecutionTime);
                builder.setInitialSamplePeriod(SAMPLE_PERIOD_IN_US, TimeUnit.MICROSECONDS);
                builder.setAggregationMode(SampleConfiguration.AggregationMode.ByCore);
                builder.setWeighting(SampleConfiguration.SampleWeights.WorkloadNormalized);
                this.mSession = this.mService.beginSamplingSession(builder.build());
                BLog.d(TAG, "Sampling started");
            } catch (IOException e) {
                BLog.e(TAG, e, "Failed to begin sampling session");
            }
        }
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void hide() {
        this.mProcessesContentViewModel.hide();
        if (checkService()) {
            stopSampling();
        }
    }

    private void stopSampling() {
        InstructionSampler.Session session = this.mSession;
        if (session == null) {
            BLog.d(TAG, "Sampling already stopped");
            return;
        }
        try {
            session.endSamplingSession();
            BLog.d(TAG, "Sampling stopped");
        } catch (IOException e) {
            BLog.e(TAG, e, "Failed to end sampling session");
        }
        this.mSession = null;
    }

    public boolean fetchCpuData() {
        if (!checkService()) {
            return false;
        }
        InstructionSampler.Session session = this.mSession;
        if (session == null) {
            BLog.e(TAG, "Sampling not started yet");
            setBogusData();
            return false;
        }
        try {
            ProfileBuffer takeProfileSnapshot = session.takeProfileSnapshot(true);
            this.mSession.evictExitedThreads();
            ArrayList arrayList = new ArrayList();
            Iterator it = takeProfileSnapshot.cpuExecutionTimes().iterator();
            while (it.hasNext()) {
                arrayList.add(new PerCpuStats((ProfileBuffer.CpuExecutionTime) it.next()));
            }
            this.mDeltaCpuStats = getCpuDelta(this.mLastCpuStats, arrayList);
            this.mLastCpuStats = arrayList;
            ArrayList arrayList2 = new ArrayList();
            Iterator it2 = takeProfileSnapshot.threadExecutionTimes().iterator();
            while (it2.hasNext()) {
                arrayList2.add(new PerThreadStats((ProfileBuffer.ThreadExecutionTime) it2.next()));
            }
            try {
                this.mDeltaThreadStats = getThreadDelta(this.mLastThreadStats, arrayList2);
                this.mLastThreadStats = arrayList2;
                int length = this.mMaxCreditsPerCore.length;
                if (this.mDeltaCpuStats.size() != length) {
                    BLog.e(TAG, "Could not get full delta CPU thread");
                    return false;
                }
                int[] iArr = new int[length];
                for (PerThreadStats perThreadStats : this.mDeltaThreadStats) {
                    for (int i = 0; i < length; i++) {
                        iArr[i] = iArr[i] + ((int) perThreadStats.mThreadExecutionTime.values[i]);
                    }
                }
                this.mCurrentLevelCreditsPerCore = new int[length];
                double sampledDuration = this.mDeltaCpuStats.get(0).getSampledDuration() * 1000.0d;
                for (int i2 = 0; i2 < length; i2++) {
                    double overallCpuUtilization = getOverallCpuUtilization(i2);
                    int[] iArr2 = this.mCurrentLevelCreditsPerCore;
                    double d = iArr[i2];
                    Double.isNaN(d);
                    iArr2[i2] = (int) (d / (overallCpuUtilization * sampledDuration));
                }
                this.mCurrentLevelCreditsPerDomain = Util.sumCoresToDomainCredits(this.mCurrentLevelCreditsPerCore);
                return true;
            } catch (Exception e) {
                BLog.e(TAG, e, "Could not get thread delta");
                return false;
            }
        } catch (IOException e2) {
            BLog.e(TAG, e2, "Failed to read samples");
            return false;
        }
    }

    private List<PerCpuStats> getCpuDelta(List<PerCpuStats> list, List<PerCpuStats> list2) {
        ArrayList arrayList = new ArrayList();
        Iterator<PerCpuStats> it = list.iterator();
        Iterator<PerCpuStats> it2 = list2.iterator();
        while (it.hasNext() && it2.hasNext()) {
            arrayList.add(it2.next().subtract(it.next()));
        }
        return arrayList;
    }

    private List<PerThreadStats> getThreadDelta(List<PerThreadStats> list, List<PerThreadStats> list2) throws Exception {
        ArrayList arrayList = new ArrayList();
        HashMap hashMap = new HashMap();
        for (PerThreadStats perThreadStats : list) {
            hashMap.put(Integer.valueOf(perThreadStats.mThreadExecutionTime.threadId), perThreadStats);
        }
        for (PerThreadStats perThreadStats2 : list2) {
            PerThreadStats perThreadStats3 = (PerThreadStats) hashMap.get(Integer.valueOf(perThreadStats2.mThreadExecutionTime.threadId));
            if (perThreadStats3 != null) {
                arrayList.add(perThreadStats2.subtract(perThreadStats3));
            }
        }
        return arrayList;
    }

    private void retrieveTopology() {
        this.mMaxCreditsPerDomain = new int[0];
        this.mMaxCreditsPerCore = new int[0];
        this.mCurrentLevelCreditsPerDomain = new int[0];
        this.mCurrentLevelCreditsPerCore = new int[0];
        ArrayList arrayList = new ArrayList();
        if (checkService()) {
            for (ProcessorTopology.Domain domain : this.mService.getProcessorTopology().domains) {
                for (ProcessorTopology.Cluster cluster : domain.clusters) {
                    double d = cluster.cpuCapacity * r5.maxClockspeedKhz;
                    Double.isNaN(d);
                    int i = (int) (d / TOTAL_SAMPLE_DIVIDER);
                    int length = cluster.cores.length;
                    for (int i2 = 0; i2 < length; i2++) {
                        arrayList.add(Integer.valueOf(i));
                    }
                }
            }
            this.mMaxCreditsPerCore = convertToArray(arrayList);
            this.mMaxCreditsPerDomain = Util.sumCoresToDomainCredits(this.mMaxCreditsPerCore);
            this.mCurrentLevelCreditsPerDomain = new int[this.mMaxCreditsPerDomain.length];
            this.mCurrentLevelCreditsPerCore = new int[this.mMaxCreditsPerCore.length];
        }
    }

    private int[] convertToArray(List<Integer> list) {
        return list.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.systemresource.model.cpu.-$$Lambda$CpuViewModel$Is4F5BAGqSCze3vI_gVib-OPJcE
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                int intValue;
                intValue = ((Integer) obj).intValue();
                return intValue;
            }
        }).toArray();
    }

    private void setBogusData() {
        this.mLastCpuStats = new ArrayList();
        this.mDeltaCpuStats = new ArrayList();
    }

    public int getCpuCount() {
        return this.mDeltaCpuStats.size();
    }

    public int getCpuCredit(int i) {
        if (i < 0 || i >= this.mDeltaCpuStats.size()) {
            BLog.e(TAG, "Wrong CPU index fetched");
            return -1;
        }
        return getOverallCpuCredit(i);
    }

    public int getCurrentLevelCpuCredit(int i) {
        if (i < 0 || i >= this.mDeltaCpuStats.size()) {
            BLog.e(TAG, "Wrong CPU index fetched");
            return -1;
        }
        return this.mCurrentLevelCreditsPerCore[i];
    }

    public int getMaxCpuCredit(int i) {
        if (i >= 0) {
            int[] iArr = this.mMaxCreditsPerCore;
            if (i < iArr.length) {
                return iArr[i];
            }
        }
        BLog.e(TAG, "Wrong CPU index fetched");
        return -1;
    }

    public static class ProcessInfo {
        public final int[] CpuCredit;
        public final int[] MaxCpuCredit;
        public final String ProcessName;

        public ProcessInfo(String str, int[] iArr, int[] iArr2) {
            this.ProcessName = str;
            this.CpuCredit = iArr;
            this.MaxCpuCredit = iArr2;
        }
    }

    private static class SampleAggregator {
        public final long[] AggregatedSamples;
        public final String ProcessName;

        public SampleAggregator(String str, long[] jArr) {
            this.ProcessName = str;
            this.AggregatedSamples = jArr;
        }
    }

    public Map<Integer, ProcessInfo> getProcessInfo(EnumSet<ProcessSelectionFlag> enumSet) {
        if (this.mSession == null) {
            BLog.e(TAG, "Sampling not started yet");
            return new HashMap();
        }
        HashMap hashMap = new HashMap();
        Iterator<PerThreadStats> it = this.mDeltaThreadStats.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            PerThreadStats next = it.next();
            NameAndIdPair processNameAndId = getProcessNameAndId(this.mSession.getThreadName(next.mThreadExecutionTime), enumSet);
            int i = processNameAndId.Id;
            long[] jArr = next.mThreadExecutionTime.values;
            SampleAggregator sampleAggregator = (SampleAggregator) hashMap.get(Integer.valueOf(i));
            if (sampleAggregator == null) {
                sampleAggregator = new SampleAggregator(processNameAndId.Name, new long[jArr.length]);
                hashMap.put(Integer.valueOf(i), sampleAggregator);
            }
            for (int i2 = 0; i2 < jArr.length; i2++) {
                long[] jArr2 = sampleAggregator.AggregatedSamples;
                jArr2[i2] = jArr2[i2] + jArr[i2];
            }
        }
        double sampledDuration = (this.mDeltaCpuStats.size() > 0 ? 1.0d / this.mDeltaCpuStats.get(0).getSampledDuration() : 1.0d) / 1000.0d;
        HashMap hashMap2 = new HashMap();
        for (Map.Entry entry : hashMap.entrySet()) {
            long[] jArr3 = ((SampleAggregator) entry.getValue()).AggregatedSamples;
            int length = jArr3.length;
            int[] iArr = new int[length];
            boolean z = false;
            for (int i3 = 0; i3 < length; i3++) {
                double d = jArr3[i3];
                Double.isNaN(d);
                long round = Math.round(d * sampledDuration);
                iArr[i3] = (int) round;
                z |= round != 0;
            }
            if (z || enumSet.contains(ProcessSelectionFlag.SELECT_LOW_CREDIT_USAGE)) {
                hashMap2.put((Integer) entry.getKey(), new ProcessInfo(((SampleAggregator) entry.getValue()).ProcessName, iArr, this.mCurrentLevelCreditsPerDomain));
            }
        }
        return hashMap2;
    }

    static class NameAndIdPair {
        final int Id;
        final String Name;

        public NameAndIdPair(String str, int i) {
            this.Name = str;
            this.Id = i;
        }
    }

    private NameAndIdPair getProcessNameAndId(ThreadName threadName, EnumSet<ProcessSelectionFlag> enumSet) {
        if (this.mSession == null) {
            return new NameAndIdPair(UNKNOWN_PROCESS_NAME, 0);
        }
        int i = threadName.processId;
        String name = this.mSession.getThreadName(i).getName();
        if (name.isEmpty()) {
            name = UNKNOWN_PROCESS_NAME;
        }
        if (!enumSet.contains(ProcessSelectionFlag.SELECT_THREADS)) {
            return new NameAndIdPair(name, i);
        }
        int i2 = threadName.threadId;
        String name2 = threadName.getName();
        if (name2.isEmpty()) {
            name2 = UNKNOWN_PROCESS_NAME;
        }
        return new NameAndIdPair(name + THREADS_SEPARATOR_FULL_STRING + name2, i2);
    }

    private double getOverallCpuUtilization(int i) {
        ProfileBuffer.CpuExecutionTime cpuExecutionTime = this.mDeltaCpuStats.get(i).mCpuExecutionTime;
        double d = cpuExecutionTime.active;
        double d2 = cpuExecutionTime.active + cpuExecutionTime.idle;
        Double.isNaN(d);
        Double.isNaN(d2);
        return d / d2;
    }

    private int getOverallCpuCredit(int i) {
        double overallCpuUtilization = getOverallCpuUtilization(i);
        double d = this.mCurrentLevelCreditsPerCore[i];
        Double.isNaN(d);
        return (int) Math.ceil(overallCpuUtilization * d);
    }

    public CpuInfo[] getCurrentLevelDomainInfos(Util.GetCpuInfoFlag getCpuInfoFlag) {
        int size = this.mDeltaCpuStats.size();
        int[] iArr = new int[size];
        for (int i = 0; i < size; i++) {
            iArr[i] = getOverallCpuCredit(i);
        }
        return Util.getCpuInfos(getCpuInfoFlag, iArr, this.mCurrentLevelCreditsPerDomain);
    }

    public CpuInfo[] getCurrentLevelVersusMaxDomainInfos(Util.GetCpuInfoFlag getCpuInfoFlag) {
        return Util.getDomainInfos(getCpuInfoFlag, this.mCurrentLevelCreditsPerDomain, this.mMaxCreditsPerDomain);
    }
}
