package X;

import android.app.appfunctions.ExecuteAppFunctionResponse;
import android.content.Context;

/* renamed from: X.1Rd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27011Rd implements C1S7 {
    public final C1RO A00;

    public C27011Rd(C1RO c1ro) {
        C12060fs.A0P(c1ro, 0);
        this.A00 = c1ro;
    }

    public final ExecuteAppFunctionResponse A00() {
        C1RO c1ro = this.A00;
        return new ExecuteAppFunctionResponse(c1ro.A02(), c1ro.A00);
    }

    public final com.android.extensions.appfunctions.ExecuteAppFunctionResponse A01() {
        C1RO c1ro = this.A00;
        return new com.android.extensions.appfunctions.ExecuteAppFunctionResponse(c1ro.A02(), c1ro.A03());
    }

    public final void A02(Context context, String str) {
        C12060fs.A0T(context, str);
        this.A00.A0H(new C46542Lk(context, str, 0));
    }
}
