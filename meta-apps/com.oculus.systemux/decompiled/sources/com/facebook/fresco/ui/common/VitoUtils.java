package com.facebook.fresco.ui.common;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicLong;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class VitoUtils {
    private static final AtomicLong sIdCounter = new AtomicLong();

    public static long generateIdentifier() {
        return sIdCounter.incrementAndGet();
    }

    public static String getStringId(long j) {
        return "v" + j;
    }

    private VitoUtils() {
    }
}
