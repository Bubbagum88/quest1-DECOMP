package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.DisallowSensitive;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MarkerEditor {
    public static final int COLLECT_METADATA = 1;
    public static final int NO_METADATA = 0;

    public abstract MarkerEditor annotate(String str, double d);

    public abstract MarkerEditor annotate(String str, int i);

    public abstract MarkerEditor annotate(String str, long j);

    @DisallowSensitive
    public abstract MarkerEditor annotate(String str, @Nullable String str2);

    public abstract MarkerEditor annotate(String str, boolean z);

    public abstract MarkerEditor annotate(String str, double[] dArr);

    public abstract MarkerEditor annotate(String str, int[] iArr);

    public abstract MarkerEditor annotate(String str, long[] jArr);

    @DisallowSensitive
    public abstract MarkerEditor annotate(String str, String[] strArr);

    public abstract MarkerEditor annotate(String str, boolean[] zArr);

    public abstract void markerEditingCompleted();

    @DisallowSensitive
    public abstract MarkerEditor point(String str, @Nullable String str2, long j);

    public abstract PointEditor pointEditor(String str);

    public abstract MarkerEditor pointWithMetadata(String str, @Nullable String str2, long j);

    public abstract MarkerEditor withLevel(@EventLevel int i);

    public MarkerEditor point(String name) {
        return point(name, (String) null);
    }

    public MarkerEditor pointWithMetadata(String name) {
        return pointWithMetadata(name, (String) null);
    }

    @DisallowSensitive
    public MarkerEditor point(String name, @Nullable String data) {
        return point(name, data, -1L);
    }

    @DisallowSensitive
    public MarkerEditor pointWithMetadata(String name, @Nullable String data) {
        return pointWithMetadata(name, data, -1L);
    }

    public MarkerEditor point(String name, long monotonicTimestamp) {
        return point(name, null, monotonicTimestamp);
    }

    public MarkerEditor pointWithMetadata(String name, long monotonicTimestamp) {
        return pointWithMetadata(name, null, monotonicTimestamp);
    }
}
