package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02000zV;
import X.C02010zW;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SlotTableKt {
    public static final int Aux_Mask = 268435456;
    public static final int Aux_Shift = 28;
    public static final int ContainsMark_Mask = 67108864;
    public static final int DataAnchor_Offset = 4;
    public static final int GroupInfo_Offset = 1;
    public static final int Group_Fields_Size = 5;
    public static final int Key_Offset = 0;
    public static final int Mark_Mask = 134217728;
    public static final int MinGroupGrowthSize = 32;
    public static final int MinSlotsGrowthSize = 32;
    public static final int NodeBit_Mask = 1073741824;
    public static final int NodeCount_Mask = 67108863;
    public static final int NodeKey = 125;
    public static final int ObjectKey_Mask = 536870912;
    public static final int ObjectKey_Shift = 29;
    public static final int ParentAnchor_Offset = 2;
    public static final int Size_Offset = 3;
    public static final int Slots_Shift = 28;
    public static final int parentAnchorPivot = -2;

    public static final int countOneBits(int i) {
        switch (i) {
            case 0:
                return 0;
            case 1:
            case 2:
            case 4:
                return 1;
            case 3:
            case 5:
            case 6:
                return 2;
            default:
                return 3;
        }
    }

    public static final List dataAnchors(int[] iArr, int i) {
        return C02000zV.A0w(iArr, 4, i);
    }

    public static final List groupSizes(int[] iArr, int i) {
        return C02000zV.A0w(iArr, 3, i);
    }

    public static final void initGroup(int[] iArr, int i, int i2, boolean z, boolean z2, boolean z3, int i3, int i4) {
        int i5 = z ? 1073741824 : 0;
        int i6 = z2 ? ObjectKey_Mask : 0;
        int i7 = z3 ? Aux_Mask : 0;
        int i8 = i * 5;
        iArr[i8] = i2;
        iArr[i8 + 1] = i5 | i6 | i7;
        iArr[i8 + 2] = i3;
        iArr[i8 + 3] = 0;
        iArr[i8 + 4] = i4;
    }

    public static final List keys(int[] iArr, int i) {
        return C02000zV.A0w(iArr, 0, i);
    }

    public static final List nodeCounts(int[] iArr, int i) {
        List A0w = C02000zV.A0w(iArr, 1, i);
        ArrayList A0t = C02000zV.A0t(A0w);
        int size = A0w.size();
        for (int i2 = 0; i2 < size; i2++) {
            AnonymousClass002.A1O(A0t, AnonymousClass001.A07(A0w.get(i2)) & NodeCount_Mask);
        }
        return A0t;
    }

    public static final List parentAnchors(int[] iArr, int i) {
        return C02000zV.A0w(iArr, 2, i);
    }

    public static final /* synthetic */ int access$groupInfo(int[] iArr, int i) {
        return iArr[(i * 5) + 1];
    }

    public static final /* synthetic */ int access$key(int[] iArr, int i) {
        return iArr[i * 5];
    }

    public static final /* synthetic */ void access$updateDataAnchor(int[] iArr, int i, int i2) {
        iArr[(i * 5) + 4] = i2;
    }

    public static final /* synthetic */ void access$updateParentAnchor(int[] iArr, int i, int i2) {
        iArr[(i * 5) + 2] = i2;
    }

    public static final void addAux(int[] iArr, int i) {
        int i2 = (i * 5) + 1;
        iArr[i2] = iArr[i2] | Aux_Mask;
    }

    public static final int auxIndex(int[] iArr, int i) {
        int i2 = i * 5;
        int length = iArr.length;
        if (i2 >= length) {
            return length;
        }
        return countOneBits(iArr[i2 + 1] >> 29) + iArr[i2 + 4];
    }

    public static final boolean containsAnyMark(int[] iArr, int i) {
        return (iArr[(i * 5) + 1] & 201326592) != 0;
    }

    public static final boolean containsMark(int[] iArr, int i) {
        return (iArr[(i * 5) + 1] & 67108864) != 0;
    }

    public static /* synthetic */ List dataAnchors$default(int[] iArr, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = iArr.length;
        }
        return C02000zV.A0w(iArr, 4, i);
    }

    public static final int groupInfo(int[] iArr, int i) {
        return iArr[(i * 5) + 1];
    }

    public static /* synthetic */ List groupSizes$default(int[] iArr, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = iArr.length;
        }
        return C02000zV.A0w(iArr, 3, i);
    }

    public static final boolean hasAux(int[] iArr, int i) {
        return (iArr[(i * 5) + 1] & Aux_Mask) != 0;
    }

    public static final boolean hasMark(int[] iArr, int i) {
        return (iArr[(i * 5) + 1] & Mark_Mask) != 0;
    }

    public static final boolean hasObjectKey(int[] iArr, int i) {
        return (iArr[(i * 5) + 1] & ObjectKey_Mask) != 0;
    }

    public static final boolean isNode(int[] iArr, int i) {
        return (iArr[(i * 5) + 1] & 1073741824) != 0;
    }

    public static final int key(int[] iArr, int i) {
        return iArr[i * 5];
    }

    public static /* synthetic */ List keys$default(int[] iArr, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = iArr.length;
        }
        return C02000zV.A0w(iArr, 0, i);
    }

    public static final int nodeCount(int[] iArr, int i) {
        return iArr[(i * 5) + 1] & NodeCount_Mask;
    }

    public static /* synthetic */ List nodeCounts$default(int[] iArr, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = iArr.length;
        }
        return nodeCounts(iArr, i);
    }

    public static final int objectKeyIndex(int[] iArr, int i) {
        int i2 = i * 5;
        return iArr[i2 + 4] + countOneBits(iArr[i2 + 1] >> 30);
    }

    public static /* synthetic */ List parentAnchors$default(int[] iArr, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = iArr.length;
        }
        return C02000zV.A0w(iArr, 2, i);
    }

    public static final int slotAnchor(int[] iArr, int i) {
        int i2 = i * 5;
        return iArr[i2 + 4] + countOneBits(iArr[i2 + 1] >> 28);
    }

    public static final void updateContainsMark(int[] iArr, int i, boolean z) {
        int i2 = (i * 5) + 1;
        int i3 = iArr[i2];
        iArr[i2] = z ? i3 | 67108864 : i3 & (-67108865);
    }

    public static final void updateDataAnchor(int[] iArr, int i, int i2) {
        iArr[(i * 5) + 4] = i2;
    }

    public static final void updateGroupKey(int[] iArr, int i, int i2) {
        iArr[i * 5] = i2;
    }

    public static final void updateGroupSize(int[] iArr, int i, int i2) {
        if (i2 < 0) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        iArr[(i * 5) + 3] = i2;
    }

    public static final void updateMark(int[] iArr, int i, boolean z) {
        int i2 = (i * 5) + 1;
        int i3 = iArr[i2];
        iArr[i2] = z ? i3 | Mark_Mask : i3 & (-134217729);
    }

    public static final void updateNodeCount(int[] iArr, int i, int i2) {
        if (i2 < 0 || i2 >= 67108863) {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
        int i3 = (i * 5) + 1;
        iArr[i3] = i2 | (iArr[i3] & (-67108864));
    }

    public static final void updateParentAnchor(int[] iArr, int i, int i2) {
        iArr[(i * 5) + 2] = i2;
    }

    public static final int dataAnchor(int[] iArr, int i) {
        return C02010zW.A00(i, iArr);
    }

    public static final Anchor getOrAdd(ArrayList arrayList, int i, int i2, Function0 function0) {
        int search = search(arrayList, i, i2);
        if (search < 0) {
            Anchor anchor = (Anchor) function0.invoke();
            arrayList.add(-(search + 1), anchor);
            return anchor;
        }
        Object obj = arrayList.get(search);
        Intrinsics.A01(obj);
        return (Anchor) obj;
    }

    public static final int groupSize(int[] iArr, int i) {
        return C02000zV.A03(i, iArr);
    }

    public static final int locationOf(ArrayList arrayList, int i, int i2) {
        int search = search(arrayList, i, i2);
        return search < 0 ? -(search + 1) : search;
    }

    public static final int nodeIndex(int[] iArr, int i) {
        return C02010zW.A00(i, iArr);
    }

    public static final int parentAnchor(int[] iArr, int i) {
        return C02000zV.A02(i, iArr);
    }

    public static final int search(ArrayList arrayList, int i, int i2) {
        int size = arrayList.size() - 1;
        int i3 = 0;
        while (i3 <= size) {
            int i4 = (i3 + size) >>> 1;
            int i5 = ((Anchor) arrayList.get(i4)).location;
            if (i5 < 0) {
                i5 += i2;
            }
            int compare = Intrinsics.compare(i5, i);
            if (compare < 0) {
                i3 = i4 + 1;
            } else {
                if (compare <= 0) {
                    return i4;
                }
                size = i4 - 1;
            }
        }
        return -(i3 + 1);
    }

    public static final List slice(int[] iArr, Iterable iterable) {
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            AnonymousClass002.A1O(A0v, iArr[AnonymousClass001.A07(it.next())]);
        }
        return A0v;
    }
}
