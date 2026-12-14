package X;

import android.net.Uri;
import java.util.List;

/* renamed from: X.14k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C147914k implements InterfaceC146613t {
    public final List A00;

    @Override // X.InterfaceC146613t
    public final boolean A1p(Uri uri) {
        int i = 0;
        while (true) {
            List list = this.A00;
            if (i >= list.size()) {
                return false;
            }
            if (((InterfaceC146613t) list.get(i)).A1p(uri)) {
                return true;
            }
            i++;
        }
    }

    @Override // X.InterfaceC146613t
    public final String A41() {
        return ((InterfaceC146613t) this.A00.get(0)).A41();
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C147914k) {
            return this.A00.equals(((C147914k) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return C06920gn.A0T(this.A00, "MultiCacheKey:");
    }

    public C147914k(List list) {
        this.A00 = list;
    }
}
