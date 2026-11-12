package kotlin;

import android.content.Intent;
import androidx.annotation.NonNull;

/* renamed from: X.1ji, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1ji implements Runnable {
    public static final String __redex_internal_original_name = "SystemAlarmDispatcher$AddRunnable";
    public final int A00;
    public final Intent A01;
    public final C1YS A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A02.A03(this.A01, this.A00);
    }

    public C1ji(@NonNull Intent intent, @NonNull C1YS c1ys, int i) {
        this.A02 = c1ys;
        this.A01 = intent;
        this.A00 = i;
    }
}
