package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;

/* renamed from: X.Df, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0063Df {

    @NonNull
    public final EnumC0062De A00;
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
        StringBuilder A0N = AnonymousClass00.A0N("Operation ");
        AnonymousClass00.A0Y(this, "{", A0N);
        A0N.append("} ");
        A0N.append("{");
        A0N.append("mFinalState = ");
        A0N.append((Object) null);
        A0N.append("} ");
        A0N.append("{");
        A0N.append("mLifecycleImpact = ");
        A0N.append("null");
        A0N.append("} ");
        A0N.append("{");
        A0N.append("mFragment = ");
        A0N.append((Object) null);
        return AnonymousClass00.A0G("}", A0N);
    }
}
