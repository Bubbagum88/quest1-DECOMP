package kotlin.comparisons;

import X.AnonymousClass000;
import java.util.Comparator;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class ComparisonsKt__ComparisonsKt$compareByDescending$1 implements Comparator {
    public final /* synthetic */ Function1 $selector;

    public ComparisonsKt__ComparisonsKt$compareByDescending$1(Function1 function1) {
        this.$selector = function1;
    }

    @Override // java.util.Comparator
    public final int compare(Object obj, Object obj2) {
        Function1 function1 = this.$selector;
        return ComparisonsKt__ComparisonsKt.compareValues(AnonymousClass000.A0U(obj2, function1), AnonymousClass000.A0U(obj, function1));
    }
}
