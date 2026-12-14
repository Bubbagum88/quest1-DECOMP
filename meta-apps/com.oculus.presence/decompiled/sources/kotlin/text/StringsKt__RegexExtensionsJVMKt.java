package kotlin.text;

import java.util.regex.Pattern;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt__RegexExtensionsJVMKt extends StringsKt__IndentKt {
    public static final Regex toRegex(Pattern pattern) {
        Intrinsics.A03(pattern, 0);
        return new Regex(pattern);
    }
}
