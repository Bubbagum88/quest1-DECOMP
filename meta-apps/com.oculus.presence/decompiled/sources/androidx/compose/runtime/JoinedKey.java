package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class JoinedKey {
    public final Object left;
    public final Object right;

    public final Object component1() {
        return this.left;
    }

    public final Object component2() {
        return this.right;
    }

    public final JoinedKey copy(Object obj, Object obj2) {
        return new JoinedKey(obj, obj2);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof JoinedKey) {
                JoinedKey joinedKey = (JoinedKey) obj;
                if (!Intrinsics.areEqual(this.left, joinedKey.left) || !Intrinsics.areEqual(this.right, joinedKey.right)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ JoinedKey copy$default(JoinedKey joinedKey, Object obj, Object obj2, int i, Object obj3) {
        if ((i & 1) != 0) {
            obj = joinedKey.left;
        }
        if ((i & 2) != 0) {
            obj2 = joinedKey.right;
        }
        return new JoinedKey(obj, obj2);
    }

    private final int hashCodeOf(Object obj) {
        return obj instanceof Enum ? ((Enum) obj).ordinal() : AnonymousClass001.A08(obj);
    }

    public final Object getLeft() {
        return this.left;
    }

    public final Object getRight() {
        return this.right;
    }

    public int hashCode() {
        return (hashCodeOf(this.left) * 31) + hashCodeOf(this.right);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("JoinedKey(left=");
        A0o.append(this.left);
        A0o.append(", right=");
        A0o.append(this.right);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public JoinedKey(Object obj, Object obj2) {
        this.left = obj;
        this.right = obj2;
    }
}
