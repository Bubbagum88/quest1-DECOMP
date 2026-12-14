package X;

import android.os.Bundle;

/* renamed from: X.0Dn, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dn {
    public Bundle A01;
    public boolean A03;
    public C0S0 A04;
    public C000901l A02 = new C000901l();
    public boolean A00 = true;

    public final Bundle A00(String str) {
        if (!this.A03) {
            throw AnonymousClass000.A0G("You can consumeRestoredStateForKey only after super.onCreate of corresponding component");
        }
        Bundle bundle = this.A01;
        if (bundle == null) {
            return null;
        }
        Bundle bundle2 = bundle.getBundle(str);
        this.A01.remove(str);
        if (this.A01.isEmpty()) {
            this.A01 = null;
        }
        return bundle2;
    }

    public final void A01() {
        if (!this.A00) {
            throw AnonymousClass000.A0G("Can not perform this action after onSaveInstanceState");
        }
        if (this.A04 == null) {
            this.A04 = new C0S0(this);
        }
        try {
            C0S8.class.getDeclaredConstructor(new Class[0]);
            C0S0 c0s0 = this.A04;
            c0s0.A00.add(C0S8.class.getName());
        } catch (NoSuchMethodException e) {
            throw new IllegalArgumentException(C000200j.A0H("Class", C0S8.class.getSimpleName(), " must have default constructor in order to be automatically recreated"), e);
        }
    }

    public final void A02(C0Dm c0Dm, String str) {
        if (this.A02.A02(str, c0Dm) != null) {
            throw AnonymousClass000.A0E("SavedStateProvider with the given key is already registered");
        }
    }
}
