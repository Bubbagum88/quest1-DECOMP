package com.facebook.mediastreaming.opt.muxer;

import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class MuxResult {

    @Nullable
    public final Throwable failureReason;
    public final boolean succeeded;

    @JvmOverloads
    public MuxResult(boolean z, @Nullable Throwable th) {
        this.succeeded = z;
        this.failureReason = th;
    }
}
