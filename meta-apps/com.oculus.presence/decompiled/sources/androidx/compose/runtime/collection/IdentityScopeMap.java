package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import java.util.Iterator;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class IdentityScopeMap {
    public IdentityArraySet[] scopeSets;
    public int size;
    public int[] valueOrder;
    public Object[] values;

    public static /* synthetic */ void getScopeSets$annotations() {
    }

    public static /* synthetic */ void getSize$annotations() {
    }

    public static /* synthetic */ void getValueOrder$annotations() {
    }

    public static /* synthetic */ void getValues$annotations() {
    }

    public final boolean contains(Object obj) {
        Intrinsics.A03(obj, 0);
        return AnonymousClass001.A1T(find(obj));
    }

    public final void removeScope(Object obj) {
        Intrinsics.A03(obj, 0);
        int i = this.size;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            int i4 = this.valueOrder[i3];
            IdentityArraySet identityArraySet = this.scopeSets[i4];
            Intrinsics.checkNotNull(identityArraySet);
            identityArraySet.remove(obj);
            if (identityArraySet.size() > 0) {
                if (i2 != i3) {
                    C02000zV.A14(this, i2, i4, i3);
                }
                i2++;
            }
        }
        int i5 = this.size;
        int i6 = i2;
        while (i6 < i5) {
            i6 = C02000zV.A0A(this, i6);
        }
        this.size = i2;
    }

    public final void removeValueIf(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int i = this.size;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            int i4 = this.valueOrder[i3];
            IdentityArraySet identityArraySet = this.scopeSets[i4];
            Intrinsics.checkNotNull(identityArraySet);
            int size = identityArraySet.size();
            int i5 = 0;
            for (int i6 = 0; i6 < size; i6++) {
                Object obj = identityArraySet.values[i6];
                if (obj == null) {
                    throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
                }
                if (!AnonymousClass000.A1b(obj, function1)) {
                    if (i5 != i6) {
                        identityArraySet.values[i5] = obj;
                    }
                    i5++;
                }
            }
            int size2 = identityArraySet.size();
            for (int i7 = i5; i7 < size2; i7++) {
                identityArraySet.values[i7] = null;
            }
            identityArraySet.size = i5;
            if (identityArraySet.size() > 0) {
                if (i2 != i3) {
                    C02000zV.A14(this, i2, i4, i3);
                }
                i2++;
            }
        }
        int i8 = this.size;
        for (int i9 = i2; i9 < i8; i9++) {
            this.values[this.valueOrder[i9]] = null;
        }
        this.size = i2;
    }

    public final void setScopeSets(IdentityArraySet[] identityArraySetArr) {
        Intrinsics.A03(identityArraySetArr, 0);
        this.scopeSets = identityArraySetArr;
    }

    public final void setValueOrder(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        this.valueOrder = iArr;
    }

    public final void setValues(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.values = objArr;
    }

    private final int findExactIndex(int i, Object obj, int i2) {
        int i3 = i - 1;
        while (-1 < i3) {
            Object obj2 = this.values[this.valueOrder[i3]];
            Intrinsics.checkNotNull(obj2);
            if (obj2 == obj) {
                return i3;
            }
            i3--;
            if (System.identityHashCode(obj2) != i2) {
                break;
            }
        }
        int i4 = i + 1;
        int i5 = this.size;
        while (true) {
            if (i4 >= i5) {
                i4 = this.size;
                break;
            }
            Object obj3 = this.values[this.valueOrder[i4]];
            Intrinsics.checkNotNull(obj3);
            if (obj3 == obj) {
                return i4;
            }
            if (System.identityHashCode(obj3) != i2) {
                break;
            }
            i4++;
        }
        return -(i4 + 1);
    }

    private final IdentityArraySet getOrCreateIdentitySet(Object obj) {
        int i;
        IdentityArraySet identityArraySet;
        if (this.size > 0) {
            i = find(obj);
            if (i >= 0) {
                return scopeSetAt(i);
            }
        } else {
            i = -1;
        }
        int i2 = -(i + 1);
        int i3 = this.size;
        int[] iArr = this.valueOrder;
        int length = iArr.length;
        if (i3 < length) {
            int i4 = iArr[i3];
            this.values[i4] = obj;
            IdentityArraySet[] identityArraySetArr = this.scopeSets;
            identityArraySet = identityArraySetArr[i4];
            if (identityArraySet == null) {
                identityArraySet = new IdentityArraySet();
                identityArraySetArr[i4] = identityArraySet;
            }
            if (i2 < i3) {
                ArraysKt___ArraysJvmKt.copyInto(iArr, iArr, i2 + 1, i2, i3);
            }
            this.valueOrder[i2] = i4;
        } else {
            int i5 = length << 1;
            IdentityArraySet[] identityArraySetArr2 = (IdentityArraySet[]) AnonymousClass003.A14(this.scopeSets, i5);
            this.scopeSets = identityArraySetArr2;
            identityArraySet = new IdentityArraySet();
            identityArraySetArr2[i3] = identityArraySet;
            Object[] A14 = AnonymousClass003.A14(this.values, i5);
            this.values = A14;
            A14[i3] = obj;
            int[] iArr2 = new int[i5];
            int i6 = this.size;
            while (true) {
                i6++;
                if (i6 >= i5) {
                    break;
                }
                iArr2[i6] = i6;
            }
            if (i2 < i6) {
                ArraysKt___ArraysJvmKt.copyInto(this.valueOrder, iArr2, i2 + 1, i2, i6);
            }
            iArr2[i2] = i3;
            if (i2 > 0) {
                ArraysKt___ArraysJvmKt.copyInto(this.valueOrder, iArr2, 0, 0, i2);
            }
            this.valueOrder = iArr2;
        }
        this.size++;
        return identityArraySet;
    }

    private final void removingScopes(Function1 function1) {
        int i = this.size;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            int i4 = this.valueOrder[i3];
            IdentityArraySet identityArraySet = this.scopeSets[i4];
            Intrinsics.checkNotNull(identityArraySet);
            function1.invoke(identityArraySet);
            if (identityArraySet.size() > 0) {
                if (i2 != i3) {
                    C02000zV.A14(this, i2, i4, i3);
                }
                i2++;
            }
        }
        int i5 = this.size;
        int i6 = i2;
        while (i6 < i5) {
            i6 = C02000zV.A0A(this, i6);
        }
        this.size = i2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final IdentityArraySet scopeSetAt(int i) {
        IdentityArraySet identityArraySet = this.scopeSets[this.valueOrder[i]];
        Intrinsics.checkNotNull(identityArraySet);
        return identityArraySet;
    }

    private final Object valueAt(int i) {
        Object obj = this.values[this.valueOrder[i]];
        Intrinsics.checkNotNull(obj);
        return obj;
    }

    public final void clear() {
        IdentityArraySet[] identityArraySetArr = this.scopeSets;
        int length = identityArraySetArr.length;
        for (int i = 0; i < length; i++) {
            IdentityArraySet identityArraySet = identityArraySetArr[i];
            if (identityArraySet != null) {
                identityArraySet.clear();
            }
            this.valueOrder[i] = i;
            this.values[i] = null;
        }
        this.size = 0;
    }

    public final IdentityArraySet[] getScopeSets() {
        return this.scopeSets;
    }

    public final int getSize() {
        return this.size;
    }

    public final int[] getValueOrder() {
        return this.valueOrder;
    }

    public final Object[] getValues() {
        return this.values;
    }

    public IdentityScopeMap() {
        int[] iArr = new int[50];
        int i = 0;
        do {
            iArr[i] = i;
            i++;
        } while (i < 50);
        this.valueOrder = iArr;
        this.values = new Object[50];
        this.scopeSets = new IdentityArraySet[50];
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int find(Object obj) {
        int identityHashCode = System.identityHashCode(obj);
        int i = this.size - 1;
        int i2 = 0;
        while (i2 <= i) {
            int i3 = (i2 + i) >>> 1;
            Object obj2 = this.values[this.valueOrder[i3]];
            Intrinsics.checkNotNull(obj2);
            int identityHashCode2 = System.identityHashCode(obj2);
            if (identityHashCode2 < identityHashCode) {
                i2 = i3 + 1;
            } else {
                if (identityHashCode2 <= identityHashCode) {
                    return obj == obj2 ? i3 : findExactIndex(i3, obj, identityHashCode);
                }
                i = i3 - 1;
            }
        }
        return -(i2 + 1);
    }

    public final boolean add(Object obj, Object obj2) {
        AnonymousClass000.A1L(obj, obj2);
        return getOrCreateIdentitySet(obj).add(obj2);
    }

    public final void forEachScopeOf(Object obj, Function1 function1) {
        AnonymousClass000.A1L(obj, function1);
        int find = find(obj);
        if (find >= 0) {
            Iterator it = scopeSetAt(find).iterator();
            while (it.hasNext()) {
                function1.invoke(it.next());
            }
        }
    }

    public final boolean remove(Object obj, Object obj2) {
        int i;
        IdentityArraySet identityArraySet;
        boolean A1Y = AnonymousClass000.A1Y(obj, obj2);
        int find = find(obj);
        if (find >= 0 && (identityArraySet = this.scopeSets[(i = this.valueOrder[find])]) != null) {
            A1Y = identityArraySet.remove(obj2);
            if (identityArraySet.size() == 0) {
                int i2 = find + 1;
                int i3 = this.size;
                if (i2 < i3) {
                    int[] iArr = this.valueOrder;
                    ArraysKt___ArraysJvmKt.copyInto(iArr, iArr, find, i2, i3);
                }
                int[] iArr2 = this.valueOrder;
                int i4 = this.size - 1;
                iArr2[i4] = i;
                this.values[i] = null;
                this.size = i4;
            }
        }
        return A1Y;
    }

    public final void setSize(int i) {
        this.size = i;
    }
}
