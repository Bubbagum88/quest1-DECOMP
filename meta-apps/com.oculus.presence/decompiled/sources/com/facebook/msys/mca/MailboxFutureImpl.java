package com.facebook.msys.mca;

import X.AnonymousClass000;
import X.C0Ki;
import X.C0QH;
import X.C0QT;
import X.C0g7;
import android.os.ConditionVariable;
import android.os.Looper;
import com.facebook.msys.mca.SlimMailbox;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.util.NotificationScope;
import java.util.concurrent.CancellationException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* loaded from: classes.dex */
public final class MailboxFutureImpl extends MailboxObservableImpl implements C0g7 {
    public static final Thread UI_THREAD = Looper.getMainLooper().getThread();
    public C0QH A00;
    public boolean A01;
    public boolean A02;
    public final ConditionVariable mCompletionCV;
    public String mNotificationName;
    public NotificationScope mNotificationScope;

    @Override // X.C0g7
    public final synchronized C0g7 A6A(C0QH c0qh) {
        if (this.A02) {
            throw AnonymousClass000.A0Z("Cannot set multiple callbacks");
        }
        this.A02 = true;
        if (!this.A01) {
            this.A00 = c0qh;
            addResultCallbackInternal(c0qh, null);
        }
        return this;
    }

    @Override // com.facebook.msys.mca.MailboxObservableImpl
    public final synchronized void beforeSetResult() {
        if (this.mSetResult) {
            throw AnonymousClass000.A0Z("Cannot set multiple results");
        }
    }

    @Override // java.util.concurrent.Future
    public final synchronized boolean cancel(boolean z) {
        boolean A1T;
        A1T = AnonymousClass000.A1T(isDone() ? 1 : 0);
        if (!this.A01) {
            this.A01 = true;
            this.A00 = null;
            removeAllResultCallbacks();
            cancelNotificationCallback(z);
        }
        return A1T;
    }

    @Override // java.util.concurrent.Future
    public final Object get(long j, TimeUnit timeUnit) {
        Object obj;
        synchronized (this) {
            if (this.mSetResult) {
                return this.mResult;
            }
            if (this.A01) {
                throw new CancellationException();
            }
            getResultBlocking(j, timeUnit);
            synchronized (this) {
                if (!this.mSetResult) {
                    if (this.A01) {
                        throw new CancellationException();
                    }
                    throw new TimeoutException();
                }
                obj = this.mResult;
            }
            return obj;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0008, code lost:
    
        if (r2.mSetResult != false) goto L7;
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
            boolean r0 = r2.A01     // Catch: java.lang.Throwable -> Ld
            if (r0 == 0) goto La
            boolean r1 = r2.mSetResult     // Catch: java.lang.Throwable -> Ld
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
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.msys.mca.MailboxFutureImpl.isCancelled():boolean");
    }

    @Override // com.facebook.msys.mca.MailboxObservableImpl
    public final synchronized boolean isDisabled() {
        return this.A01;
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
            boolean r0 = r2.mSetResult     // Catch: java.lang.Throwable -> Lf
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
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.msys.mca.MailboxFutureImpl.isDone():boolean");
    }

    @Override // com.facebook.msys.mca.MailboxObservableImpl
    public final synchronized void onRanCallbacks() {
        try {
            this.A00 = null;
            removeAllResultCallbacks();
        } catch (Throwable th) {
            throw th;
        }
    }

    @Override // com.facebook.msys.mca.MailboxObservableImpl
    public synchronized void onSetResult() {
        this.mCompletionCV.open();
    }

    public synchronized MailboxFutureImpl setNotification(String str, NotificationScope notificationScope) {
        if (this.mNotificationName != null || this.mNotificationScope != null) {
            throw AnonymousClass000.A0Z("Cannot set multiple notifications");
        }
        if (str == null) {
            throw null;
        }
        this.mNotificationName = str;
        this.mNotificationScope = notificationScope;
        if (this.A01) {
            cancelNotificationCallback();
        }
        return this;
    }

    public void getResultBlocking(long j, TimeUnit timeUnit) {
        if (UI_THREAD.equals(Thread.currentThread())) {
            C0Ki.A03("MailboxFutureImpl", "Do not block on Mailbox API calls from the UI thread because it will result in hangs in the UI.");
        }
        Execution.ensureNotOnMsysThread();
        this.mCompletionCV.block(TimeUnit.MILLISECONDS.convert(j, timeUnit));
    }

    public MailboxFutureImpl(C0QT c0qt) {
        super(c0qt);
        this.mCompletionCV = new ConditionVariable();
    }

    public void cancelNotificationCallback(boolean z) {
        cancelNotificationCallback();
        this.mCompletionCV.open();
    }

    private synchronized void cancelNotificationCallback() {
        final NotificationScope notificationScope;
        final String str = this.mNotificationName;
        if (str != null && (notificationScope = this.mNotificationScope) != null) {
            this.mMailboxProvider.A5f(new C0QH() { // from class: X.0g6
                @Override // X.C0QH
                public final /* bridge */ /* synthetic */ void onCompletion(Object obj) {
                    C0QW notificationCenterCallbackManager = ((SlimMailbox) obj).getNotificationCenterCallbackManager();
                    String str2 = str;
                    NotificationScope notificationScope2 = notificationScope;
                    notificationCenterCallbackManager.A02.remove(notificationScope2);
                    notificationCenterCallbackManager.A01.removeObserver(notificationCenterCallbackManager.A00, str2, notificationScope2);
                }
            });
        }
    }

    @Override // java.util.concurrent.Future
    public final Object get() {
        try {
            return get(0L, TimeUnit.MILLISECONDS);
        } catch (TimeoutException e) {
            throw new IllegalStateException(e);
        }
    }
}
