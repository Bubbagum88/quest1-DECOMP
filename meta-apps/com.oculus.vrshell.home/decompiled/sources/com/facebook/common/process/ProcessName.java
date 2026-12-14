package com.facebook.common.process;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.common.activitythreadholder.ActivityThreadHolder;
import com.facebook.common.procread.ProcReader;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ProcessName {
    private static volatile ProcessName sCachedProcessName;

    @Nullable
    public final String mFullProcessName;

    @Nullable
    private final PrivateProcessName mPrivateProcessName;

    public ProcessName() {
        this(null, null);
    }

    private ProcessName(@Nullable String str, @Nullable PrivateProcessName privateProcessName) {
        this.mFullProcessName = str;
        this.mPrivateProcessName = privateProcessName;
    }

    private static ProcessName create(@Nullable String str) {
        if (str == null) {
            return new ProcessName(null, null);
        }
        String[] split = str.split(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
        return new ProcessName(str, PrivateProcessName.createFromShortName(split.length > 1 ? split[1] : BuildConfig.PROVIDER_SUFFIX));
    }

    public final boolean equals(@Nullable Object obj) {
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

    public final int hashCode() {
        String str = this.mFullProcessName;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public final String toString() {
        String str = this.mFullProcessName;
        return str == null ? "<unknown>" : str;
    }

    public static ProcessName current() {
        ProcessName processName = sCachedProcessName;
        if (processName != null) {
            return processName;
        }
        ProcessName create = create(ActivityThreadHolder.getActivityThread().getProcessName());
        sCachedProcessName = create;
        if (!TextUtils.isEmpty(create.mFullProcessName)) {
            return create;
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
        Pair<String, Integer> readProcFileEntirely = ProcReader.readProcFileEntirely("/proc/self/cmdline");
        if (TextUtils.isEmpty((CharSequence) readProcFileEntirely.first)) {
            return null;
        }
        return create((String) readProcFileEntirely.first);
    }
}
