package X;

import android.content.Context;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import java.util.Set;
import java.util.concurrent.Executors;

/* renamed from: X.15O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15O {
    public Context A00;
    public Set A01 = AnonymousClass001.A0R();

    public C15O(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A00 = applicationContext;
        if (applicationContext == null) {
            this.A00 = context;
        }
    }

    public final C15Q A00() {
        return new C15Q(this.A01, Executors.newSingleThreadExecutor(), new IDxProviderShape8S0100000_1(this, 0));
    }
}
