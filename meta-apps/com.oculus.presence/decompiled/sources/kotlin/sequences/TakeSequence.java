package kotlin.sequences;

import X.AnonymousClass000;
import X.C00170Hu;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class TakeSequence implements Sequence, DropTakeSequence {
    public final int count;
    public final Sequence sequence;

    public TakeSequence(Sequence sequence, int i) {
        Intrinsics.A03(sequence, 1);
        this.sequence = sequence;
        this.count = i;
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A06("count must be non-negative, but was ", i, '.'));
        }
    }

    @Override // kotlin.sequences.DropTakeSequence
    public Sequence drop(int i) {
        int i2 = this.count;
        return i >= i2 ? EmptySequence.INSTANCE : new SubSequence(this.sequence, i, i2);
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new TakeSequence$iterator$1(this);
    }

    @Override // kotlin.sequences.DropTakeSequence
    public Sequence take(int i) {
        return i >= this.count ? this : new TakeSequence(this.sequence, i);
    }
}
