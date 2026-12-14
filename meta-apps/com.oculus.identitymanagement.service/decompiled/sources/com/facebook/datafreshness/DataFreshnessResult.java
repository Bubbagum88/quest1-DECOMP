package com.facebook.datafreshness;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DataFreshnessResult extends Enum<DataFreshnessResult> {
    public static final int FROM_SERVER$3d14f09a = 1;
    public static final int FROM_CACHE_UP_TO_DATE$3d14f09a = 2;
    public static final int FROM_CACHE_STALE$3d14f09a = 3;
    public static final int NO_DATA$3d14f09a = 4;
    public static final int FROM_CACHE_INCOMPLETE$3d14f09a = 5;
    public static final int FROM_CACHE_HAD_SERVER_ERROR$3d14f09a = 6;
    public static final int FROM_DB_NEED_INITIAL_FETCH$3d14f09a = 7;
    private static final /* synthetic */ int[] $VALUES$672b323f = {FROM_SERVER$3d14f09a, FROM_CACHE_UP_TO_DATE$3d14f09a, FROM_CACHE_STALE$3d14f09a, NO_DATA$3d14f09a, FROM_CACHE_INCOMPLETE$3d14f09a, FROM_CACHE_HAD_SERVER_ERROR$3d14f09a, FROM_DB_NEED_INITIAL_FETCH$3d14f09a};

    public static int[] values$2542f120() {
        return (int[]) $VALUES$672b323f.clone();
    }
}
