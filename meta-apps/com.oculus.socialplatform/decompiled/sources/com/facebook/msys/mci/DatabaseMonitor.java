package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.List;
import kotlin.C1NW;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DatabaseMonitor {
    @DoNotStrip
    public static native void registerRelatedKeysMap(List<String> list, List<Integer> list2, List<String> list3);

    static {
        C1NW.A00();
    }
}
