package kotlin.coroutines;

import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public interface ContinuationInterceptor extends CoroutineContext.Element {
    public static final Key Key = Key.$$INSTANCE;

    public final class DefaultImpls {
        public static Object fold(ContinuationInterceptor continuationInterceptor, Object obj, Function2 function2) {
            Intrinsics.A03(function2, 2);
            return function2.invoke(obj, continuationInterceptor);
        }

        public static CoroutineContext.Element get(ContinuationInterceptor continuationInterceptor, CoroutineContext.Key key) {
            CoroutineContext.Element tryCast$kotlin_stdlib;
            Intrinsics.A03(key, 1);
            if (key instanceof AbstractCoroutineContextKey) {
                AbstractCoroutineContextKey abstractCoroutineContextKey = (AbstractCoroutineContextKey) key;
                if (abstractCoroutineContextKey.isSubKey$kotlin_stdlib(continuationInterceptor.getKey()) && (tryCast$kotlin_stdlib = abstractCoroutineContextKey.tryCast$kotlin_stdlib(continuationInterceptor)) != null) {
                    return tryCast$kotlin_stdlib;
                }
            } else if (ContinuationInterceptor.Key == key) {
                Intrinsics.checkNotNull(continuationInterceptor, "null cannot be cast to non-null type E of kotlin.coroutines.ContinuationInterceptor.get");
                return continuationInterceptor;
            }
            return null;
        }

        /* JADX WARN: Code restructure failed: missing block: B:12:0x0021, code lost:
        
            if (kotlin.coroutines.ContinuationInterceptor.Key == r2) goto L8;
         */
        /* JADX WARN: Code restructure failed: missing block: B:6:0x0018, code lost:
        
            if (r0 != null) goto L8;
         */
        /* JADX WARN: Code restructure failed: missing block: B:7:0x001a, code lost:
        
            r1 = kotlin.coroutines.EmptyCoroutineContext.INSTANCE;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static kotlin.coroutines.CoroutineContext minusKey(kotlin.coroutines.ContinuationInterceptor r1, kotlin.coroutines.CoroutineContext.Key r2) {
            /*
                r0 = 1
                kotlin.jvm.internal.Intrinsics.A03(r2, r0)
                boolean r0 = r2 instanceof kotlin.coroutines.AbstractCoroutineContextKey
                if (r0 == 0) goto L1f
                kotlin.coroutines.AbstractCoroutineContextKey r2 = (kotlin.coroutines.AbstractCoroutineContextKey) r2
                kotlin.coroutines.CoroutineContext$Key r0 = r1.getKey()
                boolean r0 = r2.isSubKey$kotlin_stdlib(r0)
                if (r0 == 0) goto L1c
                kotlin.coroutines.CoroutineContext$Element r0 = r2.tryCast$kotlin_stdlib(r1)
                if (r0 == 0) goto L1c
            L1a:
                kotlin.coroutines.EmptyCoroutineContext r1 = kotlin.coroutines.EmptyCoroutineContext.INSTANCE
            L1c:
                kotlin.coroutines.CoroutineContext r1 = (kotlin.coroutines.CoroutineContext) r1
                return r1
            L1f:
                kotlin.coroutines.ContinuationInterceptor$Key r0 = kotlin.coroutines.ContinuationInterceptor.Key
                if (r0 != r2) goto L1c
                goto L1a
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.ContinuationInterceptor.DefaultImpls.minusKey(kotlin.coroutines.ContinuationInterceptor, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext");
        }

        public static CoroutineContext plus(ContinuationInterceptor continuationInterceptor, CoroutineContext coroutineContext) {
            Intrinsics.A03(coroutineContext, 1);
            return CoroutineContext.DefaultImpls.plus(continuationInterceptor, coroutineContext);
        }

        public static void releaseInterceptedContinuation(ContinuationInterceptor continuationInterceptor, Continuation continuation) {
        }
    }

    public final class Key implements CoroutineContext.Key {
        public static final /* synthetic */ Key $$INSTANCE = new Key();
    }

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    CoroutineContext.Element get(CoroutineContext.Key key);

    Continuation interceptContinuation(Continuation continuation);

    @Override // kotlin.coroutines.CoroutineContext.Element, kotlin.coroutines.CoroutineContext
    CoroutineContext minusKey(CoroutineContext.Key key);

    void releaseInterceptedContinuation(Continuation continuation);
}
