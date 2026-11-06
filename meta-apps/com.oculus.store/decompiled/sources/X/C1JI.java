package X;

import android.content.Context;
import android.os.PowerManager;

/* renamed from: X.1JI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1JI extends C1JJ {
    public final PowerManager A00;
    public final /* synthetic */ C2FA A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1JI(Context context, C2FA c2fa) {
        super(c2fa);
        this.A01 = c2fa;
        this.A00 = (PowerManager) context.getApplicationContext().getSystemService("power");
    }
}
