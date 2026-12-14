package com.facebook.imagepipeline.common;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public enum Priority {
    LOW,
    MEDIUM,
    HIGH;


    @NotNull
    public static final Companion Companion = new Object() { // from class: com.facebook.imagepipeline.common.Priority.Companion
    };

    @JvmStatic
    @NotNull
    public static final Priority getHigherPriority(@NotNull Priority priority, @NotNull Priority priority2) {
        Intrinsics.$WrCheckParameter_V1_4(priority, 0);
        Intrinsics.$WrCheckParameter_V1_4(priority2, 1);
        return priority.ordinal() <= priority2.ordinal() ? priority2 : priority;
    }
}
