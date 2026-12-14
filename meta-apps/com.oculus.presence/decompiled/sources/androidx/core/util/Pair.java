package androidx.core.util;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Objects;

/* loaded from: classes.dex */
public class Pair {
    public final Object first;
    public final Object second;

    public static Pair create(Object obj, Object obj2) {
        return new Pair(obj, obj2);
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof Pair)) {
            return false;
        }
        Pair pair = (Pair) obj;
        return Objects.equals(pair.first, this.first) && Objects.equals(pair.second, this.second);
    }

    public int hashCode() {
        int A06 = AnonymousClass001.A06(this.first);
        Object obj = this.second;
        return A06 ^ (obj != null ? obj.hashCode() : 0);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Pair{");
        A0o.append(this.first);
        A0o.append(" ");
        A0o.append(this.second);
        return AnonymousClass000.A0k("}", A0o);
    }

    public Pair(Object obj, Object obj2) {
        this.first = obj;
        this.second = obj2;
    }
}
