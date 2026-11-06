package X;

import java.util.Arrays;

/* renamed from: X.06Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06Y {
    public final int A00;
    public final String A01;

    public C06Y(String str, int i) {
        str.getClass();
        this.A01 = str;
        this.A00 = i;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C06Y)) {
                C06Y c06y = (C06Y) obj;
                if (this.A00 != c06y.A00 || !this.A01.equals(c06y.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(AnonymousClass001.A1Z(this.A01, this.A00));
    }

    public final String toString() {
        int i = this.A00;
        if (i == -1) {
            return this.A01;
        }
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A01);
        sbA0l.append("[");
        sbA0l.append(i);
        return AnonymousClass002.A0s(sbA0l);
    }
}
