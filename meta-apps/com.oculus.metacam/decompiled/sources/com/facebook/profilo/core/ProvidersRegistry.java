package com.facebook.profilo.core;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public final class ProvidersRegistry {
    public static final GenericRegistry<String> sRegistry = new GenericRegistry<>();

    @DoNotStrip
    public static int getBitMaskFor(String str) {
        return sRegistry.getBitMaskFor(str);
    }
}
