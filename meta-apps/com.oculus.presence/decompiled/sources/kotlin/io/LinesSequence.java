package kotlin.io;

import java.io.BufferedReader;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public final class LinesSequence implements Sequence {
    public final BufferedReader reader;

    public LinesSequence(BufferedReader bufferedReader) {
        Intrinsics.A03(bufferedReader, 1);
        this.reader = bufferedReader;
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new LinesSequence$iterator$1(this);
    }
}
