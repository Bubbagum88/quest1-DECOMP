package kotlin;

import android.content.Context;
import android.os.PowerManager;
import androidx.annotation.NonNull;

/* renamed from: X.2qN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11792qN extends AbstractC11842qS {
    public final PowerManager A00;
    public final /* synthetic */ C4V9 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C11792qN(@NonNull Context context, C4V9 c4v9) {
        super(c4v9);
        this.A01 = c4v9;
        this.A00 = (PowerManager) context.getApplicationContext().getSystemService("power");
    }
}
