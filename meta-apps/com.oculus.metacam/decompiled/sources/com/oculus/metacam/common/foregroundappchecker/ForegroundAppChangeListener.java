package com.oculus.metacam.common.foregroundappchecker;

import androidx.annotation.MainThread;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public interface ForegroundAppChangeListener {
    @MainThread
    void onChange(@NotNull String str);
}
