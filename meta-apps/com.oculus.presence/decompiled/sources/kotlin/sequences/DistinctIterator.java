package kotlin.sequences;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.collections.AbstractIterator;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class DistinctIterator extends AbstractIterator {
    public final Function1 keySelector;
    public final HashSet observed;
    public final Iterator source;

    @Override // kotlin.collections.AbstractIterator
    public void computeNext() {
        while (this.source.hasNext()) {
            Object next = this.source.next();
            if (this.observed.add(this.keySelector.invoke(next))) {
                setNext(next);
                return;
            }
        }
        done();
    }

    public DistinctIterator(Iterator it, Function1 function1) {
        AnonymousClass000.A1N(it, function1);
        this.source = it;
        this.keySelector = function1;
        this.observed = AnonymousClass002.A0w();
    }
}
