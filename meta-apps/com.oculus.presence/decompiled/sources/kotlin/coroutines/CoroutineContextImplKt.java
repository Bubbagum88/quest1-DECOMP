package kotlin.coroutines;

import X.AnonymousClass000;
import kotlin.coroutines.CoroutineContext;

/* loaded from: classes.dex */
public final class CoroutineContextImplKt {
    public static final CoroutineContext.Element getPolymorphicElement(CoroutineContext.Element element, CoroutineContext.Key key) {
        CoroutineContext.Element tryCast$kotlin_stdlib;
        AnonymousClass000.A1L(element, key);
        if (!(key instanceof AbstractCoroutineContextKey)) {
            if (element.getKey() != key) {
                return null;
            }
            return element;
        }
        AbstractCoroutineContextKey abstractCoroutineContextKey = (AbstractCoroutineContextKey) key;
        if (!abstractCoroutineContextKey.isSubKey$kotlin_stdlib(element.getKey()) || (tryCast$kotlin_stdlib = abstractCoroutineContextKey.tryCast$kotlin_stdlib(element)) == null) {
            return null;
        }
        return tryCast$kotlin_stdlib;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0022, code lost:
    
        if (r0 == r2) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0017, code lost:
    
        if (r0 != null) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0019, code lost:
    
        r1 = kotlin.coroutines.EmptyCoroutineContext.INSTANCE;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.coroutines.CoroutineContext minusPolymorphicKey(kotlin.coroutines.CoroutineContext.Element r1, kotlin.coroutines.CoroutineContext.Key r2) {
        /*
            X.AnonymousClass000.A1L(r1, r2)
            boolean r0 = r2 instanceof kotlin.coroutines.AbstractCoroutineContextKey
            if (r0 == 0) goto L1e
            kotlin.coroutines.AbstractCoroutineContextKey r2 = (kotlin.coroutines.AbstractCoroutineContextKey) r2
            kotlin.coroutines.CoroutineContext$Key r0 = r1.getKey()
            boolean r0 = r2.isSubKey$kotlin_stdlib(r0)
            if (r0 == 0) goto L1b
            kotlin.coroutines.CoroutineContext$Element r0 = r2.tryCast$kotlin_stdlib(r1)
            if (r0 == 0) goto L1b
        L19:
            kotlin.coroutines.EmptyCoroutineContext r1 = kotlin.coroutines.EmptyCoroutineContext.INSTANCE
        L1b:
            kotlin.coroutines.CoroutineContext r1 = (kotlin.coroutines.CoroutineContext) r1
            return r1
        L1e:
            kotlin.coroutines.CoroutineContext$Key r0 = r1.getKey()
            if (r0 != r2) goto L1b
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.CoroutineContextImplKt.minusPolymorphicKey(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext");
    }
}
