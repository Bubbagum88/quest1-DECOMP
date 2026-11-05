package com.facebook.memory.config;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MemorySpikeConfig {
    private static boolean sAvoidObjectsHashCode = false;

    public static boolean avoidObjectsHashCode() {
        return sAvoidObjectsHashCode;
    }
}
