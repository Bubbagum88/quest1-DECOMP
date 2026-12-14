package kotlin.sequences;

import java.util.Iterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

/* loaded from: classes.dex */
public final class SequencesKt___SequencesKt$minus$1 implements Sequence {
    public final /* synthetic */ Object $element;
    public final /* synthetic */ Sequence $this_minus;

    public SequencesKt___SequencesKt$minus$1(Sequence sequence, Object obj) {
        this.$this_minus = sequence;
        this.$element = obj;
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        final Ref.BooleanRef booleanRef = new Ref.BooleanRef();
        Sequence sequence = this.$this_minus;
        final Object obj = this.$element;
        return SequencesKt___SequencesKt.filter(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$1$iterator$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(Object obj2) {
                boolean z = true;
                if (!Ref.BooleanRef.this.element && Intrinsics.areEqual(obj2, obj)) {
                    Ref.BooleanRef.this.element = true;
                    z = false;
                }
                return Boolean.valueOf(z);
            }
        }).iterator();
    }
}
