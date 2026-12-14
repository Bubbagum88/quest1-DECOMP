package X;

import android.os.Bundle;

/* renamed from: X.0D1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D1 {
    public Bundle A00;
    public C0Q4 A01;
    public boolean A02;
    public boolean A04;
    public final C001401a A05 = new C001401a();
    public boolean A03 = true;

    public final Bundle A00(String str) {
        if (!this.A04) {
            throw AnonymousClass000.A0A("You can consumeRestoredStateForKey only after super.onCreate of corresponding component".toString());
        }
        Bundle bundle = this.A00;
        if (bundle == null) {
            return null;
        }
        Bundle bundle2 = bundle.getBundle(str);
        Bundle bundle3 = this.A00;
        if (bundle3 != null) {
            bundle3.remove(str);
        }
        Bundle bundle4 = this.A00;
        if (bundle4 != null && !bundle4.isEmpty()) {
            return bundle2;
        }
        this.A00 = null;
        return bundle2;
    }

    public final void A01(C0D0 c0d0, String str) {
        if (this.A05.A02(str, c0d0) != null) {
            throw AnonymousClass000.A09("SavedStateProvider with the given key is already registered".toString());
        }
    }
}
