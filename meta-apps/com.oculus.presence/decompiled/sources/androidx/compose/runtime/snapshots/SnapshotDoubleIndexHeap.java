package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import kotlin.collections.ArraysKt___ArraysJvmKt;

/* loaded from: classes2.dex */
public final class SnapshotDoubleIndexHeap {
    public int firstFreeHandle;
    public int[] handles;
    public int size;
    public int[] values = new int[16];
    public int[] index = new int[16];

    private final int allocateHandle() {
        int[] iArr = this.handles;
        int length = iArr.length;
        if (this.firstFreeHandle >= length) {
            int i = 0;
            int i2 = length << 1;
            int[] iArr2 = new int[i2];
            while (i < i2) {
                int i3 = i + 1;
                iArr2[i] = i3;
                i = i3;
            }
            ArraysKt___ArraysJvmKt.copyInto(iArr, iArr2, 0, 0, length);
            this.handles = iArr2;
            iArr = iArr2;
        }
        int i4 = this.firstFreeHandle;
        this.firstFreeHandle = iArr[i4];
        return i4;
    }

    private final void ensure(int i) {
        int[] iArr = this.values;
        int length = iArr.length;
        if (i > length) {
            int i2 = length << 1;
            int[] iArr2 = new int[i2];
            int[] iArr3 = new int[i2];
            ArraysKt___ArraysJvmKt.copyInto(iArr, iArr2, 0, 0, length);
            int[] iArr4 = this.index;
            ArraysKt___ArraysJvmKt.copyInto(iArr4, iArr3, 0, 0, iArr4.length);
            this.values = iArr2;
            this.index = iArr3;
        }
    }

    private final void freeHandle(int i) {
        this.handles[i] = this.firstFreeHandle;
        this.firstFreeHandle = i;
    }

    public static /* synthetic */ int lowestOrDefault$default(SnapshotDoubleIndexHeap snapshotDoubleIndexHeap, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = 0;
        }
        return snapshotDoubleIndexHeap.lowestOrDefault(i);
    }

    private final void shiftDown(int i) {
        int[] iArr = this.values;
        int i2 = this.size;
        int i3 = i2 >> 1;
        while (i < i3) {
            int i4 = (i + 1) << 1;
            int i5 = i4 - 1;
            if (i4 >= i2 || iArr[i4] >= iArr[i5]) {
                if (iArr[i5] >= iArr[i]) {
                    return;
                }
                swap(i5, i);
                i = i5;
            } else {
                if (iArr[i4] >= iArr[i]) {
                    return;
                }
                swap(i4, i);
                i = i4;
            }
        }
    }

    private final void shiftUp(int i) {
        int[] iArr = this.values;
        int i2 = iArr[i];
        while (i > 0) {
            int i3 = ((i + 1) >> 1) - 1;
            if (iArr[i3] <= i2) {
                return;
            }
            swap(i3, i);
            i = i3;
        }
    }

    private final void swap(int i, int i2) {
        int[] iArr = this.values;
        int[] iArr2 = this.index;
        int[] iArr3 = this.handles;
        int i3 = iArr[i];
        iArr[i] = iArr[i2];
        iArr[i2] = i3;
        int i4 = iArr2[i];
        iArr2[i] = iArr2[i2];
        iArr2[i2] = i4;
        iArr3[iArr2[i]] = i;
        iArr3[iArr2[i2]] = i2;
    }

    public final int add(int i) {
        ensure(this.size + 1);
        int i2 = this.size;
        this.size = i2 + 1;
        int allocateHandle = allocateHandle();
        this.values[i2] = i;
        this.index[i2] = allocateHandle;
        this.handles[allocateHandle] = i2;
        shiftUp(i2);
        return allocateHandle;
    }

    public final int getSize() {
        return this.size;
    }

    public final int lowestOrDefault(int i) {
        return this.size > 0 ? this.values[0] : i;
    }

    public final void remove(int i) {
        int i2 = this.handles[i];
        int i3 = this.size - 1;
        swap(i2, i3);
        this.size = i3;
        shiftUp(i2);
        shiftDown(i2);
        freeHandle(i);
    }

    public final void validate() {
        int i = this.size;
        int i2 = 1;
        while (i2 < i) {
            int i3 = i2 + 1;
            int[] iArr = this.values;
            if (iArr[(i3 >> 1) - 1] > iArr[i2]) {
                throw AnonymousClass000.A0Z(C00170Hu.A09("Index ", " is out of place", i2));
            }
            i2 = i3;
        }
    }

    public final void validateHandle(int i, int i2) {
        String A09;
        int i3 = this.handles[i];
        if (this.index[i3] == i) {
            int i4 = this.values[i3];
            if (i4 == i2) {
                return;
            }
            StringBuilder A0o = AnonymousClass000.A0o("Value for handle ");
            A0o.append(i);
            A0o.append(" was ");
            A0o.append(i4);
            A09 = AnonymousClass001.A0x(" but was supposed to be ", A0o, i2);
        } else {
            A09 = C00170Hu.A09("Index for handle ", " is corrupted", i);
        }
        throw AnonymousClass000.A0Z(A09);
    }

    public SnapshotDoubleIndexHeap() {
        int i;
        int[] iArr = new int[16];
        int i2 = 0;
        do {
            i = i2 + 1;
            iArr[i2] = i;
            i2 = i;
        } while (i < 16);
        this.handles = iArr;
    }
}
