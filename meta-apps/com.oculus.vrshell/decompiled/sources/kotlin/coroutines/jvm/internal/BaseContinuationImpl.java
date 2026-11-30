package kotlin.coroutines.jvm.internal;

import java.io.Serializable;
import java.lang.reflect.Method;
import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.ModuleNameRetriever;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: ContinuationImpl.kt */
/* loaded from: classes.dex */
public abstract class BaseContinuationImpl implements Serializable, Continuation<Object> {
    private final Continuation<Object> completion;

    protected abstract Object invokeSuspend(Object obj);

    protected void releaseIntercepted() {
    }

    public BaseContinuationImpl(Continuation<Object> continuation) {
        this.completion = continuation;
    }

    public final Continuation<Object> getCompletion() {
        return this.completion;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.coroutines.Continuation
    public final void resumeWith(Object obj) {
        Object failure = obj;
        Continuation continuation = this;
        while (true) {
            Continuation frame = continuation;
            Intrinsics.checkNotNullParameter(frame, "frame");
            BaseContinuationImpl baseContinuationImpl = (BaseContinuationImpl) continuation;
            Continuation continuation2 = baseContinuationImpl.completion;
            if (continuation2 == null) {
                Intrinsics.throwJavaNpe();
            }
            try {
                failure = baseContinuationImpl.invokeSuspend(failure);
                if (failure == CoroutineSingletons.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable exception) {
                Intrinsics.checkNotNullParameter(exception, "exception");
                failure = new Result.Failure(exception);
            }
            baseContinuationImpl.releaseIntercepted();
            if (!(continuation2 instanceof BaseContinuationImpl)) {
                continuation2.resumeWith(failure);
                return;
            }
            continuation = continuation2;
        }
    }

    public Continuation<Unit> create(Object obj, Continuation<?> completion) {
        Intrinsics.checkNotNullParameter(completion, "completion");
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v11, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v7, types: [java.lang.StackTraceElement] */
    public String toString() throws IllegalAccessException, NoSuchFieldException, NoSuchMethodException, SecurityException, ClassNotFoundException, IllegalArgumentException {
        String strC;
        StringBuilder sb = new StringBuilder("Continuation at ");
        Intrinsics.checkNotNullParameter(this, "<this>");
        DebugMetadata debugMetadata = (DebugMetadata) getClass().getAnnotation(DebugMetadata.class);
        String stackTraceElement = null;
        if (debugMetadata != null) {
            int iV = debugMetadata.v();
            if (iV <= 1) {
                int label = DebugMetadataKt.getLabel(this);
                int i = label < 0 ? -1 : debugMetadata.l()[label];
                ModuleNameRetriever moduleNameRetriever = ModuleNameRetriever.INSTANCE;
                Intrinsics.checkNotNullParameter(this, "continuation");
                ModuleNameRetriever.Cache cacheBuildCache = ModuleNameRetriever.cache;
                if (cacheBuildCache == null) {
                    cacheBuildCache = ModuleNameRetriever.buildCache(this);
                }
                if (cacheBuildCache != ModuleNameRetriever.notOnJava9) {
                    Method method = cacheBuildCache.getModuleMethod;
                    Object objInvoke = method != null ? method.invoke(getClass(), new Object[0]) : null;
                    if (objInvoke != null) {
                        Method method2 = cacheBuildCache.getDescriptorMethod;
                        Object objInvoke2 = method2 != null ? method2.invoke(objInvoke, new Object[0]) : null;
                        if (objInvoke2 != null) {
                            Method method3 = cacheBuildCache.nameMethod;
                            String strInvoke = method3 != null ? method3.invoke(objInvoke2, new Object[0]) : null;
                            if (strInvoke instanceof String) {
                                stackTraceElement = strInvoke;
                            }
                        }
                    }
                }
                if (stackTraceElement == null) {
                    strC = debugMetadata.c();
                } else {
                    strC = stackTraceElement + '/' + debugMetadata.c();
                }
                stackTraceElement = new StackTraceElement(strC, debugMetadata.m(), debugMetadata.f(), i);
            } else {
                throw new IllegalStateException(("Debug metadata version mismatch. Expected: 1, got " + iV + ". Please update the Kotlin standard library.").toString());
            }
        }
        sb.append((Object) (stackTraceElement != null ? stackTraceElement : getClass().getName()));
        return sb.toString();
    }
}
