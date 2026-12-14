package kotlin;

import android.content.Context;

/* loaded from: classes.dex */
public class PE extends ThreadLocal<C0116Oi> {
    @Override // java.lang.ThreadLocal
    public final /* bridge */ /* synthetic */ C0116Oi initialValue() {
        Context context = AnonymousClass97.A00;
        NX.A00(context);
        return new C0116Oi(context);
    }
}
