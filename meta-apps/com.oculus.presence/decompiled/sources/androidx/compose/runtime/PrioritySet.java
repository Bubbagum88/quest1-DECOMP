package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import java.util.List;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PrioritySet {
    public final List list;

    public PrioritySet(List list) {
        Intrinsics.A03(list, 1);
        this.list = list;
    }

    public final void add(int i) {
        if (C02000zV.A1Y(this.list)) {
            if (AnonymousClass001.A07(this.list.get(0)) == i) {
                return;
            }
            List list = this.list;
            if (AnonymousClass001.A07(list.get(AnonymousClass002.A0M(list))) == i) {
                return;
            }
        }
        int size = this.list.size();
        List list2 = this.list;
        Integer valueOf = Integer.valueOf(i);
        list2.add(valueOf);
        while (size > 0) {
            int i2 = ((size + 1) >>> 1) - 1;
            int A07 = AnonymousClass001.A07(this.list.get(i2));
            if (i <= A07) {
                break;
            }
            this.list.set(size, Integer.valueOf(A07));
            size = i2;
        }
        this.list.set(size, valueOf);
    }

    public final boolean isEmpty() {
        return this.list.isEmpty();
    }

    public final boolean isNotEmpty() {
        return C02000zV.A1Y(this.list);
    }

    public final int peek() {
        return AnonymousClass001.A07(CollectionsKt___CollectionsKt.first(this.list));
    }

    public final int takeMax() {
        int A07;
        if (this.list.size() <= 0) {
            ComposerKt.composeRuntimeError("Set is empty");
            throw null;
        }
        int A072 = AnonymousClass001.A07(this.list.get(0));
        while (C02000zV.A1Y(this.list) && AnonymousClass001.A07(this.list.get(0)) == A072) {
            List list = this.list;
            list.set(0, CollectionsKt___CollectionsKt.last(list));
            List list2 = this.list;
            list2.remove(list2.size() - 1);
            int size = this.list.size();
            int size2 = this.list.size() >>> 1;
            int i = 0;
            while (i < size2) {
                int A073 = AnonymousClass001.A07(this.list.get(i));
                int i2 = (i + 1) << 1;
                int i3 = i2 - 1;
                int A074 = AnonymousClass001.A07(this.list.get(i3));
                if (i2 >= size || (A07 = AnonymousClass001.A07(this.list.get(i2))) <= A074) {
                    if (A074 > A073) {
                        this.list.set(i, Integer.valueOf(A074));
                        this.list.set(i3, Integer.valueOf(A073));
                        i = i3;
                    }
                } else if (A07 > A073) {
                    this.list.set(i, Integer.valueOf(A07));
                    this.list.set(i2, Integer.valueOf(A073));
                    i = i2;
                }
            }
        }
        return A072;
    }

    public final void validateHeap() {
        int size = this.list.size();
        int i = size >> 1;
        int i2 = 0;
        while (i2 < i) {
            int i3 = i2 + 1;
            int i4 = i3 << 1;
            if (!AnonymousClass003.A0v(AnonymousClass001.A07(this.list.get(i2)), AnonymousClass001.A07(this.list.get(i4 - 1))) || (i4 < size && AnonymousClass001.A07(this.list.get(i2)) < AnonymousClass001.A07(this.list.get(i4)))) {
                throw AnonymousClass000.A0Z("Check failed.");
            }
            i2 = i3;
        }
    }

    public /* synthetic */ PrioritySet(List list, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? AnonymousClass000.A0v() : list);
    }

    public PrioritySet() {
        this(AnonymousClass000.A0v());
    }
}
