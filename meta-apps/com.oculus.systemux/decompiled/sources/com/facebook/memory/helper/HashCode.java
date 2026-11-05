package com.facebook.memory.helper;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HashCode {
    public static int extend(int i, @Nullable Object obj) {
        return (i * 31) + (obj == null ? 0 : obj.hashCode());
    }
}
