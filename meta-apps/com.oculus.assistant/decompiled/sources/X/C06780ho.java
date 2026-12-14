package X;

import android.content.Context;
import android.os.PowerManager;

/* renamed from: X.0ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06780ho extends C0hp {
    public final PowerManager A00;
    public final /* synthetic */ C1HP A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06780ho(Context context, C1HP c1hp) {
        super(c1hp);
        this.A01 = c1hp;
        this.A00 = (PowerManager) context.getApplicationContext().getSystemService("power");
    }
}
