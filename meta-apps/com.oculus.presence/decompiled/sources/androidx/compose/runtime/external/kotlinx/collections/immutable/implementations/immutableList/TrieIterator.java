package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.NoSuchElementException;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class TrieIterator extends AbstractListIterator {
    public int height;
    public boolean isInRightEdge;
    public Object[] path;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public TrieIterator(Object[] objArr, int i, int i2, int i3) {
        super(i, i2);
        Intrinsics.A03(objArr, 1);
        this.height = i3;
        Object[] objArr2 = new Object[i3];
        this.path = objArr2;
        boolean A1V = AnonymousClass000.A1V(i, i2);
        this.isInRightEdge = A1V;
        objArr2[0] = objArr;
        fillPath(i - (A1V ? 1 : 0), 1);
    }

    private final void fillPathIfNeeded(int i) {
        int i2;
        int i3 = 0;
        while (true) {
            i2 = this.index;
            if (((i2 >> i3) & 31) != i) {
                break;
            } else {
                i3 += 5;
            }
        }
        if (i3 > 0) {
            fillPath(i2, ((this.height - 1) - (i3 / 5)) + 1);
        }
    }

    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r1v2 */
    public final void reset$runtime_release(Object[] objArr, int i, int i2, int i3) {
        Intrinsics.A03(objArr, 0);
        this.index = i;
        this.size = i2;
        this.height = i3;
        Object[] objArr2 = this.path;
        if (objArr2.length < i3) {
            objArr2 = new Object[i3];
            this.path = objArr2;
        }
        objArr2[0] = objArr;
        ?? r1 = i == i2 ? 1 : 0;
        this.isInRightEdge = r1;
        fillPath(i - r1, 1);
    }

    private final Object elementAtCurrentIndex() {
        int i = this.index & 31;
        Object obj = this.path[this.height - 1];
        if (obj != null) {
            return ((Object[]) obj)[i];
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<E of androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.TrieIterator>");
    }

    private final void fillPath(int i, int i2) {
        int i3 = this.height;
        int i4 = (i3 - i2) * 5;
        while (i2 < i3) {
            Object[] objArr = this.path;
            Object obj = objArr[i2 - 1];
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
            }
            objArr[i2] = ((Object[]) obj)[(i >> i4) & 31];
            i4 -= 5;
            i2++;
        }
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.AbstractListIterator, java.util.ListIterator, java.util.Iterator
    public Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        Object elementAtCurrentIndex = elementAtCurrentIndex();
        int i = this.index + 1;
        this.index = i;
        if (i == this.size) {
            this.isInRightEdge = true;
            return elementAtCurrentIndex;
        }
        fillPathIfNeeded(0);
        return elementAtCurrentIndex;
    }

    @Override // java.util.ListIterator
    public Object previous() {
        if (!hasPrevious()) {
            throw new NoSuchElementException();
        }
        this.index--;
        if (this.isInRightEdge) {
            this.isInRightEdge = false;
        } else {
            fillPathIfNeeded(31);
        }
        return elementAtCurrentIndex();
    }
}
