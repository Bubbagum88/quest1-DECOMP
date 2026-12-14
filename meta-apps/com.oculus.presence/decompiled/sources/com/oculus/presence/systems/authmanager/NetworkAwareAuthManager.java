package com.oculus.presence.systems.authmanager;

import X.C00170Hu;
import X.C0I6;
import X.C0JF;
import X.C0Pu;
import X.C0TG;
import X.C0dI;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkRequest;
import android.os.SystemClock;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.os.VrAccountManager;
import com.oculus.presence.systems.authmanager.NetworkAwareAuthManager;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Objects;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class NetworkAwareAuthManager {
    public final AccountManager mAccountManager;
    public final C0dI mExecutor;
    public final C0Pu mLogcatProvider;
    public final Deque mQueuedQueries;
    public final AtomicBoolean mShouldQueueQueries;
    public final VrAccountManager mVrAccountManager;

    /* renamed from: com.oculus.presence.systems.authmanager.NetworkAwareAuthManager$1, reason: invalid class name */
    public class AnonymousClass1 extends ConnectivityManager.NetworkCallback {
        public final /* synthetic */ NetworkAwareAuthManager this$0;
        public final /* synthetic */ C0Pu val$logcatProvider;

        public AnonymousClass1(C0Pu c0Pu, NetworkAwareAuthManager networkAwareAuthManager) {
            this.this$0 = networkAwareAuthManager;
            this.val$logcatProvider = c0Pu;
        }

        @Override // android.net.ConnectivityManager.NetworkCallback
        public final void onAvailable(Network network) {
            this.this$0.mExecutor.submit(new Runnable() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$NetworkAwareAuthManager$1$QqnvG9DwTajtBpB05HGDU0bKCdw
                @Override // java.lang.Runnable
                public final void run() {
                    ListenableScheduledFutureTask listenableScheduledFutureTask;
                    NetworkAwareAuthManager networkAwareAuthManager = NetworkAwareAuthManager.AnonymousClass1.this.this$0;
                    networkAwareAuthManager.mShouldQueueQueries.set(false);
                    while (true) {
                        synchronized (networkAwareAuthManager.mQueuedQueries) {
                            listenableScheduledFutureTask = (ListenableScheduledFutureTask) networkAwareAuthManager.mQueuedQueries.poll();
                        }
                        if (networkAwareAuthManager.mShouldQueueQueries.get() || listenableScheduledFutureTask == null) {
                            return;
                        }
                        long j = listenableScheduledFutureTask.mDelay;
                        C0dI c0dI = networkAwareAuthManager.mExecutor;
                        if (j > 0) {
                            c0dI.schedule(listenableScheduledFutureTask.mFutureTask, listenableScheduledFutureTask.mTimeUnit, j);
                        } else {
                            c0dI.submit(listenableScheduledFutureTask.mFutureTask);
                        }
                    }
                }
            });
        }

        @Override // android.net.ConnectivityManager.NetworkCallback
        public final void onLost(Network network) {
            this.this$0.mShouldQueueQueries.set(true);
        }
    }

    public NetworkAwareAuthManager(Context context, C0Pu c0Pu, C0dI c0dI) {
        VrAccountManager vrAccountManager = new VrAccountManager(context);
        AccountManager accountManager = AccountManager.get(context);
        this.mExecutor = c0dI;
        this.mLogcatProvider = c0Pu;
        this.mVrAccountManager = vrAccountManager;
        this.mAccountManager = accountManager;
        this.mShouldQueueQueries = new AtomicBoolean(true);
        this.mQueuedQueries = new ArrayDeque();
        ((ConnectivityManager) Objects.requireNonNull(context.getSystemService(ConnectivityManager.class), "ConnectivityManager should not be null.")).registerNetworkCallback(new NetworkRequest.Builder().addCapability(16).build(), new AnonymousClass1(c0Pu, this));
    }

    public static ListenableFuture A00(final AccountType accountType, final AuthTokenType authTokenType, final NetworkAwareAuthManager networkAwareAuthManager, TimeUnit timeUnit, long j) {
        if (networkAwareAuthManager.mShouldQueueQueries.get()) {
            ListenableScheduledFutureTask listenableScheduledFutureTask = new ListenableScheduledFutureTask(new Callable() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$NetworkAwareAuthManager$YQ6OKb4UUd3uLU3KsQTiYNm4EpI
                @Override // java.util.concurrent.Callable
                public final Object call() {
                    return NetworkAwareAuthManager.A01(accountType, authTokenType, networkAwareAuthManager);
                }
            }, timeUnit, j);
            synchronized (networkAwareAuthManager.mQueuedQueries) {
                networkAwareAuthManager.mQueuedQueries.add(listenableScheduledFutureTask);
            }
            return listenableScheduledFutureTask.mFutureTask;
        }
        C0dI c0dI = networkAwareAuthManager.mExecutor;
        if (j <= 0) {
            return c0dI.submit(new Callable() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$NetworkAwareAuthManager$XsrchxsWrpdOdChjt9uZvUX-MpY
                @Override // java.util.concurrent.Callable
                public final Object call() {
                    return NetworkAwareAuthManager.A01(accountType, authTokenType, networkAwareAuthManager);
                }
            });
        }
        C0I6 c0i6 = new C0I6(new Callable() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$NetworkAwareAuthManager$bXFR6p3Gc7VJ6fv3zctEzihn4Cg
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return NetworkAwareAuthManager.A01(accountType, authTokenType, networkAwareAuthManager);
            }
        });
        return new C0JF(c0i6, ((C0TG) c0dI).A00.schedule(c0i6, j, timeUnit));
    }

    public static final String A01(AccountType accountType, AuthTokenType authTokenType, NetworkAwareAuthManager networkAwareAuthManager) {
        Object[] objArr = {accountType, authTokenType};
        Account defaultAccount = networkAwareAuthManager.mVrAccountManager.getDefaultAccount(accountType.mName);
        if (defaultAccount == null) {
            return null;
        }
        long elapsedRealtime = SystemClock.elapsedRealtime();
        String blockingGetAuthToken = networkAwareAuthManager.mAccountManager.blockingGetAuthToken(defaultAccount, authTokenType.mName, false);
        long elapsedRealtime2 = SystemClock.elapsedRealtime() - elapsedRealtime;
        C0Pu c0Pu = networkAwareAuthManager.mLogcatProvider;
        String str = accountType.mName;
        String str2 = authTokenType.mName;
        Object[] objArr2 = {Long.valueOf(elapsedRealtime2), str, str2};
        if (blockingGetAuthToken != null) {
            return blockingGetAuthToken;
        }
        c0Pu.A1k(NetworkAwareAuthManager.class, "Query %s %s failed.", str, str2);
        throw new AuthenticatorException(C00170Hu.A0D("Failed to query for token: ", authTokenType.mName, " on account type: ", accountType.mName));
    }
}
