package com.facebook.mediastreaming.opt.transport.videoprotocolimpl;

import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.proxygen.EventBase;
import com.facebook.proxygen.HTTPThread;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class TransportEventBaseProvider {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public static TransportEventBaseProvider provider;

    @NotNull
    public final EventBase eventBase;

    @NotNull
    public final Thread networkThread;

    @JvmStatic
    @DoNotStrip
    @NotNull
    public static final synchronized Object provideEventBase() {
        Object provideEventBase;
        synchronized (TransportEventBaseProvider.class) {
            provideEventBase = Companion.provideEventBase();
        }
        return provideEventBase;
    }

    @Metadata
    public static final class Companion {
        @JvmStatic
        @DoNotStrip
        @NotNull
        public final synchronized Object provideEventBase() {
            TransportEventBaseProvider transportEventBaseProvider;
            transportEventBaseProvider = TransportEventBaseProvider.provider;
            if (transportEventBaseProvider == null) {
                transportEventBaseProvider = new TransportEventBaseProvider();
                TransportEventBaseProvider.provider = transportEventBaseProvider;
            }
            if (transportEventBaseProvider == null) {
                throw new IllegalStateException("Required value was null.".toString());
            }
            return transportEventBaseProvider.eventBase;
        }
    }

    static {
        SoLoader.loadLibrary("liger");
    }

    public TransportEventBaseProvider() {
        HTTPThread hTTPThread = new HTTPThread();
        Thread thread = new Thread(hTTPThread);
        this.networkThread = thread;
        thread.setPriority(5);
        this.networkThread.start();
        hTTPThread.waitForInitialization();
        EventBase eventBase = hTTPThread.getEventBase();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(eventBase);
        this.eventBase = eventBase;
    }
}
