package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;
import kotlin.sequences.SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1;

/* loaded from: classes2.dex */
public final class SnapshotIdSet implements Iterable, KMappedMarker {
    public static final Companion Companion = new Companion();
    public static final SnapshotIdSet EMPTY = new SnapshotIdSet(0, 0, 0, null);
    public final int[] belowBound;
    public final int lowerBound;
    public final long lowerSet;
    public final long upperSet;

    public final class Companion {
        public final SnapshotIdSet getEMPTY() {
            return SnapshotIdSet.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public final SnapshotIdSet and(SnapshotIdSet snapshotIdSet) {
        Intrinsics.A03(snapshotIdSet, 0);
        SnapshotIdSet snapshotIdSet2 = EMPTY;
        if (!snapshotIdSet.equals(snapshotIdSet2) && !equals(snapshotIdSet2)) {
            int i = snapshotIdSet.lowerBound;
            int i2 = this.lowerBound;
            if (i == i2) {
                int[] iArr = snapshotIdSet.belowBound;
                int[] iArr2 = this.belowBound;
                if (iArr == iArr2) {
                    long j = this.upperSet & snapshotIdSet.upperSet;
                    long j2 = this.lowerSet & snapshotIdSet.lowerSet;
                    if (j != 0 || j2 != 0 || iArr2 != null) {
                        return new SnapshotIdSet(j, j2, i2, iArr2);
                    }
                }
            }
            int[] iArr3 = this.belowBound;
            SnapshotIdSet snapshotIdSet3 = EMPTY;
            if (iArr3 == null) {
                Iterator it = iterator();
                while (it.hasNext()) {
                    int A07 = AnonymousClass001.A07(it.next());
                    if (snapshotIdSet.get(A07)) {
                        snapshotIdSet3 = snapshotIdSet3.set(A07);
                    }
                }
                return snapshotIdSet3;
            }
            Iterator it2 = snapshotIdSet.iterator();
            while (it2.hasNext()) {
                int A072 = AnonymousClass001.A07(it2.next());
                if (get(A072)) {
                    snapshotIdSet3 = snapshotIdSet3.set(A072);
                }
            }
            return snapshotIdSet3;
        }
        return EMPTY;
    }

    public final SnapshotIdSet andNot(SnapshotIdSet snapshotIdSet) {
        Intrinsics.A03(snapshotIdSet, 0);
        SnapshotIdSet snapshotIdSet2 = EMPTY;
        if (snapshotIdSet == snapshotIdSet2) {
            return this;
        }
        if (this == snapshotIdSet2) {
            return snapshotIdSet2;
        }
        int i = snapshotIdSet.lowerBound;
        int i2 = this.lowerBound;
        if (i == i2) {
            int[] iArr = snapshotIdSet.belowBound;
            int[] iArr2 = this.belowBound;
            if (iArr == iArr2) {
                return new SnapshotIdSet((snapshotIdSet.upperSet ^ (-1)) & this.upperSet, ((-1) ^ snapshotIdSet.lowerSet) & this.lowerSet, i2, iArr2);
            }
        }
        Iterator it = snapshotIdSet.iterator();
        SnapshotIdSet snapshotIdSet3 = this;
        while (it.hasNext()) {
            snapshotIdSet3 = snapshotIdSet3.clear(AnonymousClass001.A07(it.next()));
        }
        return snapshotIdSet3;
    }

    public final void fastForEach(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int[] iArr = this.belowBound;
        int i = 0;
        if (iArr != null) {
            for (int i2 : iArr) {
                function1.invoke(Integer.valueOf(i2));
            }
        }
        if (this.lowerSet != 0) {
            int i3 = 0;
            do {
                if ((this.lowerSet & (1 << i3)) != 0) {
                    function1.invoke(Integer.valueOf(this.lowerBound + i3));
                }
                i3++;
            } while (i3 < 64);
        }
        if (this.upperSet != 0) {
            do {
                if ((this.upperSet & (1 << i)) != 0) {
                    function1.invoke(Integer.valueOf(i + 64 + this.lowerBound));
                }
                i++;
            } while (i < 64);
        }
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SnapshotIdSet$iterator$1(this, null)).iterator();
    }

