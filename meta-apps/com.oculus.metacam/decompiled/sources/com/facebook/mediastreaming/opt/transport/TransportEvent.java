package com.facebook.mediastreaming.opt.transport;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public enum TransportEvent {
    CONNECTED,
    STREAMING,
    LIVE_DATA_SENT,
    LAGGING,
    RECONNECTING,
    FAILED,
    CLOSED,
    NONE;


    @NotNull
    public static final Companion Companion = new Object() { // from class: com.facebook.mediastreaming.opt.transport.TransportEvent.Companion
        @JvmStatic
        @DoNotStrip
        @NotNull
        public final TransportEvent fromInt(int i) {
            return TransportEvent.values()[i];
        }
    };

    @JvmStatic
    @DoNotStrip
    @NotNull
    public static final TransportEvent fromInt(int i) {
        return values()[i];
    }
}
