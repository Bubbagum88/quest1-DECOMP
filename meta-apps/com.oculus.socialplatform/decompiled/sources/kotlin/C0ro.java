package kotlin;

import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.Iterator;
import java.util.Set;
import java.util.WeakHashMap;

/* renamed from: X.0ro, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ro implements InterfaceC02170Ka {
    public boolean A00;
    public boolean A01;
    public final Set<InterfaceC02180Kb> A02 = Collections.newSetFromMap(new WeakHashMap());

    public final void A00() {
        this.A01 = true;
        Iterator A02 = C0LU.A02(this.A02);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onStart();
        }
    }

    @Override // kotlin.InterfaceC02170Ka
    public final void A1C(@NonNull InterfaceC02180Kb interfaceC02180Kb) {
        this.A02.add(interfaceC02180Kb);
        if (this.A00) {
            interfaceC02180Kb.onDestroy();
        } else if (this.A01) {
            interfaceC02180Kb.onStart();
        } else {
            interfaceC02180Kb.onStop();
        }
    }

    @Override // kotlin.InterfaceC02170Ka
    public final void A7u(@NonNull InterfaceC02180Kb interfaceC02180Kb) {
        this.A02.remove(interfaceC02180Kb);
    }
}