    public final SnapshotIdSet or(SnapshotIdSet snapshotIdSet) {
        SnapshotIdSet snapshotIdSet2 = snapshotIdSet;
        Intrinsics.A03(snapshotIdSet, 0);
        SnapshotIdSet snapshotIdSet3 = EMPTY;
        if (snapshotIdSet == snapshotIdSet3) {
            return this;
        }
        if (this == snapshotIdSet3) {
            return snapshotIdSet;
        }
        int i = snapshotIdSet.lowerBound;
        int i2 = this.lowerBound;
        if (i == i2) {
            int[] iArr = snapshotIdSet.belowBound;
            int[] iArr2 = this.belowBound;
            if (iArr == iArr2) {
                return new SnapshotIdSet(snapshotIdSet.upperSet | this.upperSet, snapshotIdSet.lowerSet | this.lowerSet, i2, iArr2);
            }
        }
        if (this.belowBound == null) {
            Iterator it = iterator();
            while (it.hasNext()) {
                snapshotIdSet2 = snapshotIdSet2.set(AnonymousClass001.A07(it.next()));
            }
            return snapshotIdSet2;
        }
        Iterator it2 = snapshotIdSet.iterator();
        SnapshotIdSet snapshotIdSet4 = this;
        while (it2.hasNext()) {
            snapshotIdSet4 = snapshotIdSet4.set(AnonymousClass001.A07(it2.next()));
        }
        return snapshotIdSet4;
    }

    public final SnapshotIdSet clear(int i) {
        int binarySearch;
        int[] iArr;
        long j;
        long j2;
        int i2 = this.lowerBound;
        int i3 = i - i2;
        if (i3 >= 0) {
            if (i3 < 64) {
                long j3 = 1 << i3;
                long j4 = this.lowerSet;
                if ((j4 & j3) != 0) {
                    j = this.upperSet;
                    j2 = j4 & (j3 ^ (-1));
                    iArr = this.belowBound;
                }
                return this;
            }
            if (i3 < 128) {
                long j5 = 1 << (i3 - 64);
                long j6 = this.upperSet;
                if ((j6 & j5) != 0) {
                    j = j6 & (j5 ^ (-1));
                    j2 = this.lowerSet;
                    iArr = this.belowBound;
                }
            }
            return this;
            return new SnapshotIdSet(j, j2, i2, iArr);
        }
        int[] iArr2 = this.belowBound;
        if (iArr2 != null && (binarySearch = SnapshotIdSetKt.binarySearch(iArr2, i)) >= 0) {
            int length = iArr2.length - 1;
            if (length == 0) {
                j = this.upperSet;
                j2 = this.lowerSet;
                i2 = this.lowerBound;
                iArr = null;
            } else {
                iArr = new int[length];
                if (binarySearch > 0) {
                    System.arraycopy(iArr2, 0, iArr, 0, binarySearch);
                }
                if (binarySearch < length) {
                    int i4 = binarySearch + 1;
                    System.arraycopy(iArr2, i4, iArr, binarySearch, (length + 1) - i4);
                }
                j = this.upperSet;
                j2 = this.lowerSet;
                i2 = this.lowerBound;
            }
            return new SnapshotIdSet(j, j2, i2, iArr);
        }
        return this;
    }

    public final boolean get(int i) {
        long j;
        long j2;
        int i2 = i - this.lowerBound;
        if (i2 < 0) {
            int[] iArr = this.belowBound;
            return iArr != null && SnapshotIdSetKt.binarySearch(iArr, i) >= 0;
        }
        if (i2 < 64) {
            j = 1 << i2;
            j2 = this.lowerSet;
        } else {
            if (i2 >= 128) {
                return false;
            }
            j = 1 << (i2 - 64);
            j2 = this.upperSet;
        }
        return (j & j2) != 0;
    }

