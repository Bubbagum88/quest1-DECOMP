package kotlin.text;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt__AppendableKt {
    public static final void appendElement(Appendable appendable, Object obj, Function1 function1) {
        CharSequence valueOf;
        Intrinsics.A03(appendable, 0);
        if (function1 != null) {
            obj = function1.invoke(obj);
        } else if (obj != null && !(obj instanceof CharSequence)) {
            if (obj instanceof Character) {
                appendable.append(((Character) obj).charValue());
                return;
            } else {
                valueOf = String.valueOf(obj);
                appendable.append(valueOf);
            }
        }
        valueOf = (CharSequence) obj;
        appendable.append(valueOf);
    }

    public static final Appendable appendLine(Appendable appendable, char c) {
        Intrinsics.A03(appendable, 0);
        Appendable append = appendable.append(c);
        Intrinsics.A01(append);
        Appendable append2 = append.append('\n');
        Intrinsics.A01(append2);
        return append2;
    }

    public static final Appendable append(Appendable appendable, CharSequence... charSequenceArr) {
        AnonymousClass000.A1L(appendable, charSequenceArr);
        for (CharSequence charSequence : charSequenceArr) {
            appendable.append(charSequence);
        }
        return appendable;
    }

    public static final Appendable appendRange(Appendable appendable, CharSequence charSequence, int i, int i2) {
        AnonymousClass000.A1L(appendable, charSequence);
        Appendable append = appendable.append(charSequence, i, i2);
        Intrinsics.checkNotNull(append, "null cannot be cast to non-null type T of kotlin.text.StringsKt__AppendableKt.appendRange");
        return append;
    }

    public static final Appendable appendLine(Appendable appendable) {
        Intrinsics.A03(appendable, 0);
        Appendable append = appendable.append('\n');
        Intrinsics.A01(append);
        return append;
    }

    public static final Appendable appendLine(Appendable appendable, CharSequence charSequence) {
        Intrinsics.A03(appendable, 0);
        Appendable append = appendable.append(charSequence);
        Intrinsics.A01(append);
        Appendable append2 = append.append('\n');
        Intrinsics.A01(append2);
        return append2;
    }
}
