package com.oculus.systemresource.model.memory;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.SystemResourceManager;
import com.oculus.systemresource.utils.Util;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemoryProcessViewModel {
    private static final int SIGNAL_GC = 10;
    private static final int SIGNAL_KILL = 9;
    private static final String TAG = "MemoryProcessViewModel";

    @Nullable
    private Long mBudget;
    private final String mDisplayName;
    private final long mMemoryUsage;
    private final Mode mMode;
    private final String mName;
    private final MemoryProcessesContentViewModel mParentModel;
    private final int mPid;

    public enum ComparisonMode {
        Processes,
        Budgets
    }

    public enum Mode {
        Normal,
        Scanning
    }

    public void destroy() {
    }

    public void initialize(Context context) {
    }

    public MemoryProcessViewModel(MemoryProcessesContentViewModel memoryProcessesContentViewModel, String str, int i, long j, Mode mode) {
        this.mParentModel = memoryProcessesContentViewModel;
        this.mName = str;
        this.mPid = i;
        this.mMemoryUsage = j;
        this.mMode = mode;
        if (i != 0) {
            this.mDisplayName = String.format("%s (%d)", str, Integer.valueOf(i));
        } else {
            this.mDisplayName = str;
        }
    }

    public int hashCode() {
        return this.mPid;
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof MemoryProcessViewModel)) {
            return false;
        }
        MemoryProcessViewModel memoryProcessViewModel = (MemoryProcessViewModel) obj;
        if (this.mParentModel == memoryProcessViewModel.mParentModel && this.mName.equals(memoryProcessViewModel.mName) && this.mPid == memoryProcessViewModel.mPid && this.mMemoryUsage == memoryProcessViewModel.mMemoryUsage && this.mDisplayName.equals(memoryProcessViewModel.mDisplayName)) {
            return Objects.equals(this.mBudget, memoryProcessViewModel.mBudget);
        }
        return false;
    }

    public String getName() {
        return this.mName;
    }

    public int getPid() {
        return this.mPid;
    }

    public long getMemoryUsage() {
        return this.mMemoryUsage;
    }

    public Mode getMode() {
        return this.mMode;
    }

    public String getDisplayName() {
        return this.mDisplayName;
    }

    public void setBudget(@Nullable Long l) {
        this.mBudget = l;
    }

    public boolean isOverBudget() {
        Long l = this.mBudget;
        return l != null && this.mMemoryUsage - l.longValue() > 0;
    }

    public long getBudgetDelta() {
        Long l = this.mBudget;
        if (l == null) {
            return 0L;
        }
        return this.mMemoryUsage - l.longValue();
    }

    @Nullable
    public String getBudgetDeltaToDisplay() {
        Long l = this.mBudget;
        if (l == null) {
            return null;
        }
        return String.format("%s (Target: %s)", Util.formatSizeWithSign(this.mMemoryUsage - l.longValue()), Util.formatShortSize(this.mBudget.longValue()));
    }

    public boolean canSignal() {
        return this.mPid != 0;
    }

    public boolean pinUnpinProcess() {
        if (canSignal()) {
            this.mParentModel.pinUnpinProcess(this.mPid);
        } else {
            this.mParentModel.pinUnpinBudgetGroup(this.mName);
        }
        return isProcessPinned();
    }

    public boolean isProcessPinned() {
        if (canSignal()) {
            return this.mParentModel.isProcessPinned(this.mPid);
        }
        return this.mParentModel.isBudgetGroupPinned(this.mName);
    }

    public void refresh() {
        int i = this.mPid;
        if (i != 0) {
            this.mParentModel.updateProcess(i);
        }
    }

    public void sendGC() {
        if (this.mPid != 0) {
            sendSignal(10);
            this.mParentModel.updateProcess(this.mPid);
        }
    }

    public void sendKill() {
        if (this.mPid != 0) {
            sendSignal(9);
            this.mParentModel.updateProcess(this.mPid);
            this.mParentModel.startRefreshJob();
        }
    }

    private void sendSignal(int i) {
        BLog.d(TAG, "sendSignal(%s, %s)", Integer.valueOf(this.mPid), Integer.valueOf(i));
        SystemResourceManager.sendSignal(this.mPid, i);
    }

    public static int compare(ComparisonMode comparisonMode, MemoryProcessViewModel memoryProcessViewModel, MemoryProcessViewModel memoryProcessViewModel2) {
        if (memoryProcessViewModel.getMode() != memoryProcessViewModel2.getMode()) {
            return memoryProcessViewModel.getMode() == Mode.Scanning ? -1 : 1;
        }
        if (comparisonMode == ComparisonMode.Budgets) {
            long budgetDelta = memoryProcessViewModel2.getBudgetDelta() - memoryProcessViewModel.getBudgetDelta();
            if (budgetDelta != 0) {
                return budgetDelta > 0 ? 1 : -1;
            }
        }
        int i = -(memoryProcessViewModel.getMemoryUsage() > memoryProcessViewModel2.getMemoryUsage() ? 1 : (memoryProcessViewModel.getMemoryUsage() == memoryProcessViewModel2.getMemoryUsage() ? 0 : -1));
        return i != 0 ? i : memoryProcessViewModel.getName().compareTo(memoryProcessViewModel2.getName());
    }
}
