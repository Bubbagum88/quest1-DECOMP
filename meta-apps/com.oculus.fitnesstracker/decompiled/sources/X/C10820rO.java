package X;

import android.content.Context;
import android.os.PowerManager;

/* renamed from: X.0rO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10820rO extends AbstractC10830rP {
    public final PowerManager A00;
    public final /* synthetic */ C0p3 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10820rO(Context context, C0p3 c0p3) {
        super(c0p3);
        this.A01 = c0p3;
        this.A00 = (PowerManager) context.getApplicationContext().getSystemService("power");
    }
}
