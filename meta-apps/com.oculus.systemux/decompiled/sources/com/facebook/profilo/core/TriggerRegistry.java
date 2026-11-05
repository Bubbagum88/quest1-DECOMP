package com.facebook.profilo.core;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class TriggerRegistry {
    static final GenericRegistry<String> sRegistry = new GenericRegistry<>();

    public static int newTrigger(String str) {
        return sRegistry.newEntry(str);
    }

    @DoNotStrip
    public static int getBitMaskFor(String str) {
        return sRegistry.getBitMaskFor((GenericRegistry<String>) str);
    }
}
