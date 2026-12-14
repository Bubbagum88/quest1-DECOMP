package kotlin.text;

import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt___RangesKt;

@Metadata
/* loaded from: classes.dex */
public final class StringsKt__StringsKt$rangesDelimitedBy$2 extends Lambda implements Function2<CharSequence, Integer, Pair<? extends Integer, ? extends Integer>> {
    public final /* synthetic */ List<String> $delimitersList;
    public final /* synthetic */ boolean $ignoreCase;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public StringsKt__StringsKt$rangesDelimitedBy$2(List<String> list, boolean z) {
        super(2);
        this.$delimitersList = list;
        this.$ignoreCase = z;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Pair<? extends Integer, ? extends Integer> invoke(CharSequence charSequence, Integer num) {
        IntRange downTo;
        Object obj;
        Object obj2;
        int lastIndexOf$default;
        CharSequence charSequence2 = charSequence;
        int intValue = num.intValue();
        Intrinsics.$WrCheckParameter_V1_4(charSequence2, 0);
        List<String> list = this.$delimitersList;
        boolean z = this.$ignoreCase;
        Pair pair = null;
        if (!z && list.size() == 1) {
            String str = (String) CollectionsKt___CollectionsKt.single((Iterable) list);
            if (0 == 0) {
                lastIndexOf$default = StringsKt__StringsKt.indexOf(charSequence2, str, intValue, false);
            } else {
                lastIndexOf$default = StringsKt__StringsKt.lastIndexOf$default(charSequence2, str, intValue, false, 4, null);
            }
            if (lastIndexOf$default >= 0) {
                pair = new Pair(Integer.valueOf(lastIndexOf$default), str);
            }
        } else {
            if (0 != 0) {
                downTo = RangesKt___RangesKt.downTo(RangesKt___RangesKt.coerceAtMost(intValue, StringsKt__StringsKt.getLastIndex(charSequence2)), 0);
            } else {
                if (intValue < 0) {
                    intValue = 0;
                }
                downTo = new IntRange(intValue, charSequence2.length());
            }
            if (charSequence2 instanceof String) {
                int i = downTo.first;
                int i2 = downTo.last;
                int i3 = downTo.step;
                if ((i3 > 0 && i <= i2) || (i3 < 0 && i2 <= i)) {
                    while (true) {
                        Iterator<T> it = list.iterator();
                        while (true) {
                            if (it.hasNext()) {
                                obj2 = it.next();
                                String str2 = (String) obj2;
                                if (StringsKt__StringsJVMKt.regionMatches(str2, 0, (String) charSequence2, i, str2.length(), z)) {
                                    break;
                                }
                            } else {
                                obj2 = null;
                                break;
                            }
                        }
                        String str3 = (String) obj2;
                        if (str3 == null) {
                            if (i == i2) {
                                break;
                            }
                            i += i3;
                        } else {
                            pair = new Pair(Integer.valueOf(i), str3);
                            break;
                        }
                    }
                }
            } else {
                int i4 = downTo.first;
                int i5 = downTo.last;
                int i6 = downTo.step;
                if ((i6 > 0 && i4 <= i5) || (i6 < 0 && i5 <= i4)) {
                    while (true) {
                        Iterator<T> it2 = list.iterator();
                        while (true) {
                            if (it2.hasNext()) {
                                obj = it2.next();
                                String str4 = (String) obj;
                                if (StringsKt__StringsKt.regionMatchesImpl(str4, 0, charSequence2, i4, str4.length(), z)) {
                                    break;
                                }
                            } else {
                                obj = null;
                                break;
                            }
                        }
                        String str5 = (String) obj;
                        if (str5 == null) {
                            if (i4 == i5) {
                                break;
                            }
                            i4 += i6;
                        } else {
                            pair = new Pair(Integer.valueOf(i4), str5);
                            break;
                        }
                    }
                }
            }
        }
        if (pair != null) {
            return new Pair<>(pair.first, Integer.valueOf(((String) pair.second).length()));
        }
        return null;
    }
}
