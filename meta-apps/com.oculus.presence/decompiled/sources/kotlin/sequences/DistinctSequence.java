package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class DistinctSequence implements Sequence {
    public final Function1 keySelector;
    public final Sequence source;

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new DistinctIterator(this.source.iterator(), this.keySelector);
    }

    public DistinctSequence(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1N(sequence, function1);
        this.source = sequence;
        this.keySelector = function1;
    }
}
