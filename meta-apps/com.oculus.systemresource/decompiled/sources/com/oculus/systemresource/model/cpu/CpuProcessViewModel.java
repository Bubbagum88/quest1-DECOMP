package com.oculus.systemresource.model.cpu;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.model.cpu.CpuProcessesContentViewModel;
import com.oculus.systemresource.utils.Util;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuProcessViewModel {
    private static final String TAG = "CpuProcessViewModel";
    public static final String UNKNOWN = "Unknown";
    private final int[] mCpuCredit;
    private final String mDisplayName;

    @Nullable
    private CpuProcessesContentViewModel.Group mGroup;
    private final String mGroupName;
    private final int[] mMaxCpuCredit;
    private final Mode mMode;
    private final String mName;
    private final String mOncall;
    private final CpuProcessesContentViewModel mParentModel;
    private final int mPid;

    public enum ComparisonMode {
        Processes,
        Budgets
    }

    public enum Mode {
        DisplayingWithCluster,
        DisplayingWithCore
    }

    public void destroy() {
    }

    public void initialize(Context context) {
    }

    public CpuProcessViewModel(CpuProcessesContentViewModel cpuProcessesContentViewModel, String str, int i, int[] iArr, int[] iArr2, Mode mode, @Nullable String str2, @Nullable String str3) {
        this.mParentModel = cpuProcessesContentViewModel;
        this.mName = str;
        this.mPid = i;
        this.mCpuCredit = iArr;
        this.mMaxCpuCredit = iArr2;
        this.mMode = mode;
        if (i != 0) {
            this.mDisplayName = String.format("%s (%d)", str, Integer.valueOf(i));
        } else {
            this.mDisplayName = str;
        }
        String str4 = UNKNOWN;
        this.mOncall = str2 == null ? UNKNOWN : str2;
        this.mGroupName = str3 != null ? str3 : str4;
    }

    public void setGroup(CpuProcessesContentViewModel.Group group) {
        this.mGroup = group;
    }

    @Nullable
    public CpuProcessesContentViewModel.Group getGroup() {
        return this.mGroup;
    }

    public String getOncall() {
        return this.mOncall;
    }

    public String getGroupName() {
        return this.mGroupName;
    }

    public int hashCode() {
        return this.mPid;
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof CpuProcessViewModel)) {
            return false;
        }
        CpuProcessViewModel cpuProcessViewModel = (CpuProcessViewModel) obj;
        return this.mParentModel == cpuProcessViewModel.mParentModel && this.mName.equals(cpuProcessViewModel.mName) && this.mPid == cpuProcessViewModel.mPid && Arrays.equals(this.mCpuCredit, cpuProcessViewModel.mCpuCredit) && this.mDisplayName.equals(cpuProcessViewModel.mDisplayName);
    }

    public String getName() {
        return this.mName;
    }

    public int getPid() {
        return this.mPid;
    }

    public int[] getCpuCredit() {
        return this.mCpuCredit;
    }

    public int getTotalCpuCredit() {
        int i = 0;
        for (int i2 : this.mCpuCredit) {
            i += i2;
        }
        return i;
    }

    public String getDisplayName() {
        return this.mDisplayName;
    }

    public String getFormattedCpuUsage() {
        StringBuilder sb = new StringBuilder();
        int[] iArr = this.mCpuCredit;
        int i = 0;
        if (iArr.length == 1 && this.mMaxCpuCredit.length == 1) {
            sb.append(iArr[0]);
            sb.append('/');
            sb.append(this.mMaxCpuCredit[0]);
        } else {
            int i2 = AnonymousClass1.$SwitchMap$com$oculus$systemresource$model$cpu$CpuProcessViewModel$Mode[this.mMode.ordinal()];
            if (i2 == 1) {
                Util.appendCpuInfos(sb, Util.AppendCpuInfoFlag.SkipZero, Util.getCpuInfos(Util.GetCpuInfoFlag.ShortDisplay, this.mCpuCredit, this.mMaxCpuCredit));
            } else if (i2 == 2) {
                while (true) {
                    int[] iArr2 = this.mCpuCredit;
                    if (i >= iArr2.length) {
                        break;
                    }
                    int i3 = iArr2[i];
                    if (i3 != 0) {
                        sb.append(i);
                        sb.append(": ");
                        sb.append(i3);
                        sb.append("  ");
                    }
                    i++;
                }
            }
        }
        return sb.toString();
    }

    /* renamed from: com.oculus.systemresource.model.cpu.CpuProcessViewModel$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$model$cpu$CpuProcessViewModel$Mode = new int[Mode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemresource$model$cpu$CpuProcessViewModel$Mode[Mode.DisplayingWithCluster.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$cpu$CpuProcessViewModel$Mode[Mode.DisplayingWithCore.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static int compare(ComparisonMode comparisonMode, CpuProcessViewModel cpuProcessViewModel, CpuProcessViewModel cpuProcessViewModel2) {
        int min = Math.min(cpuProcessViewModel.mCpuCredit.length, cpuProcessViewModel2.mCpuCredit.length);
        int i = 0;
        int i2 = 0;
        for (int i3 = 0; i3 < min; i3++) {
            i += cpuProcessViewModel.mCpuCredit[i3];
            i2 += cpuProcessViewModel2.mCpuCredit[i3];
        }
        int i4 = -Integer.compare(i, i2);
        return i4 != 0 ? i4 : cpuProcessViewModel.getName().compareTo(cpuProcessViewModel2.getName());
    }
}
