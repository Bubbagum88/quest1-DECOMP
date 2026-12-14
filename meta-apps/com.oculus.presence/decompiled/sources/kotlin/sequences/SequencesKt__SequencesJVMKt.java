package kotlin.sequences;

import java.util.Enumeration;
import kotlin.collections.CollectionsKt__IteratorsJVMKt$iterator$1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class SequencesKt__SequencesJVMKt extends SequencesKt__SequenceBuilderKt {
    public static final Sequence asSequence(Enumeration enumeration) {
        Intrinsics.A03(enumeration, 0);
        return SequencesKt__SequencesKt.asSequence(new CollectionsKt__IteratorsJVMKt$iterator$1(enumeration));
    }
}
