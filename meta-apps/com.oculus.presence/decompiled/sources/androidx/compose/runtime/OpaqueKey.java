package androidx.compose.runtime;

import X.C00170Hu;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class OpaqueKey {
    public final String key;

    public OpaqueKey(String str) {
        Intrinsics.A03(str, 1);
        this.key = str;
    }

    public final String component1() {
        return this.key;
    }

    public final OpaqueKey copy(String str) {
        Intrinsics.A03(str, 0);
        return new OpaqueKey(str);
    }

    public boolean equals(Object obj) {
        return this == obj || ((obj instanceof OpaqueKey) && Intrinsics.areEqual(this.key, ((OpaqueKey) obj).key));
    }

    public int hashCode() {
        return this.key.hashCode();
    }

    public String toString() {
        return C00170Hu.A04("OpaqueKey(key=", ')', this.key);
    }

    public static /* synthetic */ OpaqueKey copy$default(OpaqueKey opaqueKey, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            str = opaqueKey.key;
        }
        Intrinsics.A03(str, 0);
        return new OpaqueKey(str);
    }

    public final String getKey() {
        return this.key;
    }
}
