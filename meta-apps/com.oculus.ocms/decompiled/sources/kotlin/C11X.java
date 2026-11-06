package kotlin;

import android.content.Context;
import java.util.Set;

/* renamed from: X.11X, reason: invalid class name */
/* loaded from: classes2.dex */
public class C11X {
    public Context A00;
    public Set<String> A01 = C04780kz.A11();

    public C11X(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A00 = applicationContext;
        if (applicationContext == null) {
            this.A00 = context;
        }
    }
}
