package com.oculus.metacam.casting;

import kotlin.Metadata;
import kotlin.text.Regex;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class Constants {

    @NotNull
    public static final Constants INSTANCE = new Constants();

    @NotNull
    public static final Regex camelRegex = new Regex("(?<=[a-zA-Z])[A-Z]");
}
