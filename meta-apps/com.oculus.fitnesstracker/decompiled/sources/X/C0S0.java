package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Set;

/* renamed from: X.0S0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S0 implements C0Dm {
    public final Set A00 = AnonymousClass001.A0R();

    @Override // X.C0Dm
    public final Bundle A7G() {
        Bundle bundle = new Bundle();
        bundle.putStringArrayList("classes_to_restore", new ArrayList<>(this.A00));
        return bundle;
    }

    public C0S0(C0Dn c0Dn) {
        c0Dn.A02(this, "androidx.savedstate.Restarter");
    }
}
