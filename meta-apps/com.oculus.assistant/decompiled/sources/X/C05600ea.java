package X;

import android.content.ContentResolver;
import android.content.Context;
import android.net.Uri;
import java.util.HashMap;

/* renamed from: X.0ea, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05600ea {
    public final ContentResolver A00;
    public final C10140qs A01;
    public final Uri A02;
    public final Context A06;
    public final HashMap A04 = AnonymousClass000.A0T();
    public final HashMap A05 = AnonymousClass000.A0T();
    public final HashMap A03 = AnonymousClass000.A0T();

    public C05600ea(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.A06 = applicationContext;
        this.A00 = applicationContext.getContentResolver();
        this.A01 = new C10140qs(applicationContext.getPackageManager());
        this.A02 = new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").build();
    }
}
