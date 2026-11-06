package X;

import android.net.Uri;
import java.util.List;

/* renamed from: X.1qY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37851qY implements InterfaceC37861qZ {
    public final List<InterfaceC37861qZ> A00;

    public C37851qY(List<InterfaceC37861qZ> list) {
        this.A00 = list;
    }

    @Override // X.InterfaceC37861qZ
    public final boolean A2y(Uri uri) {
        int i = 0;
        while (true) {
            List<InterfaceC37861qZ> list = this.A00;
            if (i >= list.size()) {
                return false;
            }
            if (list.get(i).A2y(uri)) {
                return true;
            }
            i++;
        }
    }

    @Override // X.InterfaceC37861qZ
    public final String AAN() {
        return ((InterfaceC37861qZ) AnonymousClass001.A0b(this.A00)).AAN();
    }

    @Override // X.InterfaceC37861qZ
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C37851qY) {
            return this.A00.equals(((C37851qY) obj).A00);
        }
        return false;
    }

    @Override // X.InterfaceC37861qZ
    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AbstractC10410d4.A0F("MultiCacheKey:", this.A00);
    }
}
