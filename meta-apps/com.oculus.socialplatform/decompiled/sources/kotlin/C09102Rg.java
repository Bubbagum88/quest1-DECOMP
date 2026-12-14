package kotlin;

import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.ExperimentalStdlibApi;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.WasExperimental;
import org.jetbrains.annotations.NotNull;

@SinceKotlin(version = "1.4")
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u001b\b\u0007\u0018\u0000 P*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002:\u0001PB\u000f\b\u0016\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005B\u0007\b\u0016¢\u0006\u0002\u0010\u0006B\u0015\b\u0016\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\b¢\u0006\u0002\u0010\tJ\u0015\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0016J\u001d\u0010\u0013\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0019J\u001e\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u0018\u001a\u00020\u00042\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u0016\u0010\u001a\u001a\u00020\u00142\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u0013\u0010\u001b\u001a\u00020\u00172\u0006\u0010\u0015\u001a\u00028\u0000¢\u0006\u0002\u0010\u001cJ\u0013\u0010\u001d\u001a\u00020\u00172\u0006\u0010\u0015\u001a\u00028\u0000¢\u0006\u0002\u0010\u001cJ\b\u0010\u001e\u001a\u00020\u0017H\u0016J\u0016\u0010\u001f\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010\u0016J\u001e\u0010 \u001a\u00020\u00172\u0006\u0010!\u001a\u00020\u00042\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0002J\u0010\u0010\"\u001a\u00020\u00172\u0006\u0010#\u001a\u00020\u0004H\u0002J\u0010\u0010$\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0010\u0010%\u001a\u00020\u00172\u0006\u0010&\u001a\u00020\u0004H\u0002J\u001d\u0010'\u001a\u00020\u00142\u0012\u0010(\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u00140)H\u0082\bJ\u000b\u0010*\u001a\u00028\u0000¢\u0006\u0002\u0010+J\r\u0010,\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u0016\u0010-\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00020\u0004H\u0096\u0002¢\u0006\u0002\u0010.J\u0010\u0010/\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0015\u00100\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u00101J\u0016\u00102\u001a\u00028\u00002\u0006\u0010!\u001a\u00020\u0004H\u0083\b¢\u0006\u0002\u0010.J\u0011\u0010!\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0083\bJM\u00103\u001a\u00020\u00172>\u00104\u001a:\u0012\u0013\u0012\u00110\u0004¢\u0006\f\b6\u0012\b\b7\u0012\u0004\b\b(\u000e\u0012\u001b\u0012\u0019\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000b¢\u0006\f\b6\u0012\b\b7\u0012\u0004\b\b(\u0007\u0012\u0004\u0012\u00020\u001705H\u0000¢\u0006\u0002\b8J\b\u00109\u001a\u00020\u0014H\u0016J\u000b\u0010:\u001a\u00028\u0000¢\u0006\u0002\u0010+J\u0015\u0010;\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u00101J\r\u0010<\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u0010\u0010=\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0010\u0010>\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0015\u0010?\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0016J\u0016\u0010@\u001a\u00020\u00142\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u0015\u0010A\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00020\u0004H\u0016¢\u0006\u0002\u0010.J\u000b\u0010B\u001a\u00028\u0000¢\u0006\u0002\u0010+J\r\u0010C\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u000b\u0010D\u001a\u00028\u0000¢\u0006\u0002\u0010+J\r\u0010E\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u0016\u0010F\u001a\u00020\u00142\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u001e\u0010G\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010HJ\u0017\u0010I\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000bH\u0000¢\u0006\u0004\bJ\u0010KJ)\u0010I\u001a\b\u0012\u0004\u0012\u0002HL0\u000b\"\u0004\b\u0001\u0010L2\f\u0010M\u001a\b\u0012\u0004\u0012\u0002HL0\u000bH\u0000¢\u0006\u0004\bJ\u0010NJ\u0015\u0010O\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000bH\u0016¢\u0006\u0002\u0010KJ'\u0010O\u001a\b\u0012\u0004\u0012\u0002HL0\u000b\"\u0004\b\u0001\u0010L2\f\u0010M\u001a\b\u0012\u0004\u0012\u0002HL0\u000bH\u0016¢\u0006\u0002\u0010NR\u0018\u0010\n\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000bX\u0082\u000e¢\u0006\u0004\n\u0002\u0010\rR\u000e\u0010\u000e\u001a\u00020\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001e\u0010\u0010\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u00020\u0004@RX\u0096\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006Q"}, d2 = {"Lkotlin/collections/ArrayDeque;", "E", "Lkotlin/collections/AbstractMutableList;", "initialCapacity", "", "(I)V", "()V", "elements", "", "(Ljava/util/Collection;)V", "elementData", "", "", "[Ljava/lang/Object;", "head", "<set-?>", "size", "getSize", "()I", "add", "", "element", "(Ljava/lang/Object;)Z", "", "index", "(ILjava/lang/Object;)V", "addAll", "addFirst", "(Ljava/lang/Object;)V", "addLast", "clear", "contains", "copyCollectionElements", "internalIndex", "copyElements", "newCapacity", "decremented", "ensureCapacity", "minCapacity", "filterInPlace", "predicate", "Lkotlin/Function1;", "first", "()Ljava/lang/Object;", "firstOrNull", "get", "(I)Ljava/lang/Object;", "incremented", "indexOf", "(Ljava/lang/Object;)I", "internalGet", "internalStructure", "structure", "Lkotlin/Function2;", "Lkotlin/ParameterName;", "name", "internalStructure$kotlin_stdlib", "isEmpty", "last", "lastIndexOf", "lastOrNull", "negativeMod", "positiveMod", "remove", "removeAll", "removeAt", "removeFirst", "removeFirstOrNull", "removeLast", "removeLastOrNull", "retainAll", "set", "(ILjava/lang/Object;)Ljava/lang/Object;", "testToArray", "testToArray$kotlin_stdlib", "()[Ljava/lang/Object;", "T", "array", "([Ljava/lang/Object;)[Ljava/lang/Object;", "toArray", "Companion", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
@WasExperimental(markerClass = {ExperimentalStdlibApi.class})
/* renamed from: X.2Rg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09102Rg<E> extends AbstractC09122Ri<E> {

    @NotNull
    public static final Object[] A03 = new Object[0];
    public int A00;
    public int A01;

    @NotNull
    public Object[] A02 = A03;

    @Override // java.util.AbstractList, java.util.List
    public final boolean addAll(int index, @NotNull Collection<? extends E> elements) {
        Object[] objArr;
        int i;
        C2PO.A0K(elements, 1);
        C09152Rm.A01(index, size());
        if (elements.isEmpty()) {
            return false;
        }
        int size = size();
        if (index == size) {
            return addAll(elements);
        }
        A00(size + elements.size());
        int i2 = this.A00;
        int size2 = size() + i2;
        int length = this.A02.length;
        if (size2 >= length) {
            size2 -= length;
        }
        int i3 = i2 + index;
        if (i3 >= length) {
            i3 -= length;
        }
        int size3 = elements.size();
        if (index < ((size() + 1) >> 1)) {
            int i4 = this.A00;
            int i5 = i4 - size3;
            Object[] objArr2 = this.A02;
            if (i3 >= i4) {
                if (i5 >= 0) {
                    C2PO.A0K(objArr2, 0);
                    i = i3 - i4;
                } else {
                    int length2 = objArr2.length;
                    i5 += length2;
                    i = i3 - i4;
                    int i6 = length2 - i5;
                    if (i6 < i) {
                        System.arraycopy(objArr2, i4, objArr2, i5, (i4 + i6) - i4);
                        Object[] objArr3 = this.A02;
                        int i7 = this.A00 + i6;
                        C2PO.A0K(objArr3, 0);
                        System.arraycopy(objArr3, i7, objArr3, 0, i3 - i7);
                    }
                }
                System.arraycopy(objArr2, i4, objArr2, i5, i);
            } else {
                System.arraycopy(objArr2, i4, objArr2, i5, objArr2.length - i4);
                Object[] objArr4 = this.A02;
                int length3 = objArr4.length - size3;
                if (size3 >= i3) {
                    System.arraycopy(objArr4, 0, objArr4, length3, i3);
                } else {
                    System.arraycopy(objArr4, 0, objArr4, length3, size3);
                    Object[] objArr5 = this.A02;
                    C2PO.A0K(objArr5, 0);
                    System.arraycopy(objArr5, size3, objArr5, 0, i3 - size3);
                }
            }
            this.A00 = i5;
            i3 -= size3;
            if (i3 < 0) {
                i3 += this.A02.length;
            }
        } else {
            int i8 = i3 + size3;
            if (i3 < size2) {
                int i9 = size3 + size2;
                objArr = this.A02;
                int length4 = objArr.length;
                if (i9 > length4) {
                    if (i8 >= length4) {
                        i8 -= length4;
                    } else {
                        int i10 = size2 - (i9 - length4);
                        System.arraycopy(objArr, i10, objArr, 0, size2 - i10);
                        Object[] objArr6 = this.A02;
                        C2PO.A0K(objArr6, 0);
                        System.arraycopy(objArr6, i3, objArr6, i8, i10 - i3);
                    }
                }
                System.arraycopy(objArr, i3, objArr, i8, size2 - i3);
            } else {
                Object[] objArr7 = this.A02;
                C2PO.A0K(objArr7, 0);
                System.arraycopy(objArr7, 0, objArr7, size3, size2);
                Object[] objArr8 = this.A02;
                int length5 = objArr8.length;
                if (i8 >= length5) {
                    System.arraycopy(objArr8, i3, objArr8, i8 - length5, length5 - i3);
                } else {
                    int i11 = length5 - size3;
                    System.arraycopy(objArr8, i11, objArr8, 0, length5 - i11);
                    objArr = this.A02;
                    size2 = objArr.length - size3;
                    System.arraycopy(objArr, i3, objArr, i8, size2 - i3);
                }
            }
        }
        A01(elements, i3);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean removeAll(@NotNull Collection<? extends Object> elements) {
        int length;
        Object[] objArr;
        int i;
        Object[] objArr2;
        boolean z = false;
        C2PO.A0K(elements, 0);
        boolean z2 = false;
        z2 = false;
        z2 = false;
        if (!isEmpty() && (length = this.A02.length) != 0) {
            int i2 = this.A00;
            int size = i2 + size();
            if (size >= length) {
                size -= length;
            }
            int i3 = i2;
            if (i2 < size) {
                i = i2;
                while (true) {
                    objArr2 = this.A02;
                    if (i3 >= size) {
                        break;
                    }
                    Object obj = objArr2[i3];
                    if (!elements.contains(obj)) {
                        i2++;
                        this.A02[i] = obj;
                        i = i2;
                    } else {
                        z2 = true;
                    }
                    i3++;
                }
                C2PO.A0K(objArr2, 0);
                Arrays.fill(objArr2, i2, size, (Object) null);
            } else {
                int i4 = i2;
                while (true) {
                    objArr = this.A02;
                    if (i3 >= length) {
                        break;
                    }
                    Object obj2 = objArr[i3];
                    objArr[i3] = null;
                    if (!elements.contains(obj2)) {
                        i2++;
                        this.A02[i4] = obj2;
                        i4 = i2;
                    } else {
                        z = true;
                    }
                    i3++;
                }
                int length2 = objArr.length;
                if (i2 >= length2) {
                    i4 = i2 - length2;
                }
                i = i4;
                for (int i5 = 0; i5 < size; i5++) {
                    Object[] objArr3 = this.A02;
                    Object obj3 = objArr3[i5];
                    objArr3[i5] = null;
                    if (!elements.contains(obj3)) {
                        this.A02[i4] = obj3;
                        i4++;
                        if (i == r0.length - 1) {
                            i4 = 0;
                        }
                        i = i4;
                    } else {
                        z = true;
                    }
                }
                z2 = z;
            }
            if (z2) {
                int i6 = i - this.A00;
                if (i6 < 0) {
                    i6 += this.A02.length;
                }
                this.A01 = i6;
            }
        }
        return z2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean retainAll(@NotNull Collection<? extends Object> elements) {
        int length;
        Object[] objArr;
        int i;
        Object[] objArr2;
        boolean z = false;
        C2PO.A0K(elements, 0);
        boolean z2 = false;
        z2 = false;
        z2 = false;
        if (!isEmpty() && (length = this.A02.length) != 0) {
            int i2 = this.A00;
            int size = i2 + size();
            if (size >= length) {
                size -= length;
            }
            int i3 = i2;
            if (i2 < size) {
                i = i2;
                while (true) {
                    objArr2 = this.A02;
                    if (i3 >= size) {
                        break;
                    }
                    Object obj = objArr2[i3];
                    if (elements.contains(obj)) {
                        i2++;
                        this.A02[i] = obj;
                        i = i2;
                    } else {
                        z2 = true;
                    }
                    i3++;
                }
                C2PO.A0K(objArr2, 0);
                Arrays.fill(objArr2, i2, size, (Object) null);
            } else {
                int i4 = i2;
                while (true) {
                    objArr = this.A02;
                    if (i3 >= length) {
                        break;
                    }
                    Object obj2 = objArr[i3];
                    objArr[i3] = null;
                    if (elements.contains(obj2)) {
                        i2++;
                        this.A02[i4] = obj2;
                        i4 = i2;
                    } else {
                        z = true;
                    }
                    i3++;
                }
                int length2 = objArr.length;
                if (i2 >= length2) {
                    i4 = i2 - length2;
                }
                i = i4;
                for (int i5 = 0; i5 < size; i5++) {
                    Object[] objArr3 = this.A02;
                    Object obj3 = objArr3[i5];
                    objArr3[i5] = null;
                    if (elements.contains(obj3)) {
                        this.A02[i4] = obj3;
                        i4++;
                        if (i == r0.length - 1) {
                            i4 = 0;
                        }
                        i = i4;
                    } else {
                        z = true;
                    }
                }
                z2 = z;
            }
            if (z2) {
                int i6 = i - this.A00;
                if (i6 < 0) {
                    i6 += this.A02.length;
                }
                this.A01 = i6;
            }
        }
        return z2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    @NotNull
    public final <T> T[] toArray(@NotNull T[] array) {
        C2PO.A0K(array, 0);
        int length = array.length;
        int size = size();
        if (length < size) {
            Object A0b = C1Ge.A0b(array, size);
            C2PO.A0S(A0b, "null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.arrayOfNulls>");
            array = (T[]) ((Object[]) A0b);
        }
        int i = this.A00;
        int size2 = i + size();
        Object[] objArr = this.A02;
        int length2 = objArr.length;
        if (size2 >= length2) {
            size2 -= length2;
        }
        if (i < size2) {
            C2PO.A0Q(objArr, array);
            System.arraycopy(objArr, i, array, 0, size2 - i);
        } else if (!isEmpty()) {
            C2PO.A0K(array, 1);
            System.arraycopy(objArr, i, array, 0, length2 - i);
            Object[] objArr2 = this.A02;
            System.arraycopy(objArr2, 0, array, objArr2.length - this.A00, size2);
        }
        int length3 = array.length;
        int size3 = size();
        if (length3 > size3) {
            array[size3] = null;
        }
        return array;
    }

    private final void A00(int i) {
        Object[] objArr;
        if (i < 0) {
            throw AnonymousClass001.A0N("Deque is too big.");
        }
        Object[] objArr2 = this.A02;
        int length = objArr2.length;
        if (i > length) {
            if (objArr2 == A03) {
                if (i < 10) {
                    i = 10;
                }
                objArr = new Object[i];
            } else {
                int i2 = length + (length >> 1);
                if (i2 - i < 0) {
                    i2 = i;
                }
                if (i2 - 2147483639 > 0) {
                    i2 = 2147483639;
                    if (i > 2147483639) {
                        i2 = Integer.MAX_VALUE;
                    }
                }
                objArr = new Object[i2];
                int i3 = this.A00;
                System.arraycopy(objArr2, i3, objArr, 0, length - i3);
                Object[] objArr3 = this.A02;
                int length2 = objArr3.length;
                int i4 = this.A00;
                System.arraycopy(objArr3, 0, objArr, length2 - i4, i4);
                this.A00 = 0;
            }
            this.A02 = objArr;
        }
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        int i = this.A00;
        int size = i + size();
        Object[] objArr = this.A02;
        int length = objArr.length;
        if (size >= length) {
            size -= length;
        }
        if (i < size) {
            Arrays.fill(objArr, i, size, (Object) null);
        } else if (!isEmpty()) {
            Arrays.fill(objArr, i, length, (Object) null);
            Object[] objArr2 = this.A02;
            C2PO.A0K(objArr2, 0);
            Arrays.fill(objArr2, 0, size, (Object) null);
        }
        this.A00 = 0;
        this.A01 = 0;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object element) {
        int i = this.A00;
        int size = i + size();
        int length = this.A02.length;
        if (size >= length) {
            size -= length;
        }
        if (i < size) {
            while (i < size) {
                if (!C2PO.A0Y(element, this.A02[i])) {
                    i++;
                }
            }
            return -1;
        }
        if (i < size) {
            return -1;
        }
        while (true) {
            if (i >= length) {
                for (int i2 = 0; i2 < size; i2++) {
                    if (C2PO.A0Y(element, this.A02[i2])) {
                        i = i2 + this.A02.length;
                    }
                }
                return -1;
            }
            if (C2PO.A0Y(element, this.A02[i])) {
                break;
            }
            i++;
        }
        return i - this.A00;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int lastIndexOf(Object element) {
        int length;
        int i = this.A00;
        int size = i + size();
        int length2 = this.A02.length;
        if (size >= length2) {
            size -= length2;
        }
        if (i < size) {
            length = size - 1;
            if (i <= length) {
                while (!C2PO.A0Y(element, this.A02[length])) {
                    if (length != i) {
                        length--;
                    }
                }
                return length - this.A00;
            }
            return -1;
        }
        if (i > size) {
            while (true) {
                size--;
                if (-1 >= size) {
                    Object[] objArr = this.A02;
                    C2PO.A0K(objArr, 0);
                    length = objArr.length - 1;
                    int i2 = this.A00;
                    if (i2 <= length) {
                        while (!C2PO.A0Y(element, this.A02[length])) {
                            if (length != i2) {
                                length--;
                            }
                        }
                    }
                } else if (C2PO.A0Y(element, this.A02[size])) {
                    length = size + this.A02.length;
                    break;
                }
            }
        }
        return -1;
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/Collection<+TE;>;)V */
    private final void A01(Collection collection, int i) {
        Iterator<E> it = collection.iterator();
        int length = this.A02.length;
        while (i < length && it.hasNext()) {
            this.A02[i] = it.next();
            i++;
        }
        int i2 = this.A00;
        for (int i3 = 0; i3 < i2 && it.hasNext(); i3++) {
            this.A02[i3] = it.next();
        }
        this.A01 = size() + collection.size();
    }

    public final E A02() {
        if (isEmpty()) {
            throw new NoSuchElementException("ArrayDeque is empty.");
        }
        int A08 = this.A00 + C1Gd.A08(this);
        Object[] objArr = this.A02;
        int length = objArr.length;
        if (A08 >= length) {
            A08 -= length;
        }
        E e = (E) objArr[A08];
        objArr[A08] = null;
        this.A01 = size() - 1;
        return e;
    }

    public final void A03(E e) {
        A00(size() + 1);
        int i = this.A00;
        if (i == 0) {
            Object[] objArr = this.A02;
            C2PO.A0K(objArr, 0);
            i = objArr.length;
        }
        int i2 = i - 1;
        this.A00 = i2;
        this.A02[i2] = e;
        this.A01 = size() + 1;
    }

    @Override // kotlin.AbstractC09122Ri, java.util.AbstractList, java.util.List
    public final void add(int index, E element) {
        int size;
        C09152Rm.A01(index, size());
        int size2 = size();
        if (index == size2) {
            A00(size() + 1);
            Object[] objArr = this.A02;
            int i = this.A00;
            int size3 = size();
            int i2 = i + size3;
            int length = objArr.length;
            if (i2 >= length) {
                i2 -= length;
            }
            objArr[i2] = element;
            size = size3 + 1;
        } else {
            if (index == 0) {
                A03(element);
                return;
            }
            A00(size2 + 1);
            int i3 = this.A00;
            int i4 = i3 + index;
            Object[] objArr2 = this.A02;
            int length2 = objArr2.length;
            if (i4 >= length2) {
                i4 -= length2;
            }
            int size4 = size();
            if (index < ((size4 + 1) >> 1)) {
                int length3 = i4 == 0 ? objArr2.length - 1 : i4 - 1;
                int i5 = this.A00;
                if (i5 == 0) {
                    Object[] objArr3 = this.A02;
                    C2PO.A0K(objArr3, 0);
                    i5 = objArr3.length;
                }
                int i6 = i5 - 1;
                int i7 = this.A00;
                Object[] objArr4 = this.A02;
                if (length3 >= i7) {
                    objArr4[i6] = objArr4[i7];
                    int i8 = i7 + 1;
                    System.arraycopy(objArr4, i8, objArr4, i7, (length3 + 1) - i8);
                } else {
                    System.arraycopy(objArr4, i7, objArr4, i7 - 1, objArr4.length - i7);
                    Object[] objArr5 = this.A02;
                    objArr5[objArr5.length - 1] = objArr5[0];
                    System.arraycopy(objArr5, 1, objArr5, 0, (length3 + 1) - 1);
                }
                this.A02[length3] = element;
                this.A00 = i6;
            } else {
                int i9 = i3 + size4;
                if (i9 >= length2) {
                    i9 -= length2;
                }
                if (i4 < i9) {
                    System.arraycopy(objArr2, i4, objArr2, i4 + 1, i9 - i4);
                } else {
                    System.arraycopy(objArr2, 0, objArr2, 1, i9);
                    Object[] objArr6 = this.A02;
                    int length4 = objArr6.length - 1;
                    objArr6[0] = objArr6[length4];
                    System.arraycopy(objArr6, i4, objArr6, i4 + 1, length4 - i4);
                }
                this.A02[i4] = element;
            }
            size = size() + 1;
        }
        this.A01 = size;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean contains(Object element) {
        return indexOf(element) != -1;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int index) {
        C09152Rm.A00(index, size());
        Object[] objArr = this.A02;
        int i = this.A00 + index;
        int length = objArr.length;
        if (i >= length) {
            i -= length;
        }
        return (E) objArr[i];
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        return AnonymousClass001.A1P(size());
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object element) {
        int indexOf = indexOf(element);
        if (indexOf == -1) {
            return false;
        }
        remove(indexOf);
        return true;
    }

    @Override // kotlin.AbstractC09122Ri, java.util.AbstractList, java.util.List
    public final E set(int index, E element) {
        C09152Rm.A00(index, size());
        int i = this.A00 + index;
        Object[] objArr = this.A02;
        int length = objArr.length;
        if (i >= length) {
            i -= length;
        }
        E e = (E) objArr[i];
        objArr[i] = element;
        return e;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E element) {
        A00(size() + 1);
        Object[] objArr = this.A02;
        int i = this.A00;
        int size = size();
        int i2 = i + size;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        objArr[i2] = element;
        this.A01 = size + 1;
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(@NotNull Collection<? extends E> elements) {
        C2PO.A0K(elements, 0);
        if (elements.isEmpty()) {
            return false;
        }
        A00(size() + elements.size());
        int size = this.A00 + size();
        int length = this.A02.length;
        if (size >= length) {
            size -= length;
        }
        A01(elements, size);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    @NotNull
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
