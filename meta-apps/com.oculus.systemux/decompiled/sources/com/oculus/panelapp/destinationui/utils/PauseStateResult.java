package com.oculus.panelapp.destinationui.utils;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: PauseStateResult.kt */
@Metadata
/* loaded from: classes2.dex */
public enum PauseStateResult {
    RESUME("resume"),
    QUIT("quit");


    @NotNull
    private final String ipcString;

    PauseStateResult(String str) {
        this.ipcString = str;
    }

    @NotNull
    public final String getIpcString() {
        return this.ipcString;
    }
}
