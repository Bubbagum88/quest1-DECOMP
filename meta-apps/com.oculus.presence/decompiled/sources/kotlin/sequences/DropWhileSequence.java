package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class DropWhileSequence implements Sequence {
    public final Function1 predicate;
    public final Sequence sequence;

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new DropWhileSequence$iterator$1(this);
    }

    public DropWhileSequence(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1N(sequence, function1);
        this.sequence = sequence;
        this.predicate = function1;
    }
}
