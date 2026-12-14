package com.facebook.mediastreaming.opt.muxer;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public enum MuxState {
    NONE(0),
    RUNNING(1),
    DISK_SPACE_FULL(2),
    MUX_FAILED(3),
    SUCCEEDED(4);


    @NotNull
    public static final Companion Companion = new Object() { // from class: com.facebook.mediastreaming.opt.muxer.MuxState.Companion
    };
    public final int state;

    MuxState(int i) {
        this.state = i;
    }

    @JvmStatic
    @NotNull
    public static final MuxState fromInt(int i) {
        if (i == 1) {
            return RUNNING;
        }
        if (i == 2) {
            return DISK_SPACE_FULL;
        }
        if (i == 3) {
            return MUX_FAILED;
        }
        if (i != 4) {
            return NONE;
        }
        return SUCCEEDED;
    }

    public final int toInt() {
        return this.state;
    }
}
