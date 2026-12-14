package X;

import android.content.Context;
import com.google.common.collect.ArrayListMultimap;
import java.util.Map;

/* renamed from: X.0SM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0SM {
    public static C0SM A06;
    public static final Object A07 = new Object();
    public final C0C2 A00;
    public final Context A05;
    public final Map A04 = AnonymousClass000.A0T();
    public final Map A02 = AnonymousClass000.A0T();
    public final C03R A01 = new ArrayListMultimap();
    public final Map A03 = AnonymousClass000.A0T();

    public C0SM(Context context) {
        C0C2 c0c2;
        this.A05 = context;
        synchronized (C0C2.A06) {
            c0c2 = C0C2.A05;
            if (c0c2 == null) {
                c0c2 = new C0C2(context.getApplicationContext());
                C0C2.A05 = c0c2;
            }
        }
        this.A00 = c0c2;
    }
}
