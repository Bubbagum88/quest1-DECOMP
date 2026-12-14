package com.facebook.common.process;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PrivateProcessName {
    public static final PrivateProcessName DEFAULT_PROCESS = new PrivateProcessName("");
    public final String mName;

    public PrivateProcessName(String str) {
        if (str != null && !str.contains(":")) {
            this.mName = str;
            return;
        }
        throw new IllegalArgumentException("Invalid name");
    }

    public static PrivateProcessName createFromShortName(String str) {
        if (str != null) {
            if ("".equals(str)) {
                return DEFAULT_PROCESS;
            }
            return new PrivateProcessName(str);
        }
        throw new IllegalArgumentException("Invalid name");
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        return obj != null && getClass() == obj.getClass() && this.mName.equals(((PrivateProcessName) obj).mName);
    }

    public int hashCode() {
        return this.mName.hashCode();
    }

    public String toString() {
        return this.mName;
    }
}
