package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;

/* renamed from: X.1D6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D6 {
    public final C1DB A00;
    public final List A01;
    public final byte[] A02;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C1D6 c1d6 = (C1D6) obj;
            if (Arrays.equals(this.A02, c1d6.A02)) {
                List list = this.A01;
                Collections.sort(list, new Comparator() { // from class: X.1DH
                    @Override // java.util.Comparator
                    public final /* bridge */ /* synthetic */ int compare(Object obj2, Object obj3) {
                        int hashCode = obj2.hashCode();
                        int hashCode2 = obj3.hashCode();
                        if (hashCode == hashCode2) {
                            return 0;
                        }
                        return hashCode < hashCode2 ? -1 : 1;
                    }
                });
                List list2 = c1d6.A01;
                Collections.sort(list2, new Comparator() { // from class: X.1DH
                    @Override // java.util.Comparator
                    public final /* bridge */ /* synthetic */ int compare(Object obj2, Object obj3) {
                        int hashCode = obj2.hashCode();
                        int hashCode2 = obj3.hashCode();
                        if (hashCode == hashCode2) {
                            return 0;
                        }
                        return hashCode < hashCode2 ? -1 : 1;
                    }
                });
                return list.equals(list2);
            }
        }
        return false;
    }

    public final int hashCode() {
        return (((this.A00.hashCode() * 31) + Arrays.hashCode(this.A02)) * 31) + this.A01.hashCode();
    }

    public C1D6(C1DB c1db, List list, byte[] bArr) {
        this.A00 = c1db;
        this.A02 = bArr;
        this.A01 = list;
    }
}
