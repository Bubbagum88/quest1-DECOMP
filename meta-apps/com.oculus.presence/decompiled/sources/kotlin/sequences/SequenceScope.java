package kotlin.sequences;

import java.util.Collection;
import java.util.Iterator;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;

/* loaded from: classes.dex */
public abstract class SequenceScope {
    public abstract Object yield(Object obj, Continuation continuation);

    public abstract Object yieldAll(Iterator it, Continuation continuation);

    public final Object yieldAll(Iterable iterable, Continuation continuation) {
        Object yieldAll;
        return (!((iterable instanceof Collection) && ((Collection) iterable).isEmpty()) && (yieldAll = yieldAll(iterable.iterator(), continuation)) == CoroutineSingletons.COROUTINE_SUSPENDED) ? yieldAll : Unit.INSTANCE;
    }

    public final Object yieldAll(Sequence sequence, Continuation continuation) {
        Object yieldAll = yieldAll(sequence.iterator(), continuation);
        if (yieldAll != CoroutineSingletons.COROUTINE_SUSPENDED) {
            return Unit.INSTANCE;
        }
        return yieldAll;
    }
}
