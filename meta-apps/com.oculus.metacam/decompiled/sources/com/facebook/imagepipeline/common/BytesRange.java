package com.facebook.imagepipeline.common;

import java.util.regex.Pattern;
import javax.annotation.concurrent.Immutable;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.functions.Function0;
import org.jetbrains.annotations.NotNull;

@Metadata
@Immutable
/* loaded from: classes.dex */
public final class BytesRange {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final Lazy<Pattern> headerParsingRegEx$delegate = LazyKt__LazyJVMKt.lazy(new Function0<Pattern>() { // from class: com.facebook.imagepipeline.common.BytesRange$Companion$headerParsingRegEx$2
        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ Pattern invoke() {
            return Pattern.compile("[-/ ]");
        }
    });

    @JvmField
    public final int from;

    @JvmField
    public final int to;

    @Metadata
    public static final class Companion {
        public static final String valueOrEmpty(Companion companion, int i) {
            return i == Integer.MAX_VALUE ? "" : String.valueOf(i);
        }
    }
}
