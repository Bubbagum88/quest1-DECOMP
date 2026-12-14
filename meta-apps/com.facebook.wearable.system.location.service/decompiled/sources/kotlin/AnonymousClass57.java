package kotlin;

import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

/* renamed from: X.57, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass57 extends AbstractC00828l<String> implements C8P, RandomAccess {
    public static final C8P A01;
    public static final AnonymousClass57 A02;
    public final List<Object> A00;

    static {
        AnonymousClass57 anonymousClass57 = new AnonymousClass57();
        A02 = anonymousClass57;
        ((AbstractC00828l) anonymousClass57).A00 = false;
        A01 = anonymousClass57;
    }

    public static String A00(Object obj) {
        if (obj instanceof String) {
            return (String) obj;
        }
        if (!(obj instanceof AbstractC0141Ll)) {
            return new String((byte[]) obj, LC.A03);
        }
        AbstractC0141Ll abstractC0141Ll = (AbstractC0141Ll) obj;
        Charset charset = LC.A03;
        if (abstractC0141Ll.A05() == 0) {
            return "";
        }
        C5F c5f = (C5F) abstractC0141Ll;
        return new String(c5f.bytes, c5f.A08(), c5f.A05(), charset);
    }

    @Override // kotlin.C8P
    public final Object A17(int i) {
        return this.A00.get(i);
    }

    @Override // kotlin.C8P
    public final List<?> A1A() {
        return Collections.unmodifiableList(this.A00);
    }

    @Override // kotlin.C8P
    public final C8P A1B() {
        return super.A00 ? new AnonymousClass54(this) : this;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        int A012;
        List<Object> list = this.A00;
        Object obj = list.get(i);
        if (!(obj instanceof String)) {
            if (obj instanceof AbstractC0141Ll) {
                AbstractC0141Ll abstractC0141Ll = (AbstractC0141Ll) obj;
                Charset charset = LC.A03;
                if (abstractC0141Ll.A05() == 0) {
                    obj = "";
                } else {
                    C5F c5f = (C5F) abstractC0141Ll;
                    obj = new String(c5f.bytes, c5f.A08(), c5f.A05(), charset);
                }
                C5F c5f2 = (C5F) abstractC0141Ll;
                int A08 = c5f2.A08();
                A012 = JH.A00.A01(c5f2.bytes, 0, A08, c5f2.A05() + A08);
            } else {
                byte[] bArr = (byte[]) obj;
                obj = new String(bArr, LC.A03);
                A012 = JH.A00.A01(bArr, 0, 0, bArr.length);
            }
            if (A012 == 0) {
                list.set(i, obj);
            }
        }
        return obj;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00.size();
    }

    public AnonymousClass57(ArrayList<Object> arrayList) {
        this.A00 = arrayList;
    }

    @Override // kotlin.C8P
    public final void A0Y(AbstractC0141Ll abstractC0141Ll) {
        A02();
        this.A00.add(abstractC0141Ll);
        this.modCount++;
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD A1T(int i) {
        if (i < size()) {
            throw new IllegalArgumentException();
        }
        ArrayList arrayList = new ArrayList(i);
        arrayList.addAll(this.A00);
        return new AnonymousClass57(arrayList);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        A02();
        this.A00.add(i, obj);
        this.modCount++;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.List
    public final boolean addAll(int i, Collection<? extends String> collection) {
        A02();
        if (collection instanceof C8P) {
            collection = ((C8P) collection).A1A();
        }
        boolean addAll = this.A00.addAll(i, collection);
        this.modCount++;
        return addAll;
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final void clear() {
        A02();
        this.A00.clear();
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object remove(int i) {
        A02();
        Object remove = this.A00.remove(i);
        this.modCount++;
        return A00(remove);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        A02();
        return A00(this.A00.set(i, obj));
    }

    public AnonymousClass57() {
        this(new ArrayList(10));
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection<? extends String> collection) {
        return addAll(size(), collection);
    }
}
