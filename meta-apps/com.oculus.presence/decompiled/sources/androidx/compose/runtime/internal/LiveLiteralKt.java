package androidx.compose.runtime.internal;

import X.AnonymousClass001;
import androidx.compose.runtime.MutableState;
import androidx.compose.runtime.SnapshotStateKt__SnapshotStateKt;
import androidx.compose.runtime.State;
import androidx.compose.runtime.StructuralEqualityPolicy;
import java.util.HashMap;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class LiveLiteralKt {
    public static boolean isLiveLiteralsEnabled;
    public static final HashMap liveLiteralCache = AnonymousClass001.A11();

    public static final void enableLiveLiterals() {
        isLiveLiteralsEnabled = true;
    }

    public static /* synthetic */ void isLiveLiteralsEnabled$annotations() {
    }

    public static final State liveLiteral(String str, Object obj) {
        Intrinsics.A03(str, 0);
        HashMap hashMap = liveLiteralCache;
        Object obj2 = hashMap.get(str);
        if (obj2 == null) {
            obj2 = SnapshotStateKt__SnapshotStateKt.mutableStateOf(obj, StructuralEqualityPolicy.INSTANCE);
            hashMap.put(str, obj2);
        }
        return (State) obj2;
    }

    public static final void updateLiveLiteralValue(String str, Object obj) {
        boolean z;
        Intrinsics.A03(str, 0);
        HashMap hashMap = liveLiteralCache;
        Object obj2 = hashMap.get(str);
        if (obj2 == null) {
            obj2 = SnapshotStateKt__SnapshotStateKt.mutableStateOf(obj, StructuralEqualityPolicy.INSTANCE);
            hashMap.put(str, obj2);
            z = false;
        } else {
            z = true;
        }
        MutableState mutableState = (MutableState) obj2;
        if (z) {
            mutableState.setValue(obj);
        }
    }

    public static final boolean isLiveLiteralsEnabled() {
        return isLiveLiteralsEnabled;
    }
}
