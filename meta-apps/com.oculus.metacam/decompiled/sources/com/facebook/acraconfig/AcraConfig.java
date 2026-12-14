package com.facebook.acraconfig;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class AcraConfig {

    @NotNull
    public static final AcraConfig INSTANCE = new AcraConfig();

    @JvmField
    public static int DEFAULT_MONITOR_RESOURCES_INTERVAL_MS = 500;
}
