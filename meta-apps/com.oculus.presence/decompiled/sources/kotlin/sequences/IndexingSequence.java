package kotlin.sequences;

import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class IndexingSequence implements Sequence {
    public final Sequence sequence;

    public IndexingSequence(Sequence sequence) {
        Intrinsics.A03(sequence, 1);
        this.sequence = sequence;
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new IndexingSequence$iterator$1(this);
    }
}
