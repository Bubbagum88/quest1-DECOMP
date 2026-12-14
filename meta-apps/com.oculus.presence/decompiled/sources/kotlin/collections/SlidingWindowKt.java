package kotlin.collections;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt__SequenceBuilderKt;

/* loaded from: classes.dex */
public final class SlidingWindowKt {
    public static final Iterator windowedIterator(Iterator it, int i, int i2, boolean z, boolean z2) {
        Intrinsics.A03(it, 0);
        return !it.hasNext() ? EmptyIterator.INSTANCE : SequencesKt__SequenceBuilderKt.iterator(new SlidingWindowKt$windowedIterator$1(i, i2, it, z2, z, null));
    }

    public static final Sequence windowedSequence(final Sequence sequence, final int i, final int i2, final boolean z, final boolean z2) {
        Intrinsics.A03(sequence, 0);
        checkWindowSizeStep(i, i2);
        return new Sequence() { // from class: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return SlidingWindowKt.windowedIterator(Sequence.this.iterator(), i, i2, z, z2);
            }
        };
    }

    public static final void checkWindowSizeStep(int i, int i2) {
        StringBuilder A0o;
        if (i <= 0 || i2 <= 0) {
            if (i != i2) {
                A0o = AnonymousClass000.A0o("Both size ");
                A0o.append(i);
                A0o.append(" and step ");
                A0o.append(i2);
            } else {
                A0o = AnonymousClass000.A0o("size ");
                A0o.append(i);
            }
            throw AnonymousClass000.A0X(AnonymousClass000.A0k(" must be greater than zero.", A0o));
        }
    }
}
