package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt___SequencesKt;
import kotlin.sequences.TransformingSequence;

/* loaded from: classes.dex */
public class StringsKt__IndentKt extends StringsKt__AppendableKt {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v0, types: [kotlin.jvm.functions.Function1] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.CharSequence, java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v3 */
    public static final String reindent$StringsKt__IndentKt(List list, int i, Function1 function1, Function1 function12) {
        Object invoke;
        Intrinsics.A03(list, 0);
        int A0M = AnonymousClass002.A0M(list);
        ArrayList A0v = AnonymousClass000.A0v();
        int i2 = 0;
        for (Object obj : list) {
            int i3 = i2 + 1;
            if (i2 < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            ?? r2 = (String) obj;
            if ((i2 != 0 && i2 != A0M) || !StringsKt__StringsJVMKt.isBlank(r2)) {
                Object invoke2 = function12.invoke(r2);
                if (invoke2 != null && (invoke = function1.invoke(invoke2)) != null) {
                    r2 = invoke;
                } else if (r2 == 0) {
                }
                A0v.add(r2);
            }
            i2 = i3;
        }
        return AnonymousClass001.A0s(A0v, i);
    }

    public static final String trimIndent(String str) {
        Intrinsics.A03(str, 0);
        return replaceIndent(str, "");
    }

    public static /* synthetic */ String prependIndent$default(String str, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str2 = "    ";
        }
        return prependIndent(str, str2);
    }

    public static /* synthetic */ String replaceIndent$default(String str, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str2 = "";
        }
        return replaceIndent(str, str2);
    }

    public static /* synthetic */ String replaceIndentByMargin$default(String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str2 = "";
        }
        if ((i & 2) != 0) {
            str3 = "|";
        }
        return replaceIndentByMargin(str, str2, str3);
    }

    public static /* synthetic */ String trimMargin$default(String str, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str2 = "|";
        }
        return trimMargin(str, str2);
    }

    public static final Function1 getIndentFunction$StringsKt__IndentKt(final String str) {
        return str.length() == 0 ? new Function1() { // from class: kotlin.text.StringsKt__IndentKt$getIndentFunction$1
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                Intrinsics.A03(obj, 0);
                return obj;
            }

            public final String invoke(String str2) {
                Intrinsics.A03(str2, 0);
                return str2;
            }
        } : new Function1() { // from class: kotlin.text.StringsKt__IndentKt$getIndentFunction$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final String invoke(String str2) {
                Intrinsics.A03(str2, 0);
                return AnonymousClass000.A0k(str2, AnonymousClass000.A0n(str));
            }
        };
    }

    public static final int indentWidth$StringsKt__IndentKt(String str) {
        int length = str.length();
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            if (!CharsKt__CharJVMKt.isWhitespace(str.charAt(i))) {
                if (i == -1) {
                    break;
                }
                return i;
            }
            i++;
        }
        return length;
    }

    public static final String prependIndent(String str, final String str2) {
        AnonymousClass000.A1L(str, str2);
        Sequence lineSequence = StringsKt__StringsKt.lineSequence(str);
        Function1 function1 = new Function1() { // from class: kotlin.text.StringsKt__IndentKt$prependIndent$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final String invoke(String str3) {
                Intrinsics.A03(str3, 0);
                if (!StringsKt__StringsJVMKt.isBlank(str3)) {
                    return AnonymousClass000.A0k(str3, AnonymousClass000.A0n(str2));
                }
                int length = str3.length();
                String str4 = str2;
                return length < str4.length() ? str4 : str3;
            }
        };
        AnonymousClass000.A1L(lineSequence, function1);
        return SequencesKt___SequencesKt.joinToString(new TransformingSequence(lineSequence, function1), DirectReportInternal.LINE_BREAK, "", "", -1, "...", null);
    }

    public static final String replaceIndent(String str, String str2) {
        AnonymousClass000.A1L(str, str2);
        List list = SequencesKt___SequencesKt.toList(StringsKt__StringsKt.lineSequence(str));
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : list) {
            if (!StringsKt__StringsJVMKt.isBlank((String) obj)) {
                A0v.add(obj);
            }
        }
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(A0v));
        Iterator it = A0v.iterator();
        while (it.hasNext()) {
            AnonymousClass002.A1O(A0w, indentWidth$StringsKt__IndentKt(AnonymousClass001.A0y(it)));
        }
        Number number = (Number) CollectionsKt___CollectionsKt.minOrNull((Iterable) A0w);
        int i = 0;
        int intValue = number != null ? number.intValue() : 0;
        int length = str.length() + (str2.length() * list.size());
        Function1 indentFunction$StringsKt__IndentKt = getIndentFunction$StringsKt__IndentKt(str2);
        int A0M = AnonymousClass002.A0M(list);
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (Object obj2 : list) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            String str3 = (String) obj2;
            if ((i != 0 && i != A0M) || !StringsKt__StringsJVMKt.isBlank(str3)) {
                Object invoke = indentFunction$StringsKt__IndentKt.invoke(StringsKt___StringsKt.drop(str3, intValue));
                Object obj3 = str3;
                if (invoke != null) {
                    obj3 = invoke;
                } else if (str3 == null) {
                }
                A0v2.add(obj3);
            }
            i = i2;
        }
        return AnonymousClass001.A0s(A0v2, length);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v3 */
    public static final String replaceIndentByMargin(String str, String str2, String str3) {
        Object invoke;
        AnonymousClass000.A1L(str, str2);
        Intrinsics.A03(str3, 2);
        if (!(!StringsKt__StringsJVMKt.isBlank(str3))) {
            throw AnonymousClass000.A0X("marginPrefix must be non-blank string.");
        }
        List list = SequencesKt___SequencesKt.toList(StringsKt__StringsKt.lineSequence(str));
        int length = str.length() + (str2.length() * list.size());
        Function1 indentFunction$StringsKt__IndentKt = getIndentFunction$StringsKt__IndentKt(str2);
        int A0M = AnonymousClass002.A0M(list);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        for (Object obj : list) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            ?? r4 = (String) obj;
            if ((i != 0 && i != A0M) || !StringsKt__StringsJVMKt.isBlank(r4)) {
                int length2 = r4.length();
                int i3 = 0;
                while (true) {
                    if (i3 >= length2) {
                        break;
                    }
                    if (!(!CharsKt__CharJVMKt.isWhitespace(r4.charAt(i3)))) {
                        i3++;
                    } else if (i3 != -1 && r4.startsWith(str3, i3) && (invoke = indentFunction$StringsKt__IndentKt.invoke(AnonymousClass002.A0r(r4, i3 + str3.length()))) != null) {
                        r4 = invoke;
                    }
                }
                A0v.add(r4);
            }
            i = i2;
        }
        return AnonymousClass001.A0s(A0v, length);
    }

    public static final String trimMargin(String str, String str2) {
        AnonymousClass000.A1L(str, str2);
        return replaceIndentByMargin(str, "", str2);
    }
}
