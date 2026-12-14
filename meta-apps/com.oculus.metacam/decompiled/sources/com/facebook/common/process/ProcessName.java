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
    public static volatile ProcessName sCachedProcessName;

    @Nullable
    public final String mFullProcessName;

    @Nullable
    public final PrivateProcessName mPrivateProcessName;

    public ProcessName() {
        this(null, null);
    }

    public ProcessName(@Nullable String str, @Nullable PrivateProcessName privateProcessName) {
        this.mFullProcessName = str;
        this.mPrivateProcessName = privateProcessName;
    }

    public static ProcessName create(@Nullable String str) {
        String str2;
        if (str == null) {
            return new ProcessName(null, null);
        }
        String[] split = str.split(":");
        if (split.length > 1) {
            str2 = split[1];
        } else {
            str2 = "";
        }
        return new ProcessName(str, PrivateProcessName.createFromShortName(str2));
    }

    public static ProcessName current() {
        ProcessName processName = sCachedProcessName;
        if (processName == null) {
            ProcessName create = create(ActivityThreadHolder.getActivityThread().getProcessName());
            sCachedProcessName = create;
            if (TextUtils.isEmpty(create.mFullProcessName)) {
                Pair<String, Integer> readProcFileEntirely = ProcReader.readProcFileEntirely("/proc/self/cmdline");
                ProcessName create2 = TextUtils.isEmpty((CharSequence) readProcFileEntirely.first) ? null : create((String) readProcFileEntirely.first);
                if (create2 == null) {
                    return sCachedProcessName;
                }
                sCachedProcessName = create2;
                return create2;
            }
            return create;
        }
        return processName;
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
}
