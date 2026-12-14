package com.google.common.collect;

import X.AbstractC00430dp;
import X.AbstractC00620gb;
import X.AbstractC01990zT;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C01290rv;
import X.C0TU;
import X.C0dU;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.oculus.http.useragent.UserAgentBuilder;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public abstract class ImmutableList<E> extends ImmutableCollection<E> implements List<E>, RandomAccess {
    public static final C0dU A00 = new C0TU(RegularImmutableList.A02, 0);

    public class ReverseImmutableList<E> extends ImmutableList<E> {
        public final transient ImmutableList A00;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return this.A00.A0F();
        }

        @Override // com.google.common.collect.ImmutableList, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(Object obj) {
            return this.A00.contains(obj);
        }

        @Override // com.google.common.collect.ImmutableList, java.util.List
        public final int indexOf(Object obj) {
            int lastIndexOf = this.A00.lastIndexOf(obj);
            if (lastIndexOf >= 0) {
                return A00(lastIndexOf);
            }
            return -1;
        }

        @Override // com.google.common.collect.ImmutableList, java.util.List
        public final int lastIndexOf(Object obj) {
            int indexOf = this.A00.indexOf(obj);
            if (indexOf >= 0) {
                return A00(indexOf);
            }
            return -1;
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A00.size();
        }

        public ReverseImmutableList(ImmutableList immutableList) {
            this.A00 = immutableList;
        }

        private int A00(int i) {
            return (size() - 1) - i;
        }

        private int A01(int i) {
            return size() - i;
        }

        @Override // com.google.common.collect.ImmutableList
        public final ImmutableList A0J() {
            return this.A00;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A0K */
        public final ImmutableList subList(int i, int i2) {
            Preconditions.checkPositionIndexes(i, i2, size());
            return this.A00.subList(A01(i2), A01(i)).A0J();
        }

        @Override // java.util.List
        public final Object get(int i) {
            Preconditions.checkElementIndex(i, size());
            return this.A00.get(A00(i));
        }
    }

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public Object readResolve() {
            return ImmutableList.A0C(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    public class SubList extends ImmutableList<E> {
        public final transient int A00;
        public final transient int A01;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        public SubList(int i, int i2) {
            this.A01 = i;
            this.A00 = i2;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A0K */
        public final ImmutableList subList(int i, int i2) {
            Preconditions.checkPositionIndexes(i, i2, this.A00);
            ImmutableList immutableList = ImmutableList.this;
            int i3 = this.A01;
            return immutableList.subList(i + i3, i2 + i3);
        }

        @Override // java.util.List
        public final Object get(int i) {
            Preconditions.checkElementIndex(i, this.A00);
            return ImmutableList.this.get(i + this.A01);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A00;
        }
    }

    private final ImmutableList A06(int i, int i2) {
        return new SubList(i, i2 - i);
    }

    public static ImmutableList A0B(Object[] objArr) {
        return A0E(objArr, objArr.length);
    }

    public static ImmutableList A0C(Object[] objArr) {
        return objArr.length == 0 ? of() : A0D((Object[]) objArr.clone());
    }

    public static ImmutableList A0D(Object... objArr) {
        C01290rv.A00(objArr, objArr.length);
        return A0B(objArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0L, reason: merged with bridge method [inline-methods] */
    public final C0dU listIterator() {
        return listIterator(0);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final ImmutableList A0H() {
        return this;
    }

    public final class Builder extends AbstractC00430dp {
        @Override // X.AbstractC01990zT
        public ImmutableList build() {
            this.A01 = true;
            return ImmutableList.A0E(this.A02, this.A00);
        }

        public final void A00(Iterator it) {
            while (it.hasNext()) {
                add(it.next());
            }
        }

        public Builder(int i) {
        }

        @Override // X.AbstractC00430dp, X.AbstractC01990zT
        public /* bridge */ /* synthetic */ AbstractC00430dp add(Object obj) {
            add(obj);
            return this;
        }

        public Builder() {
            this(4);
        }

        @Override // X.AbstractC00430dp, X.AbstractC01990zT
        public /* bridge */ /* synthetic */ AbstractC01990zT add(Object obj) {
            add(obj);
            return this;
        }

        @Override // X.AbstractC00430dp, X.AbstractC01990zT
        public Builder add(Object... objArr) {
            super.add(objArr);
            return this;
        }

        @Override // X.AbstractC00430dp, X.AbstractC01990zT
        public /* bridge */ /* synthetic */ AbstractC01990zT add(Object[] objArr) {
            add(objArr);
            return this;
        }

        @Override // X.AbstractC00430dp, X.AbstractC01990zT
        public Builder add(Object obj) {
            super.add(obj);
            return this;
        }
    }

    public static Builder A02() {
        return new Builder();
    }

    public static ImmutableList A03() {
        return A0D(UserAgentBuilder.FB_DEVICE_WIDE_STATE, UserAgentBuilder.FB_APP_VERSION_MAP);
    }

    public static ImmutableList A04() {
        return A0D(UserAgentBuilder.FB_BRAND, UserAgentBuilder.FB_BUILD_VERSION, UserAgentBuilder.FB_CPU_ABI, UserAgentBuilder.FB_MANUFACTURER, UserAgentBuilder.FB_PACKAGE_NAME);
    }

    public static ImmutableList A05() {
        return A0D(UserAgentBuilder.FB_APP_NAME, UserAgentBuilder.FB_APP_VERSION, UserAgentBuilder.FB_DEVICE, UserAgentBuilder.FB_CARRIER, UserAgentBuilder.FB_LOCALE, UserAgentBuilder.FB_SYSTEM_VERSION);
    }

    public static ImmutableList A07(Iterable iterable) {
        return iterable instanceof Collection ? A09((Collection) iterable) : A0A(iterable.iterator());
    }

    public static ImmutableList A09(Collection collection) {
        if (!(collection instanceof ImmutableCollection)) {
            return A0D(collection.toArray());
        }
        ImmutableList A0H = ((ImmutableCollection) collection).A0H();
        return A0H.A0F() ? A0B(A0H.toArray()) : A0H;
    }

    public static ImmutableList A0E(Object[] objArr, int i) {
        return i == 0 ? of() : new RegularImmutableList(objArr, i);
    }

    private void readObject(ObjectInputStream objectInputStream) {
        throw new InvalidObjectException("Use SerializedForm");
    }

    @Override // java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof List)) {
                return false;
            }
            List list = (List) obj;
            int size = size();
            if (size != list.size()) {
                return false;
            }
            if (!(this instanceof RandomAccess) || !(list instanceof RandomAccess)) {
                Iterator<E> it = iterator();
                Iterator<E> it2 = list.iterator();
                while (it.hasNext()) {
                    if (!it2.hasNext() || !Objects.equal(it.next(), it2.next())) {
                        return false;
                    }
                }
                return !it2.hasNext();
            }
            for (int i = 0; i < size; i++) {
                if (!Objects.equal(get(i), list.get(i))) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.List
    public int indexOf(Object obj) {
        if (obj != null) {
            if (this instanceof RandomAccess) {
                int size = size();
                for (int i = 0; i < size; i++) {
                    if (obj.equals(get(i))) {
                        return i;
                    }
                }
            } else {
                ListIterator<E> listIterator = listIterator();
                while (listIterator.hasNext()) {
                    if (Objects.equal(obj, listIterator.next())) {
                        return listIterator.previousIndex();
                    }
                }
            }
        }
        return -1;
    }

    @Override // java.util.List
    public int lastIndexOf(Object obj) {
        if (obj == null) {
            return -1;
        }
        if (!(this instanceof RandomAccess)) {
            ListIterator A12 = AnonymousClass002.A12(this);
            while (A12.hasPrevious()) {
                if (Objects.equal(obj, A12.previous())) {
                    return A12.nextIndex();
                }
            }
            return -1;
        }
        int size = size();
        do {
            size--;
            if (size < 0) {
                return -1;
            }
        } while (!obj.equals(get(size)));
        return size;
    }

    public static ImmutableList A08(Object obj) {
        return A0D(obj);
    }

    public static ImmutableList A0A(Iterator it) {
        if (!it.hasNext()) {
            return of();
        }
        Object next = it.next();
        if (!it.hasNext()) {
            return A08(next);
        }
        Builder builder = new Builder();
        builder.add(next);
        builder.A00(it);
        return builder.build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0M, reason: merged with bridge method [inline-methods] */
    public final C0dU listIterator(int i) {
        Preconditions.checkPositionIndex(i, size());
        return isEmpty() ? A00 : new C0TU(this, i);
    }

    public static ImmutableList of() {
        return RegularImmutableList.A02;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public int A0G(Object[] objArr, int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            objArr[i + i2] = get(i2);
        }
        return i + size;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC00620gb iterator() {
        return listIterator();
    }

    public ImmutableList A0J() {
        return size() <= 1 ? this : new ReverseImmutableList(this);
    }

    @Override // java.util.List
    /* renamed from: A0K, reason: merged with bridge method [inline-methods] */
    public ImmutableList subList(int i, int i2) {
        Preconditions.checkPositionIndexes(i, i2, size());
        int i3 = i2 - i;
        return i3 == size() ? this : i3 == 0 ? of() : A06(i, i2);
    }

    @Override // java.util.List
    public final void add(int i, Object obj) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection collection) {
        throw AnonymousClass002.A0u();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public boolean contains(Object obj) {
        return AnonymousClass001.A1T(indexOf(obj));
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        int size = size();
        int i = 1;
        for (int i2 = 0; i2 < size; i2++) {
            i = (AnonymousClass002.A0C(get(i2), i * 31) ^ (-1)) ^ (-1);
        }
        return i;
    }

    @Override // java.util.List
    public final Object remove(int i) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.List
    public final Object set(int i, Object obj) {
        throw AnonymousClass002.A0u();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
