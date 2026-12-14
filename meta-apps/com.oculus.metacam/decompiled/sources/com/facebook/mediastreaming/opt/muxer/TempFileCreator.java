package com.facebook.mediastreaming.opt.muxer;

import java.io.File;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public interface TempFileCreator {
    @Nullable
    File createTempFile(@NotNull String str, @NotNull String str2, boolean z);
}
