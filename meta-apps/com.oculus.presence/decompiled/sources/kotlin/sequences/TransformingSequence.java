package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class TransformingSequence implements Sequence {
    public final Sequence sequence;
    public final Function1 transformer;

    public final Sequence flatten$kotlin_stdlib(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return new FlatteningSequence(this.sequence, this.transformer, function1);
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new TransformingSequence$iterator$1(this);
    }

    public TransformingSequence(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1N(sequence, function1);
        this.sequence = sequence;
        this.transformer = function1;
    }
}
