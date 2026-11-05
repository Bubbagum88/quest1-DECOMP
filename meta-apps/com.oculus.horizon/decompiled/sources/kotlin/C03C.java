package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.AbstractList;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.Metadata;
import kotlin.SinceKotlin;

@SinceKotlin(version = "1.1")
@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0007\b'\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003B\u0007\b\u0004¢\u0006\u0002\u0010\u0004J\u001d\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00028\u0000H&¢\u0006\u0002\u0010\nJ\u0015\u0010\u000b\u001a\u00028\u00002\u0006\u0010\u0007\u001a\u00020\bH&¢\u0006\u0002\u0010\fJ\u001e\u0010\r\u001a\u00028\u00002\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00028\u0000H¦\u0002¢\u0006\u0002\u0010\u000e¨\u0006\u000f"}, d2 = {"Lkotlin/collections/AbstractMutableList;", "E", "", "Ljava/util/AbstractList;", "()V", "add", "", "index", "", "element", "(ILjava/lang/Object;)V", "removeAt", "(I)Ljava/lang/Object;", "set", "(ILjava/lang/Object;)Ljava/lang/Object;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.03C, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03C<E> extends AbstractList<E> implements List<E>, InterfaceC003203v {
    @Override // java.util.AbstractList, java.util.List
    public abstract void add(int index, E element);

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ E remove(int i) {
        E e;
        int size;
        C00X c00x = (C00X) this;
        C03170bN.A00(i, c00x.size());
        if (i == c00x.size() - 1) {
            if (c00x.isEmpty()) {
                throw new NoSuchElementException("ArrayDeque is empty.");
            }
            int size2 = c00x.A00 + (c00x.size() - 1);
            Object[] objArr = c00x.A02;
            int length = objArr.length;
            if (size2 >= length) {
                size2 -= length;
            }
            e = (E) objArr[size2];
            objArr[size2] = null;
            size = c00x.size() - 1;
        } else {
            if (i == 0) {
                return (E) c00x.A02();
            }
            int i2 = c00x.A00;
            int i3 = i2 + i;
            Object[] objArr2 = c00x.A02;
            int length2 = objArr2.length;
            if (i3 >= length2) {
                i3 -= length2;
            }
            e = (E) objArr2[i3];
            if (i < (c00x.size() >> 1)) {
                if (i3 >= i2) {
                    C007106w.A00(objArr2, objArr2, i2 + 1, i2, i3);
                } else {
                    C007106w.A00(objArr2, objArr2, 1, 0, i3);
                    Object[] objArr3 = c00x.A02;
                    int length3 = objArr3.length - 1;
                    objArr3[0] = objArr3[length3];
                    int i4 = c00x.A00;
                    System.arraycopy(objArr3, i4, objArr3, i4 + 1, length3 - i4);
                }
                Object[] objArr4 = c00x.A02;
                int i5 = c00x.A00;
                objArr4[i5] = null;
                int length4 = objArr4.length - 1;
                int i6 = i5 + 1;
                if (i5 == length4) {
                    i6 = 0;
                }
                c00x.A00 = i6;
            } else {
                int size3 = i2 + (c00x.size() - 1);
                Object[] objArr5 = c00x.A02;
                int length5 = objArr5.length;
                if (size3 >= length5) {
                    size3 -= length5;
                }
                int i7 = i3 + 1;
                if (i3 <= size3) {
                    C007106w.A00(objArr5, objArr5, i3, i7, size3 + 1);
                } else {
                    System.arraycopy(objArr5, i7, objArr5, i3, length5 - i7);
                    Object[] objArr6 = c00x.A02;
                    objArr6[objArr6.length - 1] = objArr6[0];
                    System.arraycopy(objArr6, 1, objArr6, 0, (size3 + 1) - 1);
                }
                c00x.A02[size3] = null;
            }
            size = c00x.size() - 1;
        }
        c00x.A01 = size;
        return e;
    }

    @Override // java.util.AbstractList, java.util.List
    public abstract E set(int index, E element);

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final /* bridge */ int size() {
        return ((C00X) this).A01;
    }
}
