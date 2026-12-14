package kotlin;

import android.content.Context;
import android.content.Intent;
import javax.annotation.Nullable;

/* renamed from: X.Fa, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0083Fa<T> extends AbstractC00174y<T> {
    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;LX/1D;)Z */
    @Override // kotlin.AbstractC00174y
    public final boolean A00(Context context, Intent intent, C1D c1d, @Nullable Object obj) {
        C4G.A02(context);
        return super.A00(context, intent, c1d, obj);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;)Z */
    @Override // kotlin.AbstractC00174y
    public final boolean A01(Context context, Intent intent, Object obj) {
        C4G.A02(context);
        return A00(context, intent, null, obj);
    }

    public C0083Fa(C4Y c4y) {
        super(c4y);
    }
}
