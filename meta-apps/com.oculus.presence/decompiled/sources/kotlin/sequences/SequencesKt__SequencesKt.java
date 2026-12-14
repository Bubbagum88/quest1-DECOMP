package kotlin.sequences;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.Pair;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;

/* loaded from: classes.dex */
public class SequencesKt__SequencesKt extends SequencesKt__SequencesJVMKt {
    public static final Sequence Sequence(final Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new Sequence() { // from class: kotlin.sequences.SequencesKt__SequencesKt$Sequence$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return (Iterator) Function0.this.invoke();
            }
        };
    }

    public static final Sequence asSequence(final Iterator it) {
        Intrinsics.A03(it, 0);
        return constrainOnce(new Sequence() { // from class: kotlin.sequences.SequencesKt__SequencesKt$asSequence$$inlined$Sequence$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return it;
            }
        });
    }

    public static final Sequence constrainOnce(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return !(sequence instanceof ConstrainedOnceSequence) ? new ConstrainedOnceSequence(sequence) : sequence;
    }

    public static final Sequence flatten(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return flatten$SequencesKt__SequencesKt(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt__SequencesKt$flatten$1
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return AnonymousClass000.A13((Sequence) obj);
            }

            public final Iterator invoke(Sequence sequence2) {
                return AnonymousClass000.A13(sequence2);
            }
        });
    }

    public static final Sequence flattenSequenceOfIterable(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return flatten$SequencesKt__SequencesKt(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt__SequencesKt$flatten$2
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return AnonymousClass000.A0z((Iterable) obj);
            }

            public final Iterator invoke(Iterable iterable) {
                return AnonymousClass000.A0z(iterable);
            }
        });
    }

    public static final Sequence generateSequence(final Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        return obj == null ? EmptySequence.INSTANCE : new GeneratorSequence(new Function0() { // from class: kotlin.sequences.SequencesKt__SequencesKt$generateSequence$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Object invoke() {
                return obj;
            }
        }, function1);
    }

    public static final Pair unzip(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            A0v.add(pair.first);
            A0v2.add(pair.second);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Sequence flatten$SequencesKt__SequencesKt(Sequence sequence, Function1 function1) {
        return sequence instanceof TransformingSequence ? ((TransformingSequence) sequence).flatten$kotlin_stdlib(function1) : new FlatteningSequence(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt__SequencesKt$flatten$3
            @Override // kotlin.jvm.functions.Function1
            public final Object invoke(Object obj) {
                return obj;
            }
        }, function1);
    }

    public static final Sequence orEmpty(Sequence sequence) {
        return sequence == null ? EmptySequence.INSTANCE : sequence;
    }

    public static final Sequence emptySequence() {
        return EmptySequence.INSTANCE;
    }

    public static final Sequence flatMapIndexed(Sequence sequence, Function2 function2, Function1 function1) {
        AnonymousClass000.A1L(sequence, function2);
        Intrinsics.A03(function1, 2);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt__SequencesKt$flatMapIndexed$1(sequence, function2, function1, null));
    }

    public static final Sequence ifEmpty(Sequence sequence, Function0 function0) {
        AnonymousClass000.A1L(sequence, function0);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt__SequencesKt$ifEmpty$1(sequence, function0, null));
    }

    public static final Sequence sequenceOf(Object... objArr) {
        return AnonymousClass001.A0P(objArr) == 0 ? EmptySequence.INSTANCE : ArraysKt___ArraysKt.asSequence(objArr);
    }

    public static final Sequence shuffled(Sequence sequence, Random random) {
        AnonymousClass000.A1L(sequence, random);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt__SequencesKt$shuffled$1(sequence, random, null));
    }

    public static final Sequence generateSequence(final Function0 function0) {
        Intrinsics.A03(function0, 0);
        return constrainOnce(new GeneratorSequence(function0, new Function1() { // from class: kotlin.sequences.SequencesKt__SequencesKt$generateSequence$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Object invoke(Object obj) {
                return Function0.this.invoke();
            }
        }));
    }

    public static final Sequence shuffled(Sequence sequence) {
        return shuffled(sequence, AnonymousClass000.A1G(sequence));
    }

    public static final Sequence generateSequence(Function0 function0, Function1 function1) {
        AnonymousClass000.A1L(function0, function1);
        return new GeneratorSequence(function0, function1);
    }
}
