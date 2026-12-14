package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.functions.Function2;

/* loaded from: classes.dex */
public final class TransformingIndexedSequence implements Sequence {
    public final Sequence sequence;
    public final Function2 transformer;

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new TransformingIndexedSequence$iterator$1(this);
    }

    public TransformingIndexedSequence(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1N(sequence, function2);
        this.sequence = sequence;
        this.transformer = function2;
    }
}
