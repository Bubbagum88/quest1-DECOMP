package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PointData {
    public int hashCode() {
        return 31;
    }

    public boolean equals(@Nullable Object obj) {
        return obj instanceof PointData;
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append('{');
        sb.replace(sb.length() - 1, sb.length(), "}");
        return sb.toString();
    }
}
