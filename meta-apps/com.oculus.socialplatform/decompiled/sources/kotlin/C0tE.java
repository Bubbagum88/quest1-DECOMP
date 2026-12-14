package kotlin;

import com.bumptech.glide.load.model.LazyHeaderFactory;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.0tE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0tE implements InterfaceC02070Jo {
    public final Map<String, List<LazyHeaderFactory>> A00;
    public volatile Map<String, String> A01;

    public final boolean equals(Object obj) {
        if (obj instanceof C0tE) {
            return this.A00.equals(((C0tE) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass001.A0X(this.A00, AnonymousClass001.A0j("LazyHeaders{headers="));
    }

    public C0tE(Map<String, List<LazyHeaderFactory>> map) {
        this.A00 = Collections.unmodifiableMap(map);
    }
}
