package kotlin.sequences;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class SubSequence implements Sequence, DropTakeSequence {
    public final int endIndex;
    public final Sequence sequence;
    public final int startIndex;

    public SubSequence(Sequence sequence, int i, int i2) {
        String A0S;
        Intrinsics.A03(sequence, 1);
        this.sequence = sequence;
        this.startIndex = i;
        this.endIndex = i2;
        if (i < 0) {
            A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("startIndex should be non-negative, but is "), i);
        } else if (i2 < 0) {
            A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("endIndex should be non-negative, but is "), i2);
        } else {
            if (i2 >= i) {
                return;
            }
            StringBuilder A0n = AnonymousClass000.A0n("endIndex should be not less than startIndex, but was ");
            A0n.append(i2);
            A0S = AnonymousClass001.A0x(" < ", A0n, i);
        }
        throw AnonymousClass000.A0X(A0S);
    }

    private final int getCount() {
        return this.endIndex - this.startIndex;
    }

    @Override // kotlin.sequences.DropTakeSequence
    public Sequence drop(int i) {
        int i2 = this.endIndex;
        int i3 = this.startIndex;
        return i >= i2 - i3 ? EmptySequence.INSTANCE : new SubSequence(this.sequence, i3 + i, i2);
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new SubSequence$iterator$1(this);
    }

    @Override // kotlin.sequences.DropTakeSequence
    public Sequence take(int i) {
        int i2 = this.endIndex;
        int i3 = this.startIndex;
        return i >= i2 - i3 ? this : new SubSequence(this.sequence, i3, i + i3);
    }
}
