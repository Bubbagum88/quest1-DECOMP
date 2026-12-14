package com.oculus.systemresource.model.memory;

import android.content.Context;
import android.os.SystemClock;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.ProcessMemoryInfo;
import com.oculus.os.SystemResourceManager;
import com.oculus.systemresource.logging.ILogger;
import com.oculus.systemresource.logging.LoggerHolder;
import com.oculus.systemresource.model.ViewModelLifecycle;
import com.oculus.systemresource.model.memory.MemoryProcessViewModel;
import com.oculus.systemresource.utils.ProcessMappingReader;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.Deque;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Predicate;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryProcessesContentViewModel extends ViewModelLifecycle {
    private static final int PROCESS_TO_REFRESH_COUNT = 16;
    private static final long REFRESH_PIDS_EVERY_MS = TimeUnit.SECONDS.toMillis(5);
    private static final String TAG = "MemoryProcessesContentViewModel";

    @Nullable
    private static ExecutorService sExecutor;

    @Nullable
    private Map<String, Long> mBudgets;
    private volatile long mLastProcessesRefreshInMs;
    private final MemoryPressureViewModel mMemoryPressureViewModel;

    @Nullable
    private Map<String, String> mProcessMappings;
    private volatile AtomicInteger mRefreshJobAlreadyRunning = new AtomicInteger();
    private boolean mGroupByBudget = true;
    private final Set<Integer> mPinnedProcesses = new HashSet();
    private final Set<String> mPinnedBudgetGroups = new HashSet();
    private final ProcessViewModelsSynchronized mProcessViewModelsSynchronized = new ProcessViewModelsSynchronized(this);

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void hide() {
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void show() {
    }

    public MemoryProcessesContentViewModel(MemoryPressureViewModel memoryPressureViewModel) {
        this.mMemoryPressureViewModel = memoryPressureViewModel;
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void initialize(Context context) {
        sExecutor = Executors.newFixedThreadPool(1);
        Iterator<MemoryProcessViewModel> it = this.mProcessViewModelsSynchronized.getProcesses().iterator();
        while (it.hasNext()) {
            it.next().initialize(context);
        }
        this.mProcessMappings = ProcessMappingReader.readProcessToGroupMappings(context);
        this.mBudgets = ProcessMappingReader.readMemoryBudgets(context);
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void destroy() {
        Iterator<MemoryProcessViewModel> it = this.mProcessViewModelsSynchronized.getProcesses().iterator();
        while (it.hasNext()) {
            it.next().destroy();
        }
        this.mProcessViewModelsSynchronized.clear();
        ExecutorService executorService = sExecutor;
        if (executorService != null) {
            executorService.shutdown();
        }
    }

    public boolean areBudgetsValid() {
        return this.mMemoryPressureViewModel.isMemoryPressureEnabled();
    }

    public void groupByBudget(boolean z) {
        this.mGroupByBudget = z;
    }

    public List<MemoryProcessViewModel> getProcesses() {
        startRefreshJob();
        List<MemoryProcessViewModel> processesGroupedByBudget = this.mGroupByBudget ? getProcessesGroupedByBudget() : getIndividualProcesses();
        ILogger.LogNameType logNameType = this.mGroupByBudget ? ILogger.LogNameType.BudgetName : ILogger.LogNameType.ProcessName;
        LoggerHolder.getInstance().beginLog("Memory");
        for (MemoryProcessViewModel memoryProcessViewModel : processesGroupedByBudget) {
            LoggerHolder.getInstance().logMemory(logNameType, memoryProcessViewModel.getName(), memoryProcessViewModel.getMemoryUsage());
        }
        LoggerHolder.getInstance().endLog("Memory");
        return processesGroupedByBudget;
    }

    private List<MemoryProcessViewModel> getProcessesGroupedByBudget() {
        List<MemoryProcessViewModel> sortProcesses = sortProcesses(MemoryProcessViewModel.ComparisonMode.Budgets, groupProcessesByBudget(this.mProcessViewModelsSynchronized.getProcesses()));
        return this.mPinnedBudgetGroups.size() > 0 ? arrangePinnedProcesses(sortProcesses, MemoryProcessViewModel.ComparisonMode.Budgets) : sortProcesses;
    }

    private List<MemoryProcessViewModel> getIndividualProcesses() {
        List<MemoryProcessViewModel> sortProcesses = sortProcesses(MemoryProcessViewModel.ComparisonMode.Processes, this.mProcessViewModelsSynchronized.getProcesses());
        return this.mPinnedProcesses.size() > 0 ? arrangePinnedProcesses(sortProcesses, MemoryProcessViewModel.ComparisonMode.Processes) : sortProcesses;
    }

    private List<MemoryProcessViewModel> sortProcesses(final MemoryProcessViewModel.ComparisonMode comparisonMode, List<MemoryProcessViewModel> list) {
        list.sort(new Comparator() { // from class: com.oculus.systemresource.model.memory.-$$Lambda$MemoryProcessesContentViewModel$GqWAG64M9QOwWK8URoZgSyXHDV0
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare;
                compare = MemoryProcessViewModel.compare(MemoryProcessViewModel.ComparisonMode.this, (MemoryProcessViewModel) obj, (MemoryProcessViewModel) obj2);
                return compare;
            }
        });
        return list;
    }

    private List<MemoryProcessViewModel> arrangePinnedProcesses(List<MemoryProcessViewModel> list, MemoryProcessViewModel.ComparisonMode comparisonMode) {
        List<MemoryProcessViewModel> processes = this.mProcessViewModelsSynchronized.getProcesses();
        if (this.mGroupByBudget) {
            processes = groupProcessesByBudget(processes);
            processes.removeIf(new Predicate() { // from class: com.oculus.systemresource.model.memory.-$$Lambda$MemoryProcessesContentViewModel$PiXOdhT6lzADb9lbV7v2JLt5j-k
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MemoryProcessesContentViewModel.this.lambda$arrangePinnedProcesses$1$MemoryProcessesContentViewModel((MemoryProcessViewModel) obj);
                }
            });
        } else {
            processes.removeIf(new Predicate() { // from class: com.oculus.systemresource.model.memory.-$$Lambda$MemoryProcessesContentViewModel$Pk9CHDL6_f2HKeZkMTMsgNVRDw8
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MemoryProcessesContentViewModel.this.lambda$arrangePinnedProcesses$2$MemoryProcessesContentViewModel((MemoryProcessViewModel) obj);
                }
            });
        }
        if (processes.size() > 0) {
            list.removeAll(processes);
            list.addAll(0, sortProcesses(comparisonMode, processes));
        }
        return list;
    }

    public /* synthetic */ boolean lambda$arrangePinnedProcesses$1$MemoryProcessesContentViewModel(MemoryProcessViewModel memoryProcessViewModel) {
        return !this.mPinnedBudgetGroups.contains(memoryProcessViewModel.getName());
    }

    public /* synthetic */ boolean lambda$arrangePinnedProcesses$2$MemoryProcessesContentViewModel(MemoryProcessViewModel memoryProcessViewModel) {
        return !this.mPinnedProcesses.contains(Integer.valueOf(memoryProcessViewModel.getPid()));
    }

    static class Group {
        public long memoryUsage;
        public MemoryProcessViewModel.Mode mode;

        public Group(long j, MemoryProcessViewModel.Mode mode) {
            this.memoryUsage = j;
            this.mode = mode;
        }
    }

    public void pinUnpinProcess(int i) {
        if (this.mPinnedProcesses.contains(Integer.valueOf(i))) {
            this.mPinnedProcesses.remove(Integer.valueOf(i));
        } else {
            this.mPinnedProcesses.add(Integer.valueOf(i));
        }
    }

    public void pinUnpinBudgetGroup(String str) {
        if (this.mPinnedBudgetGroups.contains(str)) {
            this.mPinnedBudgetGroups.remove(str);
        } else {
            this.mPinnedBudgetGroups.add(str);
        }
    }

    public boolean isProcessPinned(int i) {
        return this.mPinnedProcesses.contains(Integer.valueOf(i));
    }

    public boolean isBudgetGroupPinned(String str) {
        return this.mPinnedBudgetGroups.contains(str);
    }

    public void updateProcess(int i) {
        this.mProcessViewModelsSynchronized.updateProcess(i);
    }

    private List<MemoryProcessViewModel> groupProcessesByBudget(List<MemoryProcessViewModel> list) {
        ArrayList arrayList = new ArrayList();
        if (this.mProcessMappings != null && this.mBudgets != null) {
            HashMap hashMap = new HashMap();
            for (MemoryProcessViewModel memoryProcessViewModel : list) {
                String orDefault = this.mProcessMappings.getOrDefault(memoryProcessViewModel.getName(), memoryProcessViewModel.getName());
                Group group = (Group) hashMap.get(orDefault);
                if (group != null) {
                    group.memoryUsage += memoryProcessViewModel.getMemoryUsage();
                } else {
                    hashMap.put(orDefault, new Group(memoryProcessViewModel.getMemoryUsage(), memoryProcessViewModel.getMode()));
                }
            }
            for (Map.Entry entry : hashMap.entrySet()) {
                String str = (String) entry.getKey();
                Group group2 = (Group) entry.getValue();
                MemoryProcessViewModel memoryProcessViewModel2 = new MemoryProcessViewModel(this, str, 0, group2.memoryUsage, group2.mode);
                memoryProcessViewModel2.setBudget(this.mBudgets.get(str));
                arrayList.add(memoryProcessViewModel2);
            }
        }
        return arrayList;
    }

    private static class ProcessViewModelsSynchronized {
        public static final int INVALID_PID = 0;
        private final MemoryProcessesContentViewModel mParentModel;
        private final Map<Integer, MemoryProcessViewModel> mProcesses = new HashMap();
        private final Deque<Integer> mRefreshDeque = new ArrayDeque();

        public ProcessViewModelsSynchronized(MemoryProcessesContentViewModel memoryProcessesContentViewModel) {
            this.mParentModel = memoryProcessesContentViewModel;
        }

        public synchronized List<MemoryProcessViewModel> getProcesses() {
            return new ArrayList(this.mProcesses.values());
        }

        public synchronized void clear() {
            this.mProcesses.clear();
        }

        public synchronized void addRemoveProcesses(Set<Integer> set) {
            HashSet hashSet = new HashSet(this.mProcesses.keySet());
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                int intValue = ((Integer) it.next()).intValue();
                if (!set.contains(Integer.valueOf(intValue))) {
                    this.mProcesses.remove(Integer.valueOf(intValue));
                    this.mRefreshDeque.removeFirstOccurrence(Integer.valueOf(intValue));
                }
            }
            Iterator<Integer> it2 = set.iterator();
            while (it2.hasNext()) {
                int intValue2 = it2.next().intValue();
                if (!hashSet.contains(Integer.valueOf(intValue2))) {
                    this.mRefreshDeque.addFirst(Integer.valueOf(intValue2));
                    this.mProcesses.put(Integer.valueOf(intValue2), new MemoryProcessViewModel(this.mParentModel, "<Scanning>", intValue2, MemoryProcessesContentViewModel.REFRESH_PIDS_EVERY_MS, MemoryProcessViewModel.Mode.Scanning));
                }
            }
        }

        public synchronized void updateProcess(int i) {
            if (this.mProcesses.containsKey(Integer.valueOf(i))) {
                this.mRefreshDeque.removeFirstOccurrence(Integer.valueOf(i));
                this.mRefreshDeque.addFirst(Integer.valueOf(i));
            }
        }

        public synchronized int getNextPidToRefresh() {
            int intValue = this.mRefreshDeque.removeFirst().intValue();
            if (!this.mProcesses.containsKey(Integer.valueOf(intValue))) {
                return 0;
            }
            if (this.mRefreshDeque.removeFirstOccurrence(Integer.valueOf(intValue))) {
                BLog.e(MemoryProcessesContentViewModel.TAG, "Duplicated entry: %s - investigate", Integer.valueOf(intValue));
            }
            this.mRefreshDeque.addLast(Integer.valueOf(intValue));
            return intValue;
        }

        public synchronized void putProcess(int i, MemoryProcessViewModel memoryProcessViewModel) {
            this.mProcesses.put(Integer.valueOf(i), memoryProcessViewModel);
        }

        public synchronized int getProcessCount() {
            return this.mRefreshDeque.size();
        }
    }

    void startRefreshJob() {
        ExecutorService executorService;
        if (this.mRefreshJobAlreadyRunning.get() != 0 || (executorService = sExecutor) == null) {
            return;
        }
        executorService.execute(new RefreshJob());
    }

    class RefreshJob implements Runnable {
        RefreshJob() {
        }

        @Override // java.lang.Runnable
        public void run() {
            MemoryProcessesContentViewModel.this.mRefreshJobAlreadyRunning.incrementAndGet();
            refresh();
            MemoryProcessesContentViewModel.this.mRefreshJobAlreadyRunning.decrementAndGet();
        }

        private void refresh() {
            ProcessMemoryInfo processMemoryInfo;
            long elapsedRealtime = SystemClock.elapsedRealtime();
            if (elapsedRealtime > MemoryProcessesContentViewModel.this.mLastProcessesRefreshInMs + MemoryProcessesContentViewModel.REFRESH_PIDS_EVERY_MS) {
                MemoryProcessesContentViewModel.this.mLastProcessesRefreshInMs = elapsedRealtime;
                HashSet hashSet = new HashSet();
                for (int i : SystemResourceManager.getPids()) {
                    hashSet.add(Integer.valueOf(i));
                }
                MemoryProcessesContentViewModel.this.mProcessViewModelsSynchronized.addRemoveProcesses(hashSet);
            }
            int min = Math.min(MemoryProcessesContentViewModel.this.mProcessViewModelsSynchronized.getProcessCount(), 16);
            for (int i2 = 0; i2 < min; i2++) {
                int nextPidToRefresh = MemoryProcessesContentViewModel.this.mProcessViewModelsSynchronized.getNextPidToRefresh();
                if (nextPidToRefresh != 0 && (processMemoryInfo = SystemResourceManager.getProcessMemoryInfo(nextPidToRefresh)) != null) {
                    MemoryProcessesContentViewModel.this.mProcessViewModelsSynchronized.putProcess(nextPidToRefresh, MemoryProcessesContentViewModel.this.createProcessViewModel(nextPidToRefresh, processMemoryInfo));
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public MemoryProcessViewModel createProcessViewModel(int i, ProcessMemoryInfo processMemoryInfo) {
        String str = processMemoryInfo.Name;
        int lastIndexOf = str.lastIndexOf(47);
        if (lastIndexOf >= 0) {
            str = str.substring(lastIndexOf + 1);
        }
        return new MemoryProcessViewModel(this, str, i, processMemoryInfo.Pss, MemoryProcessViewModel.Mode.Normal);
    }
}
