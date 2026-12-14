package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.0Q4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q4 implements C0D0 {
    public final Set A00 = new LinkedHashSet();

    @Override // X.C0D0
    public final Bundle A5s() {
        Bundle bundle = new Bundle();
        bundle.putStringArrayList("classes_to_restore", new ArrayList<>(this.A00));
        return bundle;
    }

    public C0Q4(C0D1 c0d1) {
        c0d1.A01(this, "androidx.savedstate.Restarter");
    }
}
