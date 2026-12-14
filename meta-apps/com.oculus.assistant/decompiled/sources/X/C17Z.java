package X;

import java.util.List;

/* renamed from: X.17Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17Z extends AbstractC137517p {
    public final List A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C17Z) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C17n
    public final String toString() {
        List list = this.A00;
        StringBuilder sb = new StringBuilder((list.size() << 4) + 16);
        sb.append('[');
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                sb.append(',');
            }
            sb.append(((C17n) list.get(i)).toString());
        }
        return AnonymousClass000.A0J(sb, ']');
    }

    public C17Z(C137617r c137617r) {
        super(c137617r);
        this.A00 = AnonymousClass000.A0R();
    }
}
