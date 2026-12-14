package com.fasterxml.jackson.core.util;

import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class VersionUtil {
    private static final Pattern VERSION_SEPARATOR = Pattern.compile("[-_./;:]");

    public static final void throwInternal() {
        throw new RuntimeException("Internal error: this code path should never get executed");
    }
}
