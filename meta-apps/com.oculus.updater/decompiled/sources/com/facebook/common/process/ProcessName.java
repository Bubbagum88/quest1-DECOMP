package com.facebook.common.process;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.common.activitythreadholder.ActivityThreadHolder;
import com.facebook.common.procread.ProcReader;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcessName {
    private static volatile ProcessName sCachedProcessName;

    @Nullable
    private final String mFullProcessName;

    @Nullable
    private final PrivateProcessName mPrivateProcessName;

    public ProcessName() {
        this(null, null);
    }

    private ProcessName(@Nullable String str, @Nullable PrivateProcessName privateProcessName) {
        this.mFullProcessName = str;
        this.mPrivateProcessName = privateProcessName;
    }

    public static ProcessName create(@Nullable String str) {
        if (str == null) {
            return new ProcessName(null, null);
        }
        String[] strArrSplit = str.split(":");
        return new ProcessName(str, PrivateProcessName.createFromShortName(strArrSplit.length > 1 ? strArrSplit[1] : ""));
    }

    @Nullable
    public String getFullName() {
        return this.mFullProcessName;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        ProcessName processName = (ProcessName) obj;
        String str = this.mFullProcessName;
        if (str == null) {
            return processName.mFullProcessName == null;
        }
        return str.equals(processName.mFullProcessName);
    }

    public int hashCode() {
        String str = this.mFullProcessName;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public String toString() {
        String str = this.mFullProcessName;
        return str == null ? "<unknown>" : str;
    }

    public static ProcessName current() {
        ProcessName processName = sCachedProcessName;
        if (processName != null) {
            return processName;
        }
        ProcessName processNameCreate = create(ActivityThreadHolder.getActivityThread().getProcessName());
        sCachedProcessName = processNameCreate;
        if (!TextUtils.isEmpty(processNameCreate.getFullName())) {
            return processNameCreate;
        }
        ProcessName processNameFromProcFS = getProcessNameFromProcFS();
        if (processNameFromProcFS == null) {
            return sCachedProcessName;
        }
        sCachedProcessName = processNameFromProcFS;
        return processNameFromProcFS;
    }

    @Nullable
    private static ProcessName getProcessNameFromProcFS() {
        Pair<String, Integer> procFileEntirely = ProcReader.readProcFileEntirely("/proc/self/cmdline");
        if (TextUtils.isEmpty((CharSequence) procFileEntirely.first)) {
            return null;
        }
        return create((String) procFileEntirely.first);
    }
}
