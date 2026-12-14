package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;

/* renamed from: X.0EC, reason: invalid class name */
/* loaded from: classes.dex */
public class C0EC {

    @NonNull
    public final C0EB A00;
    public boolean A01;
    public final boolean A02;

    @NonNull
    public final Fragment A03;

    public final void A00() {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        throw new NullPointerException("isEmpty");
    }

    @NonNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Operation ");
        AnonymousClass001.A1D(this, "{", A0j);
        A0j.append("} ");
        A0j.append("{");
        A0j.append("mFinalState = ");
        A0j.append((Object) null);
        A0j.append("} ");
        A0j.append("{");
        A0j.append("mLifecycleImpact = ");
        AnonymousClass001.A1E("null", "} ", "{", A0j);
        A0j.append("mFragment = ");
        A0j.append((Object) null);
        return AnonymousClass001.A0Z("}", A0j);
    }
}
