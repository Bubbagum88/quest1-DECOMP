package kotlin;

import android.os.ConditionVariable;
import android.os.Looper;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.AbstractMailboxFutureImpl;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.SlimMailbox;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.util.NotificationScope;
import java.util.concurrent.CancellationException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@VisibleForTesting(otherwise = 3)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1RK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RK<T> extends AbstractMailboxFutureImpl<T> implements C1RN {
    public static final Thread A06 = Looper.getMainLooper().getThread();
    public boolean A00;

    @Nullable
    public NotificationScope A01;

    @Nullable
    public String A02;

    @Nullable
    public MailboxCallback<T> A03;
    public boolean A04;
    public final ConditionVariable A05;

    private synchronized void A00() {
        final NotificationScope notificationScope;
        final String str = this.A02;
        if (str != null && (notificationScope = this.A01) != null) {
            this.A03.A8H(new MailboxCallback<SlimMailbox>() { // from class: X.1RG
                @Override // com.facebook.msys.mca.MailboxCallback
                public final /* bridge */ /* synthetic */ void onCompletion(SlimMailbox slimMailbox) {
                    C1RF c1rf;
                    SlimMailbox slimMailbox2 = slimMailbox;
                    synchronized (slimMailbox2) {
                        c1rf = slimMailbox2.mNotificationCenterCallbackManager;
                        if (c1rf == null) {
                            c1rf = new C1RF(slimMailbox2.getNotificationCenter());
                            slimMailbox2.mNotificationCenterCallbackManager = c1rf;
                        }
                    }
                    String str2 = str;
                    NotificationScope notificationScope2 = notificationScope;
                    c1rf.A02.remove(notificationScope2);
                    c1rf.A01.removeObserver(c1rf.A00, str2, notificationScope2);
                }
            });
        }
    }

    public static synchronized void A02(C1RK c1rk) {
        synchronized (c1rk) {
            c1rk.A03 = null;
            c1rk.A02.clear();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Lcom/facebook/msys/util/NotificationScope;)LX/1RK<TT;>; */
    public final synchronized void A05(NotificationScope notificationScope, String str) {
        if (this.A02 != null || this.A01 != null) {
            throw AnonymousClass001.A0N("Cannot set multiple notifications");
        }
        this.A02 = str;
        this.A01 = notificationScope;
        if (this.A00) {
            A00();
        }
    }

    @Override // kotlin.C1RN
    @java.lang.Deprecated
    public final synchronized C1RN<T> A8x(MailboxCallback<T> mailboxCallback) {
        if (this.A04) {
            throw AnonymousClass001.A0N("Cannot set multiple callbacks");
        }
        this.A04 = true;
        if (!this.A00) {
            this.A03 = mailboxCallback;
            A03(mailboxCallback);
        }
        return this;
    }

    @Override // java.util.concurrent.Future
    public final synchronized boolean cancel(boolean z) {
        boolean A1P;
        A1P = AnonymousClass001.A1P(isDone() ? 1 : 0);
        if (!this.A00) {
            this.A00 = true;
            A02(this);
            A00();
            this.A05.open();
        }
        return A1P;
    }

    @Override // java.util.concurrent.Future
    public final T get(long j, TimeUnit timeUnit) throws TimeoutException {
        T t;
        synchronized (this) {
            if (this.A01) {
                return this.A00;
            }
            if (this.A00) {
                throw new CancellationException();
            }
            if (A06.equals(Thread.currentThread())) {
                C0P1.A03("MailboxFutureImpl", "Do not block on Mailbox API calls from the UI thread because it will result in hangs in the UI.");
            }
            if (Execution.sInitialized && Execution.getExecutionContext() != 0) {
                throw AnonymousClass001.A0N("The task cannot run on any MSYS thread");
            }
            this.A05.block(TimeUnit.MILLISECONDS.convert(j, timeUnit));
            synchronized (this) {
                if (!this.A01) {
                    if (this.A00) {
                        throw new CancellationException();
                    }
                    throw new TimeoutException();
                }
                t = this.A00;
            }
            return t;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0008, code lost:
    
        if (r2.A01 != false) goto L7;
     */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isCancelled() {
        /*
            r2 = this;
            monitor-enter(r2)
            boolean r0 = r2.A00     // Catch: java.lang.Throwable -> Ld
            if (r0 == 0) goto La
            boolean r1 = r2.A01     // Catch: java.lang.Throwable -> Ld
            r0 = 1
            if (r1 == 0) goto Lb
        La:
            r0 = 0
        Lb:
            monitor-exit(r2)
            return r0
        Ld:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1RK.isCancelled():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000a, code lost:
    
        if (isCancelled() != false) goto L7;
     */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isDone() {
        /*
            r2 = this;
            monitor-enter(r2)
            boolean r0 = r2.A01     // Catch: java.lang.Throwable -> Lf
            if (r0 != 0) goto Lc
            boolean r1 = r2.isCancelled()     // Catch: java.lang.Throwable -> Lf
            r0 = 0
            if (r1 == 0) goto Ld
        Lc:
            r0 = 1
        Ld:
            monitor-exit(r2)
            return r0
        Lf:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1RK.isDone():boolean");
    }

    public C1RK(C1QE c1qe) {
        super(c1qe);
        this.A05 = new ConditionVariable();
    }

    @Override // java.util.concurrent.Future
    public final T get() {
        try {
            return get(0L, TimeUnit.MILLISECONDS);
        } catch (TimeoutException e) {
            throw new IllegalStateException(e);
        }
    }
}
