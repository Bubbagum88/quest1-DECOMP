package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class QplPointNotFoundException extends IllegalArgumentException {
    public final int instanceKey;

    @Nullable
    public final String[] knownPoints;
    public final int markerId;

    public QplPointNotFoundException(String message, @Nullable String[] knownPoints, int markerId, int instanceKey) {
        super(message);
        this.knownPoints = knownPoints;
        this.markerId = markerId;
        this.instanceKey = instanceKey;
    }
}
