package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02000zV;
import java.util.Collection;
import java.util.List;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public abstract class AbstractApplier implements Applier {
    public static final int $stable = 8;
    public Object current;
    public final Object root;
    public final List stack = AnonymousClass000.A0v();

    public final void move(List list, int i, int i2, int i3) {
        Intrinsics.A03(list, 0);
        int i4 = i2 - i3;
        if (i > i2) {
            i4 = i2;
        }
        if (i3 != 1) {
            List subList = list.subList(i, i3 + i);
            List mutableList = CollectionsKt___CollectionsKt.toMutableList((Collection) subList);
            subList.clear();
            list.addAll(i4, mutableList);
            return;
        }
        if (i == i2 + 1 || i == i2 - 1) {
            list.set(i, list.set(i2, list.get(i)));
        } else {
            list.add(i4, list.remove(i));
        }
    }

    @Override // androidx.compose.runtime.Applier
    public /* synthetic */ void onBeginChanges() {
    }

    public abstract void onClear();

    @Override // androidx.compose.runtime.Applier
    public /* synthetic */ void onEndChanges() {
    }

    public final void remove(List list, int i, int i2) {
        Intrinsics.A03(list, 0);
        if (i2 == 1) {
            list.remove(i);
        } else {
            list.subList(i, i2 + i).clear();
        }
    }

    @Override // androidx.compose.runtime.Applier
    public final void clear() {
        this.stack.clear();
        this.current = this.root;
        throw AnonymousClass001.A0l("onClear");
    }

    @Override // androidx.compose.runtime.Applier
    public void down(Object obj) {
        this.stack.add(getCurrent());
        this.current = obj;
    }

    @Override // androidx.compose.runtime.Applier
    public Object getCurrent() {
        return this.current;
    }

    public final Object getRoot() {
        return this.root;
    }

    @Override // androidx.compose.runtime.Applier
    public void up() {
        if (!C02000zV.A1Y(this.stack)) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
        List list = this.stack;
        this.current = list.remove(AnonymousClass002.A0M(list));
    }

    public AbstractApplier(Object obj) {
        this.root = obj;
        this.current = obj;
    }

    public void setCurrent(Object obj) {
        this.current = obj;
    }
}
