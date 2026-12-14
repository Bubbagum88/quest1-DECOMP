package androidx.compose.runtime.snapshots;

import X.C02000zV;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function2;

/* loaded from: classes2.dex */
public interface SnapshotContextElement extends CoroutineContext.Element {
    public static final Key Key = Key.$$INSTANCE;

    public final class Key implements CoroutineContext.Key {
        public static final /* synthetic */ Key $$INSTANCE = new Key();
    }

    public final class DefaultImpls {
        public static Object fold(SnapshotContextElement snapshotContextElement, Object obj, Function2 function2) {
            return C02000zV.A0m(obj, snapshotContextElement, function2);
        }

        public static CoroutineContext.Element get(SnapshotContextElement snapshotContextElement, CoroutineContext.Key key) {
            return C02000zV.A0x(snapshotContextElement, key);
        }

        public static CoroutineContext minusKey(SnapshotContextElement snapshotContextElement, CoroutineContext.Key key) {
            return C02000zV.A0y(snapshotContextElement, key);
        }

        public static CoroutineContext plus(SnapshotContextElement snapshotContextElement, CoroutineContext coroutineContext) {
            return C02000zV.A0z(coroutineContext, snapshotContextElement);
        }
    }
}
