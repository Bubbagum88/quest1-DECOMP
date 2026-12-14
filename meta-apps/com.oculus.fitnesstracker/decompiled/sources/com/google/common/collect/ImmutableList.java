package com.google.common.collect;

import X.AbstractC01780Hk;
import X.AbstractC03760Yg;
import X.AnonymousClass001;
import X.C04D;
import X.C0IC;
import X.C0Y8;
import X.C0YQ;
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
    public static final AbstractC01780Hk A00 = new C04D(RegularImmutableList.A02, 0);

    public class ReverseImmutableList<E> extends ImmutableList<E> {
        public final transient ImmutableList A00;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return this.A00.A0D();
        }

        @Override // com.google.common.collect.ImmutableList
        public final ImmutableList A0H() {
            return this.A00;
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
        /* renamed from: A0I */
        public final ImmutableList subList(int i, int i2) {
            Preconditions.checkPositionIndexes(i, i2, size());
            return this.A00.subList(A01(i2), A01(i)).A0H();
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
            return ImmutableList.A0A(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    public class SubList extends ImmutableList<E> {
        public final transient int A00;
        public final transient int A01;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0D() {
            return true;
        }

        public SubList(int i, int i2) {
            this.A01 = i;
            this.A00 = i2;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A0I */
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

    public static ImmutableList A09(Object[] objArr) {
        return A0C(objArr, objArr.length);
    }

    public static ImmutableList A0A(Object[] objArr) {
        return objArr.length == 0 ? of() : A0B((Object[]) objArr.clone());
    }

    public static ImmutableList A0B(Object... objArr) {
        C0YQ.A00(objArr, objArr.length);
        return A09(objArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0J, reason: merged with bridge method [inline-methods] */
    public final AbstractC01780Hk listIterator() {
        return listIterator(0);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final ImmutableList A0F() {
        return this;
    }

    public static Builder A02() {
        return new Builder();
    }

    public static ImmutableList A03() {
        return A0B(UserAgentBuilder.FB_DEVICE_WIDE_STATE, UserAgentBuilder.FB_APP_VERSION_MAP);
    }

    public static ImmutableList A04() {
        return A0B(UserAgentBuilder.FB_BRAND, UserAgentBuilder.FB_BUILD_VERSION, UserAgentBuilder.FB_CPU_ABI, UserAgentBuilder.FB_MANUFACTURER, UserAgentBuilder.FB_PACKAGE_NAME);
    }

    public static ImmutableList A05() {
        return A0B(UserAgentBuilder.FB_APP_NAME, UserAgentBuilder.FB_APP_VERSION, UserAgentBuilder.FB_DEVICE, UserAgentBuilder.FB_CARRIER, UserAgentBuilder.FB_LOCALE, UserAgentBuilder.FB_SYSTEM_VERSION);
    }

    public static ImmutableList A08(Collection collection) {
        if (!(collection instanceof ImmutableCollection)) {
            return A0B(collection.toArray());
        }
        ImmutableList A0F = ((ImmutableCollection) collection).A0F();
        return A0F.A0D() ? A09(A0F.toArray()) : A0F;
    }

    public static ImmutableList A0C(Object[] objArr, int i) {
        return i == 0 ? of() : new RegularImmutableList(objArr, i);
    }

    public static ImmutableList of() {
        return RegularImmutableList.A02;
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
            ListIterator<E> listIterator = listIterator(size());
            while (listIterator.hasPrevious()) {
                if (Objects.equal(obj, listIterator.previous())) {
                    return listIterator.nextIndex();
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

    public final class Builder extends C0IC {
        @Override // X.AbstractC03760Yg
        public ImmutableList build() {
            this.A01 = true;
            return ImmutableList.A0C(this.A02, this.A00);
        }

        public Builder(int i) {
        }

        @Override // X.C0IC, X.AbstractC03760Yg
        public /* bridge */ /* synthetic */ AbstractC03760Yg add(Object[] objArr) {
            add(objArr);
            return this;
        }

        public Builder() {
            this(4);
        }

        @Override // X.C0IC, X.AbstractC03760Yg
        public /* bridge */ /* synthetic */ C0IC add(Object obj) {
            add(obj);
            return this;
        }

        @Override // X.C0IC, X.AbstractC03760Yg
        public /* bridge */ /* synthetic */ AbstractC03760Yg add(Object obj) {
            add(obj);
            return this;
        }

        @Override // X.C0IC, X.AbstractC03760Yg
        public Builder add(Object obj) {
            super.add(obj);
            return this;
        }

        @Override // X.C0IC, X.AbstractC03760Yg
        public Builder add(Object... objArr) {
            super.add(objArr);
            return this;
        }
    }

    public static ImmutableList A07(Object obj) {
        return A0B(obj);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0K, reason: merged with bridge method [inline-methods] */
    public final AbstractC01780Hk listIterator(int i) {
        Preconditions.checkPositionIndex(i, size());
        return isEmpty() ? A00 : new C04D(this, i);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public int A0E(Object[] objArr, int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            objArr[i + i2] = get(i2);
        }
        return i + size;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0G */
    public final C0Y8 iterator() {
        return listIterator();
    }

    public ImmutableList A0H() {
        return size() <= 1 ? this : new ReverseImmutableList(this);
    }

    @Override // java.util.List
    /* renamed from: A0I, reason: merged with bridge method [inline-methods] */
    public ImmutableList subList(int i, int i2) {
        Preconditions.checkPositionIndexes(i, i2, size());
        int i3 = i2 - i;
        return i3 == size() ? this : i3 == 0 ? of() : A06(i, i2);
    }

    @Override // java.util.List
    @Deprecated
    public final void add(int i, Object obj) {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.List
    @Deprecated
    public final boolean addAll(int i, Collection collection) {
        throw AnonymousClass001.A0O();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public boolean contains(Object obj) {
        return AnonymousClass001.A0h(indexOf(obj));
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        int size = size();
        int i = 1;
        for (int i2 = 0; i2 < size; i2++) {
            i = (((i * 31) + get(i2).hashCode()) ^ (-1)) ^ (-1);
        }
        return i;
    }

    @Override // java.util.List
    @Deprecated
    public final Object remove(int i) {
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.List
    @Deprecated
    public final Object set(int i, Object obj) {
        throw AnonymousClass001.A0O();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
