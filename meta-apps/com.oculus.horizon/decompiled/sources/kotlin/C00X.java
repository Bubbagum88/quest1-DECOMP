package kotlin;

import com.oculus.aidl.OVRServiceInterface;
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
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\u0010\u0000\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u001b\b\u0007\u0018\u0000 P*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002:\u0001PB\u000f\b\u0016\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005B\u0007\b\u0016¢\u0006\u0002\u0010\u0006B\u0015\b\u0016\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\b¢\u0006\u0002\u0010\tJ\u0015\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0016J\u001d\u0010\u0013\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0019J\u001e\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u0018\u001a\u00020\u00042\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u0016\u0010\u001a\u001a\u00020\u00142\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u0013\u0010\u001b\u001a\u00020\u00172\u0006\u0010\u0015\u001a\u00028\u0000¢\u0006\u0002\u0010\u001cJ\u0013\u0010\u001d\u001a\u00020\u00172\u0006\u0010\u0015\u001a\u00028\u0000¢\u0006\u0002\u0010\u001cJ\b\u0010\u001e\u001a\u00020\u0017H\u0016J\u0016\u0010\u001f\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010\u0016J\u001e\u0010 \u001a\u00020\u00172\u0006\u0010!\u001a\u00020\u00042\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0002J\u0010\u0010\"\u001a\u00020\u00172\u0006\u0010#\u001a\u00020\u0004H\u0002J\u0010\u0010$\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0010\u0010%\u001a\u00020\u00172\u0006\u0010&\u001a\u00020\u0004H\u0002J\u001d\u0010'\u001a\u00020\u00142\u0012\u0010(\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u00140)H\u0082\bJ\u000b\u0010*\u001a\u00028\u0000¢\u0006\u0002\u0010+J\r\u0010,\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u0016\u0010-\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00020\u0004H\u0096\u0002¢\u0006\u0002\u0010.J\u0010\u0010/\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0015\u00100\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u00101J\u0016\u00102\u001a\u00028\u00002\u0006\u0010!\u001a\u00020\u0004H\u0083\b¢\u0006\u0002\u0010.J\u0011\u0010!\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0083\bJM\u00103\u001a\u00020\u00172>\u00104\u001a:\u0012\u0013\u0012\u00110\u0004¢\u0006\f\b6\u0012\b\b7\u0012\u0004\b\b(\u000e\u0012\u001b\u0012\u0019\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000b¢\u0006\f\b6\u0012\b\b7\u0012\u0004\b\b(\u0007\u0012\u0004\u0012\u00020\u001705H\u0000¢\u0006\u0002\b8J\b\u00109\u001a\u00020\u0014H\u0016J\u000b\u0010:\u001a\u00028\u0000¢\u0006\u0002\u0010+J\u0015\u0010;\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u00101J\r\u0010<\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u0010\u0010=\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0010\u0010>\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u0004H\u0002J\u0015\u0010?\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0016J\u0016\u0010@\u001a\u00020\u00142\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u0015\u0010A\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00020\u0004H\u0016¢\u0006\u0002\u0010.J\u000b\u0010B\u001a\u00028\u0000¢\u0006\u0002\u0010+J\r\u0010C\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u000b\u0010D\u001a\u00028\u0000¢\u0006\u0002\u0010+J\r\u0010E\u001a\u0004\u0018\u00018\u0000¢\u0006\u0002\u0010+J\u0016\u0010F\u001a\u00020\u00142\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bH\u0016J\u001e\u0010G\u001a\u00028\u00002\u0006\u0010\u0018\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010HJ\u0017\u0010I\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000bH\u0000¢\u0006\u0004\bJ\u0010KJ)\u0010I\u001a\b\u0012\u0004\u0012\u0002HL0\u000b\"\u0004\b\u0001\u0010L2\f\u0010M\u001a\b\u0012\u0004\u0012\u0002HL0\u000bH\u0000¢\u0006\u0004\bJ\u0010NJ\u0015\u0010O\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000bH\u0016¢\u0006\u0002\u0010KJ'\u0010O\u001a\b\u0012\u0004\u0012\u0002HL0\u000b\"\u0004\b\u0001\u0010L2\f\u0010M\u001a\b\u0012\u0004\u0012\u0002HL0\u000bH\u0016¢\u0006\u0002\u0010NR\u0018\u0010\n\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\f0\u000bX\u0082\u000e¢\u0006\u0004\n\u0002\u0010\rR\u000e\u0010\u000e\u001a\u00020\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001e\u0010\u0010\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u00020\u0004@RX\u0096\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006Q"}, d2 = {"Lkotlin/collections/ArrayDeque;", "E", "Lkotlin/collections/AbstractMutableList;", "initialCapacity", "", "(I)V", "()V", "elements", "", "(Ljava/util/Collection;)V", "elementData", "", "", "[Ljava/lang/Object;", "head", "<set-?>", "size", "getSize", "()I", "add", "", "element", "(Ljava/lang/Object;)Z", "", "index", "(ILjava/lang/Object;)V", "addAll", "addFirst", "(Ljava/lang/Object;)V", "addLast", "clear", "contains", "copyCollectionElements", "internalIndex", "copyElements", "newCapacity", "decremented", "ensureCapacity", "minCapacity", "filterInPlace", "predicate", "Lkotlin/Function1;", "first", "()Ljava/lang/Object;", "firstOrNull", "get", "(I)Ljava/lang/Object;", "incremented", "indexOf", "(Ljava/lang/Object;)I", "internalGet", "internalStructure", "structure", "Lkotlin/Function2;", "Lkotlin/ParameterName;", "name", "internalStructure$kotlin_stdlib", "isEmpty", "last", "lastIndexOf", "lastOrNull", "negativeMod", "positiveMod", "remove", "removeAll", "removeAt", "removeFirst", "removeFirstOrNull", "removeLast", "removeLastOrNull", "retainAll", "set", "(ILjava/lang/Object;)Ljava/lang/Object;", "testToArray", "testToArray$kotlin_stdlib", "()[Ljava/lang/Object;", "T", "array", "([Ljava/lang/Object;)[Ljava/lang/Object;", "toArray", "Companion", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@WasExperimental(markerClass = {ExperimentalStdlibApi.class})
/* renamed from: X.00X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00X<E> extends C03C<E> {

    @NotNull
    public static final Object[] A03 = new Object[0];
    public int A00;
    public int A01;

    @NotNull
    public Object[] A02;

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(@NotNull Collection<? extends E> elements) {
        C03900dT.A01(0, elements);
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
    public final boolean removeAll(@NotNull Collection<? extends Object> elements) {
        int length;
        Object[] objArr;
        Object[] objArr2;
        C03900dT.A01(0, elements);
        boolean z = false;
        z = false;
        z = false;
        if (!isEmpty() && (length = this.A02.length) != 0) {
            int i = this.A00;
            int size = i + size();
            if (size >= length) {
                size -= length;
            }
            int i2 = i;
            if (i >= size) {
                int i3 = i;
                boolean z2 = false;
                while (true) {
                    objArr2 = this.A02;
                    if (i2 >= length) {
                        break;
                    }
                    Object obj = objArr2[i2];
                    objArr2[i2] = null;
                    if (!elements.contains(obj)) {
                        i++;
                        this.A02[i3] = obj;
                        i3 = i;
                    } else {
                        z2 = true;
                    }
                    i2++;
                }
                int length2 = objArr2.length;
                if (i >= length2) {
                    i3 = i - length2;
                }
                i = i3;
                for (int i4 = 0; i4 < size; i4++) {
                    Object[] objArr3 = this.A02;
                    Object obj2 = objArr3[i4];
                    objArr3[i4] = null;
                    if (!elements.contains(obj2)) {
                        this.A02[i3] = obj2;
                        i3++;
                        if (i == r0.length - 1) {
                            i3 = 0;
                        }
                        i = i3;
                    } else {
                        z2 = true;
                    }
                }
                z = z2;
            } else {
                while (true) {
                    objArr = this.A02;
                    if (i2 >= size) {
                        break;
                    }
                    Object obj3 = objArr[i2];
                    if (!elements.contains(obj3)) {
                        this.A02[i] = obj3;
                        i++;
                    } else {
                        z = true;
                    }
                    i2++;
                }
                C03900dT.A01(0, objArr);
                Arrays.fill(objArr, i, size, (Object) null);
            }
            if (z) {
                int length3 = i - this.A00;
                if (length3 < 0) {
                    length3 += this.A02.length;
                }
                this.A01 = length3;
            }
        }
        return z;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean retainAll(@NotNull Collection<? extends Object> elements) {
        int length;
        Object[] objArr;
        Object[] objArr2;
        C03900dT.A01(0, elements);
        boolean z = false;
        z = false;
        z = false;
        if (!isEmpty() && (length = this.A02.length) != 0) {
            int i = this.A00;
            int size = i + size();
            if (size >= length) {
                size -= length;
            }
            int i2 = i;
            if (i >= size) {
                int i3 = i;
                boolean z2 = false;
                while (true) {
                    objArr2 = this.A02;
                    if (i2 >= length) {
                        break;
                    }
                    Object obj = objArr2[i2];
                    objArr2[i2] = null;
                    if (elements.contains(obj)) {
                        i++;
                        this.A02[i3] = obj;
                        i3 = i;
                    } else {
                        z2 = true;
                    }
                    i2++;
                }
                int length2 = objArr2.length;
                if (i >= length2) {
                    i3 = i - length2;
                }
                i = i3;
                for (int i4 = 0; i4 < size; i4++) {
                    Object[] objArr3 = this.A02;
                    Object obj2 = objArr3[i4];
                    objArr3[i4] = null;
                    if (elements.contains(obj2)) {
                        this.A02[i3] = obj2;
                        i3++;
                        if (i == r0.length - 1) {
                            i3 = 0;
                        }
                        i = i3;
                    } else {
                        z2 = true;
                    }
                }
                z = z2;
            } else {
                while (true) {
                    objArr = this.A02;
                    if (i2 >= size) {
                        break;
                    }
                    Object obj3 = objArr[i2];
                    if (elements.contains(obj3)) {
                        this.A02[i] = obj3;
                        i++;
                    } else {
                        z = true;
                    }
                    i2++;
                }
                C03900dT.A01(0, objArr);
                Arrays.fill(objArr, i, size, (Object) null);
            }
            if (z) {
                int length3 = i - this.A00;
                if (length3 < 0) {
                    length3 += this.A02.length;
                }
                this.A01 = length3;
            }
        }
        return z;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    @NotNull
    public final <T> T[] toArray(@NotNull T[] array) {
        C03900dT.A01(0, array);
        int length = array.length;
        int size = size();
        if (length < size) {
            Object objA0L = AnonymousClass000.A0L(array, size);
            C03900dT.A08(objA0L, "null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.arrayOfNulls>");
            array = (T[]) ((Object[]) objA0L);
        }
        int i = this.A00;
        int size2 = i + size();
        Object[] objArr = this.A02;
        int length2 = objArr.length;
        if (size2 >= length2) {
            size2 -= length2;
        }
        if (i < size2) {
            C007106w.A00(objArr, array, 0, i, size2);
        } else if (!isEmpty()) {
            C007106w.A00(objArr, array, 0, i, length2);
            Object[] objArr2 = this.A02;
            C007106w.A00(objArr2, array, objArr2.length - this.A00, 0, size2);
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
            throw AnonymousClass000.A0J("Deque is too big.");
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
            C03900dT.A01(0, objArr2);
            Arrays.fill(objArr2, 0, size, (Object) null);
        }
        this.A00 = 0;
        this.A01 = 0;
    }

    @Override // java.util.AbstractList, java.util.List
    public final int indexOf(Object element) {
        int length = this.A00;
        int size = length + size();
        int length2 = this.A02.length;
        if (size >= length2) {
            size -= length2;
        }
        if (length < size) {
            while (length < size) {
                if (!C03900dT.A0C(element, this.A02[length])) {
                    length++;
                }
            }
            return -1;
        }
        if (length < size) {
            return -1;
        }
        while (true) {
            if (length >= length2) {
                for (int i = 0; i < size; i++) {
                    if (C03900dT.A0C(element, this.A02[i])) {
                        length = i + this.A02.length;
                    }
                }
                return -1;
            }
            if (C03900dT.A0C(element, this.A02[length])) {
                break;
            }
            length++;
        }
        return length - this.A00;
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
                while (!C03900dT.A0C(element, this.A02[length])) {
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
                    C03900dT.A01(0, objArr);
                    length = objArr.length - 1;
                    int i2 = this.A00;
                    if (i2 <= length) {
                        while (!C03900dT.A0C(element, this.A02[length])) {
                            if (length != i2) {
                                length--;
                            }
                        }
                    }
                } else if (C03900dT.A0C(element, this.A02[size])) {
                    length = size + this.A02.length;
                    break;
                }
            }
        }
        return -1;
    }

    public C00X(int i) {
        this.A02 = new Object[i];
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
        Object[] objArr = this.A02;
        int i = this.A00;
        E e = (E) objArr[i];
        objArr[i] = null;
        int i2 = i + 1;
        if (i == objArr.length - 1) {
            i2 = 0;
        }
        this.A00 = i2;
        this.A01 = size() - 1;
        return e;
    }

    public final void A03(E e) {
        A00(size() + 1);
        Object[] objArr = this.A02;
        int i = this.A00;
        int size = size();
        int i2 = i + size;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        objArr[i2] = e;
        this.A01 = size + 1;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E element) {
        A03(element);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean contains(Object element) {
        return AnonymousClass000.A1Q(indexOf(element), -1);
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int index) {
        C03170bN.A00(index, size());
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
        return AnonymousClass000.A1N(size());
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object element) {
        int iIndexOf = indexOf(element);
        if (iIndexOf == -1) {
            return false;
        }
        remove(iIndexOf);
        return true;
    }

    @Override // kotlin.C03C, java.util.AbstractList, java.util.List
    public final E set(int index, E element) {
        C03170bN.A00(index, size());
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

    public C00X() {
        this.A02 = A03;
    }

    @Override // kotlin.C03C, java.util.AbstractList, java.util.List
    public final void add(int index, E element) {
        int length;
        int size = size();
        if (index >= 0 && index <= size) {
            if (index == size) {
                A03(element);
                return;
            }
            if (index == 0) {
                A00(size + 1);
                int length2 = this.A00;
                if (length2 == 0) {
                    Object[] objArr = this.A02;
                    C03900dT.A01(0, objArr);
                    length2 = objArr.length;
                }
                int i = length2 - 1;
                this.A00 = i;
                this.A02[i] = element;
            } else {
                A00(size + 1);
                int i2 = this.A00;
                int i3 = i2 + index;
                Object[] objArr2 = this.A02;
                int length3 = objArr2.length;
                if (i3 >= length3) {
                    i3 -= length3;
                }
                int size2 = size();
                if (index < ((size2 + 1) >> 1)) {
                    if (i3 == 0) {
                        length = objArr2.length - 1;
                    } else {
                        length = i3 - 1;
                    }
                    int length4 = this.A00;
                    if (length4 == 0) {
                        Object[] objArr3 = this.A02;
                        C03900dT.A01(0, objArr3);
                        length4 = objArr3.length;
                    }
                    int i4 = length4 - 1;
                    int i5 = this.A00;
                    Object[] objArr4 = this.A02;
                    if (length >= i5) {
                        objArr4[i4] = objArr4[i5];
                        int i6 = i5 + 1;
                        System.arraycopy(objArr4, i6, objArr4, i5, (length + 1) - i6);
                    } else {
                        System.arraycopy(objArr4, i5, objArr4, i5 - 1, objArr4.length - i5);
                        Object[] objArr5 = this.A02;
                        objArr5[objArr5.length - 1] = objArr5[0];
                        System.arraycopy(objArr5, 1, objArr5, 0, (length + 1) - 1);
                    }
                    this.A02[length] = element;
                    this.A00 = i4;
                } else {
                    int i7 = i2 + size2;
                    if (i7 >= length3) {
                        i7 -= length3;
                    }
                    if (i3 < i7) {
                        C007106w.A00(objArr2, objArr2, i3 + 1, i3, i7);
                    } else {
                        C007106w.A00(objArr2, objArr2, 1, 0, i7);
                        Object[] objArr6 = this.A02;
                        int length5 = objArr6.length - 1;
                        objArr6[0] = objArr6[length5];
                        System.arraycopy(objArr6, i3, objArr6, i3 + 1, length5 - i3);
                    }
                    this.A02[i3] = element;
                }
            }
            this.A01 = size() + 1;
            return;
        }
        StringBuilder sbA0e = AnonymousClass000.A0e("index: ");
        sbA0e.append(index);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0V(", size: ", sbA0e, size));
    }

    @Override // java.util.AbstractList, java.util.List
    public final boolean addAll(int index, @NotNull Collection<? extends E> elements) {
        Object[] objArr;
        C03900dT.A01(1, elements);
        int size = size();
        if (index >= 0 && index <= size) {
            if (elements.isEmpty()) {
                return false;
            }
            int size2 = size();
            if (index == size2) {
                return addAll(elements);
            }
            A00(size2 + elements.size());
            int i = this.A00;
            int size3 = size() + i;
            int length = this.A02.length;
            if (size3 >= length) {
                size3 -= length;
            }
            int length2 = i + index;
            if (length2 >= length) {
                length2 -= length;
            }
            int size4 = elements.size();
            if (index < ((size() + 1) >> 1)) {
                int i2 = this.A00;
                int i3 = i2 - size4;
                if (length2 >= i2) {
                    if (i3 >= 0) {
                        Object[] objArr2 = this.A02;
                        C007106w.A00(objArr2, objArr2, i3, i2, length2);
                    } else {
                        Object[] objArr3 = this.A02;
                        int length3 = objArr3.length;
                        i3 += length3;
                        int i4 = length2 - i2;
                        int i5 = length3 - i3;
                        if (i5 >= i4) {
                            System.arraycopy(objArr3, i2, objArr3, i3, i4);
                        } else {
                            System.arraycopy(objArr3, i2, objArr3, i3, (i2 + i5) - i2);
                            Object[] objArr4 = this.A02;
                            C007106w.A00(objArr4, objArr4, 0, this.A00 + i5, length2);
                        }
                    }
                } else {
                    Object[] objArr5 = this.A02;
                    System.arraycopy(objArr5, i2, objArr5, i3, objArr5.length - i2);
                    Object[] objArr6 = this.A02;
                    int length4 = objArr6.length - size4;
                    if (size4 >= length2) {
                        System.arraycopy(objArr6, 0, objArr6, length4, length2);
                    } else {
                        System.arraycopy(objArr6, 0, objArr6, length4, size4);
                        Object[] objArr7 = this.A02;
                        C007106w.A00(objArr7, objArr7, 0, size4, length2);
                    }
                }
                this.A00 = i3;
                length2 -= size4;
                if (length2 < 0) {
                    length2 += this.A02.length;
                }
            } else {
                int i6 = length2 + size4;
                if (length2 < size3) {
                    int i7 = size4 + size3;
                    objArr = this.A02;
                    int length5 = objArr.length;
                    if (i7 > length5) {
                        if (i6 >= length5) {
                            i6 -= length5;
                            System.arraycopy(objArr, length2, objArr, i6, size3 - length2);
                        } else {
                            int i8 = size3 - (i7 - length5);
                            System.arraycopy(objArr, i8, objArr, 0, size3 - i8);
                            Object[] objArr8 = this.A02;
                            C007106w.A00(objArr8, objArr8, i6, length2, i8);
                        }
                    } else {
                        System.arraycopy(objArr, length2, objArr, i6, size3 - length2);
                    }
                } else {
                    Object[] objArr9 = this.A02;
                    C007106w.A00(objArr9, objArr9, size4, 0, size3);
                    Object[] objArr10 = this.A02;
                    int length6 = objArr10.length;
                    if (i6 >= length6) {
                        System.arraycopy(objArr10, length2, objArr10, i6 - length6, length6 - length2);
                    } else {
                        int i9 = length6 - size4;
                        System.arraycopy(objArr10, i9, objArr10, 0, length6 - i9);
                        objArr = this.A02;
                        size3 = objArr.length - size4;
                        System.arraycopy(objArr, length2, objArr, i6, size3 - length2);
                    }
                }
            }
            A01(elements, length2);
            return true;
        }
        StringBuilder sbA0e = AnonymousClass000.A0e("index: ");
        sbA0e.append(index);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0V(", size: ", sbA0e, size));
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    @NotNull
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
