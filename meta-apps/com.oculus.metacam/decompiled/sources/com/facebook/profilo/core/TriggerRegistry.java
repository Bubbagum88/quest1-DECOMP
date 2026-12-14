package com.facebook.profilo.core;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class TriggerRegistry {
    public static final GenericRegistry<String> sRegistry = new GenericRegistry<>();

    @DoNotStrip
    public static int getBitMaskFor(String str) {
        return sRegistry.getBitMaskFor(str);
    }
}
