package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import com.oculus.ocms.net_nodi.OculusUserAgent;

/* renamed from: X.0Dd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00850Dd {

    @NonNull
    public final EnumC00840Dc A00;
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
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Operation ");
        AnonymousClass000.A10(this, "{", sbA0Y);
        sbA0Y.append("} ");
        sbA0Y.append("{");
        sbA0Y.append("mFinalState = ");
        sbA0Y.append((Object) null);
        sbA0Y.append("} ");
        sbA0Y.append("{");
        sbA0Y.append("mLifecycleImpact = ");
        AnonymousClass001.A00(OculusUserAgent.nullString, "} ", "{", sbA0Y);
        sbA0Y.append("mFragment = ");
        sbA0Y.append((Object) null);
        return AnonymousClass000.A0Q("}", sbA0Y);
    }
}
