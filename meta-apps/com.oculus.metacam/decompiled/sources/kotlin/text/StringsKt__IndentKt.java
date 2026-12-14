package kotlin.text;

import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.HttpRequestMultipart;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.internal.IntrinsicConstEvaluation;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.SequencesKt___SequencesKt;
import org.jetbrains.annotations.NotNull;

@Metadata(xs = "kotlin/text/StringsKt")
/* loaded from: classes.dex */
public class StringsKt__IndentKt extends StringsKt__AppendableKt {
    public static final Function1<String, String> getIndentFunction$StringsKt__IndentKt(String str) {
        return str.length() == 0 ? StringsKt__IndentKt$getIndentFunction$1.INSTANCE : new StringsKt__IndentKt$getIndentFunction$2(str);
    }

    @NotNull
    public static final String replaceIndent(@NotNull String str, @NotNull String str2) {
        Comparable comparable;
        int i;
        String str3;
        String str4 = str;
        Intrinsics.$WrCheckParameter_V1_4(str4, 0);
        List list = SequencesKt___SequencesKt.toList(SequencesKt___SequencesKt.map(StringsKt__StringsKt.rangesDelimitedBy$StringsKt__StringsKt$default(str4, new String[]{HttpRequestMultipart.LINE_FEED, LogCatCollector.NEWLINE, "\r"}, 0, false, 0, 2, null), new StringsKt__StringsKt$splitToSequence$1(str4)));
        List list2 = list;
        ArrayList arrayList = new ArrayList();
        for (Object obj : list2) {
            if (!StringsKt__StringsJVMKt.isBlank((String) obj)) {
                arrayList.add(obj);
            }
        }
        ArrayList<String> arrayList2 = arrayList;
        ArrayList arrayList3 = new ArrayList(CollectionsKt__IterablesKt.collectionSizeOrDefault(arrayList2, 10));
        for (String str5 : arrayList2) {
            int length = str5.length();
            int i2 = 0;
            while (true) {
                if (i2 >= length) {
                    i2 = -1;
                    break;
                }
                if (!CharsKt__CharJVMKt.isWhitespace(r5.charAt(i2))) {
                    break;
                }
                i2++;
            }
            if (i2 == -1) {
                i2 = str5.length();
            }
            arrayList3.add(Integer.valueOf(i2));
        }
        ArrayList arrayList4 = arrayList3;
        Intrinsics.$WrCheckParameter_V1_4(arrayList4, 0);
        Iterator it = arrayList4.iterator();
        if (it.hasNext()) {
            comparable = (Comparable) it.next();
            while (it.hasNext()) {
                Comparable comparable2 = (Comparable) it.next();
                if (comparable.compareTo(comparable2) > 0) {
                    comparable = comparable2;
                }
            }
        } else {
            comparable = null;
        }
        Integer num = (Integer) comparable;
        int i3 = 0;
        if (num != null) {
            i = num.intValue();
        } else {
            i = 0;
        }
        int length2 = str.length() + (str2.length() * list.size());
        StringsKt__IndentKt$getIndentFunction$2 stringsKt__IndentKt$getIndentFunction$2 = str2.length() == 0 ? StringsKt__IndentKt$getIndentFunction$1.INSTANCE : new StringsKt__IndentKt$getIndentFunction$2(str2);
        int size = list.size() - 1;
        ArrayList arrayList5 = new ArrayList();
        for (Object obj2 : list2) {
            int i4 = i3 + 1;
            if (i3 < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            String str6 = (String) obj2;
            if ((i3 == 0 || i3 == size) && StringsKt__StringsJVMKt.isBlank(str6)) {
                str6 = null;
            } else {
                String drop = StringsKt___StringsKt.drop(str6, i);
                if (drop != null && (str3 = (String) stringsKt__IndentKt$getIndentFunction$2.invoke(drop)) != null) {
                    str6 = str3;
                }
            }
            if (str6 != null) {
                arrayList5.add(str6);
            }
            i3 = i4;
        }
        ArrayList arrayList6 = arrayList5;
        StringBuilder sb = new StringBuilder(length2);
        if ((124 & 2) != 0) {
        }
        CollectionsKt___CollectionsKt.joinTo(arrayList6, sb, r11, (124 & 4) != 0 ? "" : null, (124 & 8) != 0 ? "" : null, (124 & 16) != 0 ? -1 : 0, (124 & 32) != 0 ? "..." : null, null);
        String sb2 = sb.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(sb2);
        return sb2;
    }

    @IntrinsicConstEvaluation
    @NotNull
    public static final String trimIndent(@NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        return replaceIndent(str, "");
    }
}
