package kotlin;

import androidx.annotation.Nullable;
import com.google.android.gms.tasks.Task;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.4f9, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4f9<TResult> extends Task<TResult> {

    @GuardedBy("mLock")
    public Exception A00;

    @Nullable
    @GuardedBy("mLock")
    public TResult A01;

    @GuardedBy("mLock")
    public boolean A02;
    public final C4fG<TResult> A03;
    public final Object A04;
    public volatile boolean A05;

    public C4f9(int i) {
    }

    public C4f9() {
        this.A04 = new Object();
        this.A03 = new C4fG<>();
    }
}
