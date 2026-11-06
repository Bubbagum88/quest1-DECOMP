package X;

import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.0aP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08960aP implements Serializable {
    public static final C08960aP A00 = new C08960aP(new int[0]);
    public final int[] array;
    public final int end;

    public C08960aP(int[] array) {
        int length = array.length;
        this.array = array;
        this.end = length;
    }

    public final boolean equals(Object object) {
        if (object != this) {
            if (object instanceof C08960aP) {
                C08960aP c08960aP = (C08960aP) object;
                if (this.end == c08960aP.end) {
                    int i = 0;
                    while (true) {
                        int i2 = this.end;
                        if (i >= i2) {
                            break;
                        }
                        Preconditions.checkElementIndex(i, i2);
                        int i3 = this.array[i];
                        Preconditions.checkElementIndex(i, c08960aP.end);
                        if (i3 != c08960aP.array[i]) {
                            break;
                        }
                        i++;
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = 1;
        for (int i2 = 0; i2 < this.end; i2++) {
            i = (i * 31) + this.array[i2];
        }
        return i;
    }

    public Object readResolve() {
        return this.end == 0 ? A00 : this;
    }

    public final String toString() {
        int i = this.end;
        int i2 = 0;
        if (i == 0) {
            return "[]";
        }
        StringBuilder sbA0m = AnonymousClass000.A0m(i * 5);
        sbA0m.append('[');
        int[] iArr = this.array;
        while (true) {
            sbA0m.append(iArr[i2]);
            i2++;
            if (i2 >= i) {
                return AnonymousClass002.A0p(sbA0m);
            }
            AnonymousClass000.A1Q(sbA0m);
        }
    }

    public Object writeReplace() {
        int i = this.end;
        int[] iArr = this.array;
        return i < iArr.length ? new C08960aP(Arrays.copyOfRange(iArr, 0, i)) : this;
    }
}
