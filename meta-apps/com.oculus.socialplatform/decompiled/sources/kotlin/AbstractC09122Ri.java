package kotlin;

import java.util.AbstractList;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.Metadata;
import kotlin.SinceKotlin;

@SinceKotlin(version = "1.1")
@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0007\b'\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003B\u0007\b\u0004¢\u0006\u0002\u0010\u0004J\u001d\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00028\u0000H&¢\u0006\u0002\u0010\nJ\u0015\u0010\u000b\u001a\u00028\u00002\u0006\u0010\u0007\u001a\u00020\bH&¢\u0006\u0002\u0010\fJ\u001e\u0010\r\u001a\u00028\u00002\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00028\u0000H¦\u0002¢\u0006\u0002\u0010\u000e¨\u0006\u000f"}, d2 = {"Lkotlin/collections/AbstractMutableList;", "E", "", "Ljava/util/AbstractList;", "()V", "add", "", "index", "", "element", "(ILjava/lang/Object;)V", "removeAt", "(I)Ljava/lang/Object;", "set", "(ILjava/lang/Object;)Ljava/lang/Object;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Ri, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09122Ri<E> extends AbstractList<E> implements List<E>, C04N {
    @Override // java.util.AbstractList, java.util.List
    public abstract void add(int index, E element);

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ E remove(int i) {
        E e;
        int size;
        C09102Rg c09102Rg = (C09102Rg) this;
        C09152Rm.A00(i, c09102Rg.size());
        if (i == C1Gd.A08(c09102Rg)) {
            return (E) c09102Rg.A02();
        }
        if (i != 0) {
            int i2 = c09102Rg.A00;
            int i3 = i2 + i;
            Object[] objArr = c09102Rg.A02;
            int length = objArr.length;
            if (i3 >= length) {
                i3 -= length;
            }
            e = (E) objArr[i3];
            if (i < (c09102Rg.size() >> 1)) {
                if (i3 >= i2) {
                    System.arraycopy(objArr, i2, objArr, i2 + 1, i3 - i2);
                } else {
                    System.arraycopy(objArr, 0, objArr, 1, i3);
                    Object[] objArr2 = c09102Rg.A02;
                    int length2 = objArr2.length - 1;
                    objArr2[0] = objArr2[length2];
                    int i4 = c09102Rg.A00;
                    System.arraycopy(objArr2, i4, objArr2, i4 + 1, length2 - i4);
                }
                Object[] objArr3 = c09102Rg.A02;
                int i5 = c09102Rg.A00;
                objArr3[i5] = null;
                int length3 = objArr3.length - 1;
                int i6 = i5 + 1;
                if (i5 == length3) {
                    i6 = 0;
                }
                c09102Rg.A00 = i6;
            } else {
                int A08 = i2 + C1Gd.A08(c09102Rg);
                Object[] objArr4 = c09102Rg.A02;
                int length4 = objArr4.length;
                if (A08 >= length4) {
                    A08 -= length4;
                }
                int i7 = i3 + 1;
                if (i3 <= A08) {
                    System.arraycopy(objArr4, i7, objArr4, i3, (A08 + 1) - i7);
                } else {
                    System.arraycopy(objArr4, i7, objArr4, i3, length4 - i7);
                    Object[] objArr5 = c09102Rg.A02;
                    objArr5[objArr5.length - 1] = objArr5[0];
                    System.arraycopy(objArr5, 1, objArr5, 0, (A08 + 1) - 1);
                }
                c09102Rg.A02[A08] = null;
            }
            size = c09102Rg.size() - 1;
        } else {
            if (c09102Rg.isEmpty()) {
                throw new NoSuchElementException("ArrayDeque is empty.");
            }
            Object[] objArr6 = c09102Rg.A02;
            int i8 = c09102Rg.A00;
            e = (E) objArr6[i8];
            objArr6[i8] = null;
            int i9 = i8 + 1;
            if (i8 == objArr6.length - 1) {
                i9 = 0;
            }
            c09102Rg.A00 = i9;
            size = c09102Rg.size() - 1;
        }
        c09102Rg.A01 = size;
        return e;
    }

    @Override // java.util.AbstractList, java.util.List
    public abstract E set(int index, E element);

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ int size() {
        return ((C09102Rg) this).A01;
    }
}
