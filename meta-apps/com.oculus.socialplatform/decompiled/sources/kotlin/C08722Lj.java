package kotlin;

import android.content.Context;
import java.util.Set;

/* renamed from: X.2Lj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08722Lj {
    public Context A01;
    public int A00 = 0;
    public Set<String> A02 = AnonymousClass001.A0q();

    public C08722Lj(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            this.A01 = context;
        }
    }
}
