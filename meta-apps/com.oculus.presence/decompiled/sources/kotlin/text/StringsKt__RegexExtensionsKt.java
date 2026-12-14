package kotlin.text;

import X.AnonymousClass000;
import java.util.Set;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt__RegexExtensionsKt extends StringsKt__RegexExtensionsJVMKt {
    public static final Regex toRegex(String str, Set set) {
        AnonymousClass000.A1L(str, set);
        return new Regex(str, set);
    }

    public static final Regex toRegex(String str) {
        Intrinsics.A03(str, 0);
        return new Regex(str);
    }

    public static final Regex toRegex(String str, RegexOption regexOption) {
        AnonymousClass000.A1L(str, regexOption);
        return new Regex(str, regexOption);
    }
}
