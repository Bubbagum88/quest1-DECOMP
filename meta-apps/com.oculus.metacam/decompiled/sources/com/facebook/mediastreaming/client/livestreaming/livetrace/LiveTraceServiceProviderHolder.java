package com.facebook.mediastreaming.client.livestreaming.livetrace;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class LiveTraceServiceProviderHolder extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid();

    static {
        SoLoader.loadLibrary("mediastreaming-livetrace");
    }

    @DoNotStrip
    public LiveTraceServiceProviderHolder() {
        initHybrid();
    }
}
