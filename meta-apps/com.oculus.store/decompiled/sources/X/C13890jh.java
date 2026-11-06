package X;

import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0jh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13890jh {
    public static final C13890jh A01 = new C13890jh(Collections.unmodifiableMap(new HashMap()));
    public final Map<String, String> A00;

    public C13890jh(Map<String, String> entries) {
        this.A00 = entries;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C13890jh) {
            return this.A00.equals(((C13890jh) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }
}
