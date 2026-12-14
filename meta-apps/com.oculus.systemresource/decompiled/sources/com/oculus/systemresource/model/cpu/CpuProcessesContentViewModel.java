package com.oculus.systemresource.model.cpu;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.logging.ILogger;
import com.oculus.systemresource.logging.LoggerHolder;
import com.oculus.systemresource.model.Grouping;
import com.oculus.systemresource.model.OutputType;
import com.oculus.systemresource.model.ViewModelLifecycle;
import com.oculus.systemresource.model.cpu.CpuProcessViewModel;
import com.oculus.systemresource.model.cpu.CpuViewModel;
import com.oculus.systemresource.utils.ProcessMappingReader;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuProcessesContentViewModel extends ViewModelLifecycle {
    private static final String TAG = "CpuProcessesContentViewModel";
    private static final boolean mVerbose = false;

    @Nullable
    private Map<String, Long> mBudgets;
    private final CpuViewModel mCpuViewModel;

    @Nullable
    private Map<String, String> mProcessToGroupMappings;

    @Nullable
    private Map<String, String> mProcessToOncallMappings;

    @Nullable
    private Map<String, String> mThreadsToGroupMappings;
    private CpuProcessViewModel.Mode mMode = CpuProcessViewModel.Mode.DisplayingWithCluster;
    private Grouping mGrouping = Grouping.None;
    private boolean mDisplayLowResourceUsage = false;
    private boolean mDisplayThreads = false;
    private OutputType mOutputType = OutputType.Raw;
    private final Pattern mThreadCleanupPattern = Pattern.compile("[0-9:_-]");

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void destroy() {
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void hide() {
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void show() {
    }

    public CpuProcessesContentViewModel(CpuViewModel cpuViewModel) {
        this.mCpuViewModel = cpuViewModel;
    }

    @Override // com.oculus.systemresource.model.ViewModelLifecycle
    public void initialize(Context context) {
        this.mProcessToGroupMappings = ProcessMappingReader.readProcessToGroupMappings(context);
        this.mProcessToOncallMappings = ProcessMappingReader.getOnCallMappings(context);
        this.mThreadsToGroupMappings = ProcessMappingReader.getThreadMappings(context);
        for (String str : this.mThreadsToGroupMappings.keySet()) {
            int indexOf = str.indexOf(CpuViewModel.THREADS_SEPARATOR_FULL_STRING);
            if (indexOf < 0) {
                throw new RuntimeException("Incorrect thread name lookup: ".concat(str));
            }
            if (this.mThreadCleanupPattern.matcher(str.substring(indexOf + CpuViewModel.THREADS_SEPARATOR_FULL_STRING.length())).find()) {
                throw new RuntimeException("Incorrect thread name lookup: ".concat(str));
            }
        }
        this.mBudgets = ProcessMappingReader.readCpuBudgets(context);
    }

    public void displayCores(boolean z) {
        CpuProcessViewModel.Mode mode;
        if (z) {
            mode = CpuProcessViewModel.Mode.DisplayingWithCore;
        } else {
            mode = CpuProcessViewModel.Mode.DisplayingWithCluster;
        }
        this.mMode = mode;
    }

    public List<CpuProcessViewModel> getProcesses() {
        CpuViewModel.ProcessSelectionFlag processSelectionFlag;
        CpuViewModel.ProcessSelectionFlag processSelectionFlag2;
        final CpuProcessViewModel.ComparisonMode comparisonMode;
        ILogger.LogNameType logNameType;
        if (this.mDisplayLowResourceUsage) {
            processSelectionFlag = CpuViewModel.ProcessSelectionFlag.SELECT_LOW_CREDIT_USAGE;
        } else {
            processSelectionFlag = CpuViewModel.ProcessSelectionFlag.DEFAULT;
        }
        if (this.mDisplayThreads || this.mGrouping != Grouping.None) {
            processSelectionFlag2 = CpuViewModel.ProcessSelectionFlag.SELECT_THREADS;
        } else {
            processSelectionFlag2 = CpuViewModel.ProcessSelectionFlag.DEFAULT;
        }
        Map<Integer, CpuViewModel.ProcessInfo> processInfo = this.mCpuViewModel.getProcessInfo(EnumSet.of(processSelectionFlag, processSelectionFlag2));
        List<CpuProcessViewModel> arrayList = new ArrayList<>();
        for (Map.Entry<Integer, CpuViewModel.ProcessInfo> entry : processInfo.entrySet()) {
            int intValue = entry.getKey().intValue();
            CpuViewModel.ProcessInfo value = entry.getValue();
            arrayList.add(createProcessViewModel(intValue, value.ProcessName, value.CpuCredit, value.MaxCpuCredit));
        }
        if (this.mGrouping == Grouping.None) {
            comparisonMode = CpuProcessViewModel.ComparisonMode.Processes;
            logNameType = ILogger.LogNameType.ProcessName;
        } else {
            arrayList = groupProcessesByBudget(arrayList);
            comparisonMode = CpuProcessViewModel.ComparisonMode.Budgets;
            logNameType = ILogger.LogNameType.BudgetName;
        }
        arrayList.sort(new Comparator() { // from class: com.oculus.systemresource.model.cpu.-$$Lambda$CpuProcessesContentViewModel$3XxZYx-S6ZuamkOxZUyMDnH1N-Q
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare;
                compare = CpuProcessViewModel.compare(CpuProcessViewModel.ComparisonMode.this, (CpuProcessViewModel) obj, (CpuProcessViewModel) obj2);
                return compare;
            }
        });
        logCpuCredits(arrayList, logNameType);
        return arrayList;
    }

    /* renamed from: com.oculus.systemresource.model.cpu.CpuProcessesContentViewModel$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$model$OutputType = new int[OutputType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemresource$model$OutputType[OutputType.Raw.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$OutputType[OutputType.JSON.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void logCpuCredits(List<CpuProcessViewModel> list, ILogger.LogNameType logNameType) {
        LoggerHolder.getInstance().beginLog("CPU");
        int i = AnonymousClass1.$SwitchMap$com$oculus$systemresource$model$OutputType[this.mOutputType.ordinal()];
        if (i == 1) {
            logCpuCreditsAsRaw(list, logNameType);
        } else if (i == 2) {
            logCpuCreditsAsJSON(list);
        }
        LoggerHolder.getInstance().endLog("CPU");
    }

    private void logCpuCreditsAsRaw(List<CpuProcessViewModel> list, ILogger.LogNameType logNameType) {
        for (CpuProcessViewModel cpuProcessViewModel : list) {
            LoggerHolder.getInstance().logCpuCreditsAsRaw(logNameType, cpuProcessViewModel.getName(), cpuProcessViewModel.getPid(), new ILogger.CpuCreditInfo(cpuProcessViewModel.getCpuCredit()));
            Group group = cpuProcessViewModel.getGroup();
            if (this.mGrouping == Grouping.Detailed && group != null) {
                logCpuCreditsAsRaw(group.getProcesses(), ILogger.LogNameType.ProcessName);
            }
        }
    }

    private void logCpuCreditsAsJSON(List<CpuProcessViewModel> list) {
        for (CpuProcessViewModel cpuProcessViewModel : list) {
            ILogger.CpuCreditInfo cpuCreditInfo = new ILogger.CpuCreditInfo(cpuProcessViewModel.getCpuCredit());
            Group group = cpuProcessViewModel.getGroup();
            if (group == null) {
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("process", cpuProcessViewModel.getName());
                    jSONObject.put("pid", cpuProcessViewModel.getPid());
                    jSONObject.put("oncall", cpuProcessViewModel.getOncall());
                    jSONObject.put("group", cpuProcessViewModel.getGroupName());
                    jSONObject.put("SLVS", cpuCreditInfo.SilverService);
                    jSONObject.put("GLDS", cpuCreditInfo.GoldService);
                    jSONObject.put("GLDC", cpuCreditInfo.GoldContent);
                    LoggerHolder.getInstance().logCpuCreditsAsJson(jSONObject);
                } catch (JSONException e) {
                    BLog.e(TAG, "Failed to parse process info.", e);
                }
            } else {
                logCpuCreditsAsJSON(group.getProcesses());
            }
        }
    }

    static class Group {
        private final List<CpuProcessViewModel> mProcesses = new ArrayList();

        public Group(CpuProcessViewModel cpuProcessViewModel) {
            AddProcess(cpuProcessViewModel);
        }

        public void AddProcess(CpuProcessViewModel cpuProcessViewModel) {
            this.mProcesses.add(cpuProcessViewModel);
        }

        public List<CpuProcessViewModel> getProcesses() {
            return this.mProcesses;
        }

        public int[] GetCpuCredits() {
            int[] iArr = new int[this.mProcesses.get(0).getCpuCredit().length];
            Iterator<CpuProcessViewModel> it = this.mProcesses.iterator();
            while (it.hasNext()) {
                int[] cpuCredit = it.next().getCpuCredit();
                for (int i = 0; i < cpuCredit.length; i++) {
                    iArr[i] = iArr[i] + cpuCredit[i];
                }
            }
            return iArr;
        }

        public int GetTotalCpuCredit() {
            Iterator<CpuProcessViewModel> it = this.mProcesses.iterator();
            int i = 0;
            while (it.hasNext()) {
                i += it.next().getTotalCpuCredit();
            }
            return i;
        }
    }

    public void setGrouping(Grouping grouping) {
        this.mGrouping = grouping;
    }

    public void displayLowResourceUsage(boolean z) {
        this.mDisplayLowResourceUsage = z;
    }

    public void displayThreads(boolean z) {
        this.mDisplayThreads = z;
    }

    public void setOutputType(OutputType outputType) {
        this.mOutputType = outputType;
    }

    private List<CpuProcessViewModel> groupProcessesByBudget(List<CpuProcessViewModel> list) {
        ArrayList arrayList = new ArrayList();
        if (this.mProcessToGroupMappings != null && this.mBudgets != null) {
            HashMap hashMap = new HashMap();
            for (CpuProcessViewModel cpuProcessViewModel : list) {
                String groupName = cpuProcessViewModel.getGroupName();
                Group group = (Group) hashMap.get(groupName);
                if (group != null) {
                    group.AddProcess(cpuProcessViewModel);
                } else {
                    hashMap.put(groupName, new Group(cpuProcessViewModel));
                }
            }
            for (Map.Entry entry : hashMap.entrySet()) {
                String str = (String) entry.getKey();
                Group group2 = (Group) entry.getValue();
                int[] GetCpuCredits = this.mGrouping == Grouping.Simple ? new int[]{group2.GetTotalCpuCredit()} : group2.GetCpuCredits();
                Long l = this.mBudgets.get(str);
                CpuProcessViewModel cpuProcessViewModel2 = new CpuProcessViewModel(this, str, 0, GetCpuCredits, new int[]{l != null ? (int) l.longValue() : 0}, this.mMode, null, str);
                cpuProcessViewModel2.setGroup(group2);
                arrayList.add(cpuProcessViewModel2);
            }
        }
        return arrayList;
    }

    private CpuProcessViewModel createProcessViewModel(int i, String str, int[] iArr, int[] iArr2) {
        int length = str.length();
        int i2 = -1;
        for (int i3 = 0; i3 < length; i3++) {
            char charAt = str.charAt(i3);
            if (charAt != '/') {
                if (charAt == CpuViewModel.THREADS_SEPARATOR_SPECIFIC_CHAR) {
                    break;
                }
            } else {
                i2 = i3;
            }
        }
        if (i2 >= 0) {
            str = str.substring(i2 + 1);
        }
        String str2 = str;
        int indexOf = str2.indexOf(CpuViewModel.THREADS_SEPARATOR_FULL_STRING);
        String substring = indexOf >= 0 ? str2.substring(0, indexOf) : str2;
        Map<String, String> map = this.mProcessToOncallMappings;
        String str3 = null;
        String orDefault = map != null ? map.getOrDefault(substring, CpuProcessViewModel.UNKNOWN) : null;
        if (this.mThreadsToGroupMappings != null && indexOf >= 0) {
            str3 = this.mThreadsToGroupMappings.get(substring + CpuViewModel.THREADS_SEPARATOR_FULL_STRING + this.mThreadCleanupPattern.matcher(str2.substring(indexOf + CpuViewModel.THREADS_SEPARATOR_FULL_STRING.length())).replaceAll(""));
        }
        Map<String, String> map2 = this.mProcessToGroupMappings;
        return new CpuProcessViewModel(this, str2, i, iArr, iArr2, this.mMode, orDefault, (map2 == null || str3 != null) ? str3 : map2.getOrDefault(substring, CpuProcessViewModel.UNKNOWN));
    }
}
