package X;

import java.util.List;

/* renamed from: X.1Zs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28531Zs {
    public String A00;
    public String A01;
    public List<List<byte[]>> A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C28531Zs) {
                C28531Zs c28531Zs = (C28531Zs) obj;
                if (!AbstractC006402v.A00(this.A00, c28531Zs.A00) || !AbstractC006402v.A00(this.A01, c28531Zs.A01) || !AbstractC006402v.A00(this.A02, c28531Zs.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(this.A00, this.A01, this.A02);
    }
}