    public final int lowest(int i) {
        int i2;
        int[] iArr = this.belowBound;
        if (iArr != null) {
            return iArr[0];
        }
        long j = this.lowerSet;
        if (j != 0) {
            i2 = this.lowerBound;
        } else {
            j = this.upperSet;
            if (j == 0) {
                return i;
            }
            i2 = this.lowerBound + 64;
        }
        return i2 + SnapshotIdSetKt.lowestBitOf(j);
    }

    public final SnapshotIdSet set(int i) {
        long j;
        long j2;
        int[] iArr;
        int i2 = this.lowerBound;
        int i3 = i - i2;
        if (i3 < 0) {
            int[] iArr2 = this.belowBound;
            if (iArr2 == null) {
                j = this.upperSet;
                j2 = this.lowerSet;
                iArr = new int[]{i};
                return new SnapshotIdSet(j, j2, i2, iArr);
            }
            int binarySearch = SnapshotIdSetKt.binarySearch(iArr2, i);
            if (binarySearch < 0) {
                int i4 = -(binarySearch + 1);
                int length = iArr2.length + 1;
                int[] iArr3 = new int[length];
                System.arraycopy(iArr2, 0, iArr3, 0, i4);
                System.arraycopy(iArr2, i4, iArr3, i4 + 1, (length - 1) - i4);
                iArr3[i4] = i;
                return new SnapshotIdSet(this.upperSet, this.lowerSet, this.lowerBound, iArr3);
            }
            return this;
        }
        if (i3 < 64) {
            long j3 = 1 << i3;
            long j4 = this.lowerSet;
            if ((j4 & j3) == 0) {
                j = this.upperSet;
                j2 = j4 | j3;
                iArr = this.belowBound;
            }
            return this;
        }
        if (i3 < 128) {
            long j5 = 1 << (i3 - 64);
            long j6 = this.upperSet;
            if ((j6 & j5) == 0) {
                j = j6 | j5;
                j2 = this.lowerSet;
                iArr = this.belowBound;
            }
        } else if (!get(i)) {
            long j7 = this.upperSet;
            long j8 = this.lowerSet;
            int i5 = this.lowerBound;
            ArrayList arrayList = null;
            int i6 = ((i + 1) / 64) << 6;
            while (true) {
                if (i5 >= i6) {
                    break;
                }
                if (j8 != 0) {
                    if (arrayList == null) {
                        arrayList = AnonymousClass000.A0v();
                        int[] iArr4 = this.belowBound;
                        if (iArr4 != null) {
                            for (int i7 : iArr4) {
                                AnonymousClass002.A1O(arrayList, i7);
                            }
                        }
                    }
                    int i8 = 0;
                    do {
                        if (((1 << i8) & j8) != 0) {
                            AnonymousClass002.A1O(arrayList, i8 + i5);
                        }
                        i8++;
                    } while (i8 < 64);
                }
                if (j7 == 0) {
                    j8 = 0;
                    i5 = i6;
                    break;
                }
                i5 += 64;
                j8 = j7;
                j7 = 0;
            }
            return new SnapshotIdSet(j7, j8, i5, arrayList != null ? CollectionsKt___CollectionsKt.toIntArray(arrayList) : this.belowBound).set(i);
        }
        return this;
        return new SnapshotIdSet(j, j2, i2, iArr);
    }

    public SnapshotIdSet(long j, long j2, int i, int[] iArr) {
        this.upperSet = j;
        this.lowerSet = j2;
        this.lowerBound = i;
        this.belowBound = iArr;
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(super.toString());
        A0z.append(" [");
        ArrayList A0w = AnonymousClass000.A0w(CollectionsKt__IterablesKt.collectionSizeOrDefault(this, 10));
        Iterator it = iterator();
        while (it.hasNext()) {
            A0w.add(String.valueOf(AnonymousClass001.A07(it.next())));
        }
        A0z.append(ListUtilsKt.fastJoinToString(A0w, ", ", "", "", -1, "...", null));
        return AnonymousClass000.A0l(A0z, ']');
    }
}
