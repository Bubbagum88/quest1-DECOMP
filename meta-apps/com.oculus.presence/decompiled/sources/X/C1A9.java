package X;

import androidx.compose.runtime.snapshots.Snapshot;
import androidx.compose.runtime.snapshots.SnapshotContextElementImpl;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1A9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A9 {
    public static final C17Q A01 = new C17Q("NO_THREAD_ELEMENTS");
    public static final Function2 A00 = new Function2() { // from class: X.1AE
        @Override // kotlin.jvm.functions.Function2
        public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
            int i;
            Number number;
            if (!(obj2 instanceof C1AK)) {
                return obj;
            }
            if (!(obj instanceof Integer) || (number = (Number) obj) == null) {
                i = 1;
            } else {
                i = number.intValue();
                if (i == 0) {
                    return obj2;
                }
            }
            return Integer.valueOf(i + 1);
        }
    };
    public static final Function2 A02 = new Function2() { // from class: X.1AJ
        @Override // kotlin.jvm.functions.Function2
        public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
            if (obj != null) {
                return obj;
            }
            if (obj2 instanceof C1AK) {
                return obj2;
            }
            return null;
        }
    };
    public static final Function2 A03 = new Function2() { // from class: X.1AD
        @Override // kotlin.jvm.functions.Function2
        public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
            C1AI c1ai = (C1AI) obj;
            CoroutineContext.Element element = (CoroutineContext.Element) obj2;
            if (element instanceof C1AK) {
                C1AK c1ak = (C1AK) element;
                Snapshot makeCurrent = ((SnapshotContextElementImpl) c1ak).snapshot.makeCurrent();
                Object[] objArr = c1ai.A02;
                int i = c1ai.A00;
                objArr[i] = makeCurrent;
                C1AK[] c1akArr = c1ai.A03;
                c1ai.A00 = i + 1;
                c1akArr[i] = c1ak;
            }
            return c1ai;
        }
    };

    public static final Object A00(Object obj, CoroutineContext coroutineContext) {
        if (obj == null) {
            obj = coroutineContext.fold(0, A00);
            Intrinsics.checkNotNull(obj);
        }
        return obj == 0 ? A01 : obj instanceof Integer ? coroutineContext.fold(new C1AI(coroutineContext, AnonymousClass001.A07(obj)), A03) : ((SnapshotContextElementImpl) ((C1AK) obj)).snapshot.makeCurrent();
    }

    public static final void A01(CoroutineContext coroutineContext, Object obj) {
        if (obj == A01) {
            return;
        }
        if (!(obj instanceof C1AI)) {
            Object fold = coroutineContext.fold(null, A02);
            if (fold == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
            }
            ((C1AK) fold).restoreThreadContext(coroutineContext, obj);
            return;
        }
        C1AI c1ai = (C1AI) obj;
        C1AK[] c1akArr = c1ai.A03;
        int length = c1akArr.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            C1AK c1ak = c1akArr[length];
            Intrinsics.checkNotNull(c1ak);
            c1ak.restoreThreadContext(coroutineContext, c1ai.A02[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
