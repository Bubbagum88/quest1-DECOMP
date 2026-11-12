package X;

import java.nio.charset.Charset;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.0jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13980jr extends AbstractList implements InterfaceC13740jR, RandomAccess, RandomAccess {

    @Deprecated
    public static final InterfaceC13740jR A02;
    public static final C13980jr A03;
    public boolean A00;
    public final List<Object> A01;

    static {
        C13980jr c13980jr = new C13980jr(false);
        A03 = c13980jr;
        A02 = c13980jr;
    }

    public C13980jr(int i, int i2) {
        this.A00 = true;
    }

    public static String A00(Object o) {
        if (o instanceof String) {
            return (String) o;
        }
        if (!(o instanceof AbstractC41591z8)) {
            return new String((byte[]) o, AbstractC41651zE.A04);
        }
        AbstractC41591z8 abstractC41591z8 = (AbstractC41591z8) o;
        Charset charset = AbstractC41651zE.A04;
        if (abstractC41591z8.A00() == 0) {
            return "";
        }
        C41641zD c41641zD = (C41641zD) abstractC41591z8;
        return AnonymousClass000.A0j(charset, c41641zD.bytes, c41641zD.A02(), c41641zD.A00());
    }

    private final void A01() {
        if (!this.A00) {
            throw AnonymousClass000.A0p();
        }
    }

    @Override // X.InterfaceC13740jR
    public final Object A97(int index) {
        return this.A01.get(index);
    }

    @Override // X.InterfaceC13740jR
    public final List<?> AAJ() {
        return Collections.unmodifiableList(this.A01);
    }

    @Override // X.InterfaceC13740jR
    public final InterfaceC13740jR AAL() {
        return this.A00 ? new C13730jQ(this) : this;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int index, Object element) {
        A01();
        this.A01.add(index, element);
        ((AbstractList) this).modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final boolean addAll(int index, Collection<? extends String> c) {
        A01();
        if (c instanceof InterfaceC13740jR) {
            c = ((InterfaceC13740jR) c).AAJ();
        }
        boolean zAddAll = this.A01.addAll(index, c);
        ((AbstractList) this).modCount++;
        return zAddAll;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        A01();
        this.A01.clear();
        ((AbstractList) this).modCount++;
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final boolean equals(Object o) {
        if (o != this) {
            if (!(o instanceof List)) {
                return false;
            }
            if (!(o instanceof RandomAccess)) {
                return super.equals(o);
            }
            List list = (List) o;
            int size = size();
            if (size != list.size()) {
                return false;
            }
            for (int i = 0; i < size; i++) {
                if (!get(i).equals(list.get(i))) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int index) {
        int iA02;
        List<Object> list = this.A01;
        Object str = list.get(index);
        if (!(str instanceof String)) {
            if (str instanceof AbstractC41591z8) {
                AbstractC41591z8 abstractC41591z8 = (AbstractC41591z8) str;
                Charset charset = AbstractC41651zE.A04;
                if (abstractC41591z8.A00() == 0) {
                    str = "";
                } else {
                    C41641zD c41641zD = (C41641zD) abstractC41591z8;
                    str = AnonymousClass000.A0j(charset, c41641zD.bytes, c41641zD.A02(), c41641zD.A00());
                }
                C41641zD c41641zD2 = (C41641zD) abstractC41591z8;
                int iA022 = c41641zD2.A02();
                iA02 = C2UH.A00.A02(c41641zD2.bytes, iA022, c41641zD2.A00() + iA022);
            } else {
                byte[] bArr = (byte[]) str;
                str = new String(bArr, AbstractC41651zE.A04);
                iA02 = C2UH.A00.A02(bArr, 0, bArr.length);
            }
            if (iA02 == 0) {
                list.set(index, str);
            }
        }
        return str;
    }

    @Override // java.util.AbstractList, java.util.Collection, java.util.List
    public final int hashCode() {
        int size = size();
        int iA06 = 1;
        for (int i = 0; i < size; i++) {
            iA06 = AnonymousClass000.A06(get(i), iA06 * 31);
        }
        return iA06;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int index) {
        A01();
        Object objRemove = this.A01.remove(index);
        ((AbstractList) this).modCount++;
        return A00(objRemove);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean removeAll(Collection<?> c) {
        A01();
        return super.removeAll(c);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean retainAll(Collection<?> c) {
        A01();
        return super.retainAll(c);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int index, Object s) {
        A01();
        return A00(this.A01.set(index, s));
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A01.size();
    }

    public C13980jr(ArrayList<Object> list) {
        this.A00 = true;
        this.A01 = list;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E e) {
        A01();
        return super.add(e);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends String> c) {
        return addAll(size(), c);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean remove(Object o) {
        A01();
        int iIndexOf = indexOf(o);
        if (iIndexOf == -1) {
            return false;
        }
        remove(iIndexOf);
        return true;
    }

    public C13980jr(boolean isMutable) {
        this.A00 = false;
        this.A01 = Collections.EMPTY_LIST;
    }

    public C13980jr() {
        this((ArrayList<Object>) AnonymousClass000.A0u(10));
    }
}
