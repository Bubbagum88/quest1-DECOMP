package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u0011\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\f\n\u0002\u0010(\n\u0000\n\u0002\u0010\u0000\n\u0000\b\u0002\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u001d\u0012\u000e\u0010\u0003\u001a\n\u0012\u0006\b\u0001\u0012\u00028\u00000\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0016\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0011\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010\u0012J\u0016\u0010\u0013\u001a\u00020\u00062\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002H\u0016J\b\u0010\u0015\u001a\u00020\u0006H\u0016J\u000f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00028\u00000\u0017H\u0096\u0002J\u0015\u0010\u0018\u001a\f\u0012\b\b\u0001\u0012\u0004\u0018\u00010\u00190\u0004¢\u0006\u0002\u0010\u000eR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\bR\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u001b\u0010\u0003\u001a\n\u0012\u0006\b\u0001\u0012\u00028\u00000\u0004¢\u0006\n\n\u0002\u0010\u000f\u001a\u0004\b\r\u0010\u000e¨\u0006\u001a"}, d2 = {"Lkotlin/collections/ArrayAsCollection;", "T", "", ConfigStorageCache.VALUES_JSON_KEY, "", "isVarargs", "", "([Ljava/lang/Object;Z)V", "()Z", "size", "", "getSize", "()I", "getValues", "()[Ljava/lang/Object;", "[Ljava/lang/Object;", "contains", "element", "(Ljava/lang/Object;)Z", "containsAll", "elements", "isEmpty", "iterator", "", "toArray", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0Ej, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01770Ej<T> implements Collection<T>, InterfaceC03970dd {

    @NotNull
    public final T[] A00;

    @Override // java.util.Collection
    public final boolean containsAll(@NotNull Collection<? extends Object> elements) {
        C03900dT.A01(0, elements);
        if (elements.isEmpty()) {
            return true;
        }
        Iterator<T> it = elements.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        C03900dT.A01(0, tArr);
        return (T[]) C03860dP.A01(this, tArr);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:? A[RETURN, SYNTHETIC] */
    @Override // java.util.Collection
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean contains(java.lang.Object r5) {
        /*
            r4 = this;
            T[] r3 = r4.A00
            r2 = 0
            int r1 = r3.length
            if (r5 != 0) goto Lf
        L6:
            if (r2 >= r1) goto L1f
            r0 = r3[r2]
            if (r0 == 0) goto L1c
            int r2 = r2 + 1
            goto L6
        Lf:
            if (r2 >= r1) goto L1f
            r0 = r3[r2]
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L1c
            int r2 = r2 + 1
            goto Lf
        L1c:
            r0 = 1
            if (r2 >= 0) goto L20
        L1f:
            r0 = 0
        L20:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01770Ej.contains(java.lang.Object):boolean");
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A1N(this.A00.length);
    }

    @Override // java.util.Collection, java.lang.Iterable
    @NotNull
    public final Iterator<T> iterator() {
        return new C01300Bu(this.A00);
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this.A00.length;
    }

    @Override // java.util.Collection
    @NotNull
    public final Object[] toArray() {
        T[] tArr = this.A00;
        Object[] objArrCopyOf = Arrays.copyOf(tArr, tArr.length, Object[].class);
        C03900dT.A03(objArrCopyOf);
        return objArrCopyOf;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C01770Ej(@NotNull Object[] objArr) {
        this.A00 = objArr;
    }

    @Override // java.util.Collection
    public final boolean add(T t) {
        throw AnonymousClass000.A0g();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends T> collection) {
        throw AnonymousClass000.A0g();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw AnonymousClass000.A0g();
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw AnonymousClass000.A0g();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection<? extends Object> collection) {
        throw AnonymousClass000.A0g();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection<? extends Object> collection) {
        throw AnonymousClass000.A0g();
    }
}
