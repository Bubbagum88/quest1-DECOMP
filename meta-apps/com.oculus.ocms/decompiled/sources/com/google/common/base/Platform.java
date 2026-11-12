package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import java.util.logging.Logger;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* loaded from: classes.dex */
public final class Platform {
    public static final Logger logger = AnonymousClass000.A0m(Platform.class);
    public static final JdkPatternCompiler patternCompiler = new JdkPatternCompiler();

    @GwtIncompatible
    public static final class JdkPatternCompiler {
    }

    public static boolean stringIsNullOrEmpty(@NullableDecl String str) {
        return str == null || str.isEmpty();
    }
}
