package X;

import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.RandomAccess;

/* renamed from: X.1Ag, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ag extends C1AZ<String> implements InterfaceC13130yk, RandomAccess {
    public static final InterfaceC13130yk A01;
    public static final C1Ag A02;
    public final List A00;

    static {
        C1Ag c1Ag = new C1Ag();
        A02 = c1Ag;
        ((C1AZ) c1Ag).A00 = false;
        A01 = c1Ag;
    }

    public static String A01(Object obj) {
        if (obj instanceof String) {
            return (String) obj;
        }
        if (!(obj instanceof AbstractC15371Au)) {
            return new String((byte[]) obj, C1Dy.A03);
        }
        AbstractC15371Au abstractC15371Au = (AbstractC15371Au) obj;
        Charset charset = C1Dy.A03;
        if (abstractC15371Au.A03() == 0) {
            return "";
        }
        C15351As c15351As = (C15351As) abstractC15371Au;
        return new String(c15351As.bytes, c15351As.A05(), c15351As.A03(), charset);
    }

    @Override // X.InterfaceC13130yk
    public final Object A3W(int i) {
        return this.A00.get(i);
    }

    @Override // X.InterfaceC13130yk
    public final List A3y() {
        return Collections.unmodifiableList(this.A00);
    }

    @Override // X.InterfaceC13130yk
    public final InterfaceC13130yk A40() {
        return super.A00 ? new C13120yj(this) : this;
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        int A012;
        List list = this.A00;
        Object obj = list.get(i);
        if (!(obj instanceof String)) {
            if (obj instanceof AbstractC15371Au) {
                AbstractC15371Au abstractC15371Au = (AbstractC15371Au) obj;
                Charset charset = C1Dy.A03;
                if (abstractC15371Au.A03() == 0) {
                    obj = "";
                } else {
                    C15351As c15351As = (C15351As) abstractC15371Au;
                    obj = new String(c15351As.bytes, c15351As.A05(), c15351As.A03(), charset);
                }
                C15351As c15351As2 = (C15351As) abstractC15371Au;
                int A05 = c15351As2.A05();
                A012 = C1C2.A00.A01(c15351As2.bytes, A05, c15351As2.A03() + A05);
            } else {
                byte[] bArr = (byte[]) obj;
                obj = new String(bArr, C1Dy.A03);
                A012 = C1C2.A00.A01(bArr, 0, bArr.length);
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

    public C1Ag(ArrayList arrayList) {
        this.A00 = arrayList;
    }

    @Override // X.InterfaceC13130yk
    public final void A1B(AbstractC15371Au abstractC15371Au) {
        A02();
        this.A00.add(abstractC15371Au);
        this.modCount++;
    }

    @Override // X.InterfaceC13090yg
    public final /* bridge */ /* synthetic */ InterfaceC13090yg A53(int i) {
        if (i < size()) {
            throw C06910gm.A0a();
        }
        ArrayList A0Q = AnonymousClass001.A0Q(i);
        A0Q.addAll(this.A00);
        return new C1Ag(A0Q);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ void add(int i, Object obj) {
        A02();
        this.A00.add(i, obj);
        this.modCount++;
    }

    @Override // X.C1AZ, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean addAll(Collection collection) {
        return addAll(size(), collection);
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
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
        return A01(remove);
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object set(int i, Object obj) {
        A02();
        return A01(this.A00.set(i, obj));
    }

    public C1Ag() {
        this(AnonymousClass001.A0Q(10));
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.List
    public final boolean addAll(int i, Collection collection) {
        A02();
        if (collection instanceof InterfaceC13130yk) {
            collection = ((InterfaceC13130yk) collection).A3y();
        }
        boolean addAll = this.A00.addAll(i, collection);
        this.modCount++;
        return addAll;
    }
}
