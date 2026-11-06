package X;

import android.content.Context;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.15l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C230315l {
    public Set<String> A00 = new HashSet();
    public boolean A01;
    public final Context A02;

    public C230315l(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A02 = applicationContext != null ? applicationContext : context;
    }
}
