package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class GeneratorSequence implements Sequence {
    public final Function0 getInitialValue;
    public final Function1 getNextValue;

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new GeneratorSequence$iterator$1(this);
    }

    public GeneratorSequence(Function0 function0, Function1 function1) {
        AnonymousClass000.A1N(function0, function1);
        this.getInitialValue = function0;
        this.getNextValue = function1;
    }
}
