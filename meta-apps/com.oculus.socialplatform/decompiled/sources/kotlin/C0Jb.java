package kotlin;

import android.os.Process;
import android.os.StrictMode;
import android.util.Log;
import androidx.annotation.NonNull;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.0Jb, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Jb implements ThreadFactory {
    public int A00;
    public final InterfaceC02000Jc A01;
    public final boolean A02;
    public final String A03;

    @Override // java.util.concurrent.ThreadFactory
    public final synchronized Thread newThread(@NonNull final Runnable runnable) {
        Thread thread;
        String str = this.A03;
        int i = this.A00;
        StringBuilder A0i = AnonymousClass001.A0i("glide-");
        A0i.append(str);
        final String A0a = AnonymousClass001.A0a("-thread-", A0i, i);
        thread = new Thread(runnable, A0a) { // from class: X.0Ja
            public static final String __redex_internal_original_name = "GlideExecutor$DefaultThreadFactory$1";

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                Process.setThreadPriority(9);
                if (C0Jb.this.A02) {
                    StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder().detectNetwork().penaltyDeath().build());
                }
                try {
                    super.run();
                } catch (Throwable th) {
                    if (Log.isLoggable("GlideExecutor", 6)) {
                        Log.e("GlideExecutor", "Request threw uncaught throwable", th);
                    }
                }
            }
        };
        this.A00++;
        return thread;
    }

    public C0Jb(InterfaceC02000Jc interfaceC02000Jc, String str, boolean z) {
        this.A03 = str;
        this.A01 = interfaceC02000Jc;
        this.A02 = z;
    }
}
