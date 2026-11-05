package kotlin;

import android.content.Intent;
import androidx.annotation.NonNull;

/* renamed from: X.2Do, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Do implements Runnable {
    public static final String __redex_internal_original_name = "SystemAlarmDispatcher$AddRunnable";
    public final int A00;
    public final Intent A01;
    public final C10402Bi A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A02.A02(this.A00, this.A01);
    }

    public C2Do(@NonNull Intent intent, @NonNull C10402Bi c10402Bi, int i) {
        this.A02 = c10402Bi;
        this.A01 = intent;
        this.A00 = i;
    }
}
