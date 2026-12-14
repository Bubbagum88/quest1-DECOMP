package kotlin.sequences;

import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class TransformingSequence<T, R> implements Sequence<R> {

    @NotNull
    public final Sequence<T> sequence;

    @NotNull
    public final Function1<T, R> transformer;

    /* JADX WARN: Multi-variable type inference failed */
    public TransformingSequence(@NotNull Sequence<? extends T> sequence, @NotNull Function1<? super T, ? extends R> function1) {
        this.sequence = sequence;
        this.transformer = function1;
    }

    @Override // kotlin.sequences.Sequence
    @NotNull
    public Iterator<R> iterator() {
        return new Iterator<R>(this) { // from class: kotlin.sequences.TransformingSequence$iterator$1

            @NotNull
            public final Iterator<T> iterator;
            public final /* synthetic */ TransformingSequence<T, R> this$0;

            @Override // java.util.Iterator
            public void remove() {
                throw new UnsupportedOperationException("Operation is not supported for read-only collection");
            }

            {
                this.this$0 = this;
                this.iterator = this.sequence.iterator();
            }

            @Override // java.util.Iterator
            public boolean hasNext() {
                return this.iterator.hasNext();
            }

            @Override // java.util.Iterator
            public R next() {
                return this.this$0.transformer.invoke(this.iterator.next());
            }
        };
    }
}
