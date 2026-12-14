package androidx.compose.runtime;

import X.AnonymousClass000;
import java.util.Arrays;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class IntStack {
    public int[] slots = new int[10];
    public int tos;

    public final void clear() {
        this.tos = 0;
    }

    public final int getSize() {
        return this.tos;
    }

    public final int indexOf(int i) {
        int i2 = this.tos;
        for (int i3 = 0; i3 < i2; i3++) {
            if (this.slots[i3] == i) {
                return i3;
            }
        }
        return -1;
    }

    public final boolean isEmpty() {
        return AnonymousClass000.A1T(this.tos);
    }

    public final boolean isNotEmpty() {
        return AnonymousClass000.A1S(this.tos);
    }

    public final int peek(int i) {
        return this.slots[i];
    }

    public final int peekOr(int i) {
        int i2 = this.tos;
        return i2 > 0 ? this.slots[i2 - 1] : i;
    }

    public final int pop() {
        int[] iArr = this.slots;
        int i = this.tos - 1;
        this.tos = i;
        return iArr[i];
    }

    public final void push(int i) {
        int i2 = this.tos;
        int[] iArr = this.slots;
        int length = iArr.length;
        if (i2 >= length) {
            iArr = Arrays.copyOf(iArr, length << 1);
            Intrinsics.A01(iArr);
            this.slots = iArr;
        }
        int i3 = this.tos;
        this.tos = i3 + 1;
        iArr[i3] = i;
    }

    public final int peek() {
        return this.slots[this.tos - 1];
    }
}
