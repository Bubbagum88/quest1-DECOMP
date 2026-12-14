package kotlin;

import X.AnonymousClass003;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes.dex */
public abstract class DeepRecursiveScope {
    public abstract Object callRecursive(Object obj, Continuation continuation);

    public abstract Object callRecursive(DeepRecursiveFunction deepRecursiveFunction, Object obj, Continuation continuation);

    public final Void invoke(DeepRecursiveFunction deepRecursiveFunction, Object obj) {
        throw AnonymousClass003.A0W("Should not be called from DeepRecursiveScope");
    }

    public /* synthetic */ DeepRecursiveScope(DefaultConstructorMarker defaultConstructorMarker) {
    }

    public DeepRecursiveScope() {
    }
}
