package kotlin;

import java.util.Collections;
import java.util.Iterator;
import java.util.Set;
import java.util.WeakHashMap;

/* renamed from: X.0rg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rg implements InterfaceC02180Kb {
    public final Set<C0rZ<?>> A00 = Collections.newSetFromMap(new WeakHashMap());

    @Override // kotlin.InterfaceC02180Kb
    public final void onDestroy() {
        Iterator A02 = C0LU.A02(this.A00);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onDestroy();
        }
    }

    @Override // kotlin.InterfaceC02180Kb
    public final void onStart() {
        Iterator A02 = C0LU.A02(this.A00);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onStart();
        }
    }

    @Override // kotlin.InterfaceC02180Kb
    public final void onStop() {
        Iterator A02 = C0LU.A02(this.A00);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onStop();
        }
    }
}
