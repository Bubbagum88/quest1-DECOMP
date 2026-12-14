package androidx.compose.runtime;

import X.AnonymousClass144;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function0;

/* loaded from: classes2.dex */
public interface ProduceStateScope extends MutableState, AnonymousClass144 {
    Object awaitDispose(Function0 function0, Continuation continuation);
}
