package com.facebook.msys.mci;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.List;
import java.util.Map;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface Trace {
    @DoNotStrip
    void logCheckpoint(String str, int i, @Nullable String str2, int i2, long j, int i3, @Nullable List<Long> list, @Nullable Map<String, Object> map);
}
