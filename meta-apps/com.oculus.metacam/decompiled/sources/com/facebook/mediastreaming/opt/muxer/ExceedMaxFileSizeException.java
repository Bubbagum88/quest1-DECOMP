package com.facebook.mediastreaming.opt.muxer;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class ExceedMaxFileSizeException extends Exception {
    public ExceedMaxFileSizeException(@NotNull String str) {
        super(str);
    }
}
