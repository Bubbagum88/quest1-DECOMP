package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;

/* renamed from: X.1hw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33031hw implements InterfaceC31411ey {
    public final ExecutorC33121i9 A01;
    public final AbstractC32091gH A03;
    public final AbstractC32091gH A04;
    public final InterfaceC11790fN A05;
    public final Handler A00 = new Handler(Looper.getMainLooper());
    public final Executor A02 = new ExecutorC52612gD(this, 1);

    public C33031hw(Executor backgroundExecutor) {
        ExecutorC33121i9 executorC33121i9 = new ExecutorC33121i9(backgroundExecutor);
        this.A01 = executorC33121i9;
        C26711Or c26711Or = new C26711Or(executorC33121i9);
        this.A04 = c26711Or;
        this.A03 = new C26711Or(new ExecutorC33121i9(backgroundExecutor));
        this.A05 = AbstractC11960fg.A01(c26711Or);
    }
}
