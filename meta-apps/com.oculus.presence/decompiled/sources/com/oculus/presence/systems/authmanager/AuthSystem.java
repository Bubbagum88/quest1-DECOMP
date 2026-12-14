package com.oculus.presence.systems.authmanager;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0PR;
import X.C0dL;
import X.InterfaceC001200u;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OnAccountsUpdateListener;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class AuthSystem implements OnAccountsUpdateListener {
    public final ApplicationThreadManager mApplicationThreadManager;
    public final NetworkAwareAuthManager mAuthManager;
    public final Set mFacebookAccountUnlinkedListeners;
    public final HandlerThread mHandlerThread;

    @Override // android.accounts.OnAccountsUpdateListener
    public void onAccountsUpdated(Account[] accountArr) {
        for (Account account : accountArr) {
            if (AccountType.FACEBOOK.mName.equals(account.type)) {
                return;
            }
        }
        executeNotifyFacebookAccountUnlinkedListeners();
    }

    private void createCallbackForNative(ListenableFuture listenableFuture, final NativeAuthTokenCallback nativeAuthTokenCallback, final String str) {
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.systems.authmanager.AuthSystem.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(AuthSystem.class, "%s for native failed!", th, str);
                nativeAuthTokenCallback.nativeOnAuthTokenResult(null);
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                nativeAuthTokenCallback.nativeOnAuthTokenResult((String) obj);
            }
        }, listenableFuture, this.mApplicationThreadManager.mCallbackExecutorService);
    }

    private void executeNotifyFacebookAccountUnlinkedListeners() {
        synchronized (this.mFacebookAccountUnlinkedListeners) {
            for (final FacebookAccountUnlinkedListener facebookAccountUnlinkedListener : this.mFacebookAccountUnlinkedListeners) {
                this.mApplicationThreadManager.mWorkerExecutorService.execute(new Runnable() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$swlbAgHILhV6cJCXDgJzBpqHzfs
                    @Override // java.lang.Runnable
                    public final void run() {
                        ((NativeFacebookAccountUnlinkedListener) FacebookAccountUnlinkedListener.this).nativeOnAccountUnlinked();
                    }
                });
            }
        }
    }

    public static ListenableFuture retryWithDelay(Supplier supplier, final Supplier supplier2, final int i, final ApplicationThreadManager applicationThreadManager) {
        final SettableFuture settableFuture = new SettableFuture();
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.systems.authmanager.AuthSystem.2
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                Class<AuthSystem> cls;
                Object[] objArr;
                String str;
                if (i - 1 < 0) {
                    cls = AuthSystem.class;
                    objArr = new Object[0];
                    str = "Reached max retry count and still failed to obtain token!";
                } else {
                    cls = AuthSystem.class;
                    if (AuthSystem.shouldRetry(th)) {
                        ALog.A02(cls, "Encountered exception %s. Will retry with %d attempts left", th.toString(), Integer.valueOf(i - 1));
                        SettableFuture.this.setFuture(AuthSystem.retryWithDelay(null, supplier2, i - 1, applicationThreadManager));
                        return;
                    } else {
                        objArr = new Object[0];
                        str = "Failed to fetch token and cannot retry!";
                    }
                }
                ALog.A00(cls, str, th, objArr);
                SettableFuture.this.setException(th);
            }

            @Override // X.InterfaceC001200u
            public final void A4g(Object obj) {
                SettableFuture.this.set(obj);
            }
        }, (ListenableFuture) (supplier != null ? supplier.get() : supplier2.get()), applicationThreadManager.mCallbackExecutorService);
        return settableFuture;
    }

    public static boolean shouldRetry(Throwable th) {
        Object[] objArr;
        String str;
        if (th instanceof AuthenticatorException) {
            objArr = new Object[0];
            str = "Device configuration error that's not likely to be recoverable!";
        } else {
            if (!(th instanceof OperationCanceledException)) {
                return true;
            }
            objArr = new Object[0];
            str = "The user has cancelled the request! Not going to retry.";
        }
        ALog.A02(AuthSystem.class, str, objArr);
        return false;
    }

    public /* synthetic */ ListenableFuture lambda$queryAppScopedFacebookAccessToken$2$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.FACEBOOK, AuthTokenType.ACCESS_TOKEN, this.mAuthManager, TimeUnit.SECONDS, 0L);
    }

    public /* synthetic */ ListenableFuture lambda$queryAppScopedFacebookAccessToken$3$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.FACEBOOK, AuthTokenType.ACCESS_TOKEN, this.mAuthManager, TimeUnit.SECONDS, 1L);
    }

    public /* synthetic */ ListenableFuture lambda$queryDeviceScopedOculusAccessToken$8$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.OCULUS, AuthTokenType.DEVICE_SCOPED_ACCESS_TOKEN, this.mAuthManager, TimeUnit.SECONDS, 0L);
    }

    public /* synthetic */ ListenableFuture lambda$queryDeviceScopedOculusAccessToken$9$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.OCULUS, AuthTokenType.DEVICE_SCOPED_ACCESS_TOKEN, this.mAuthManager, TimeUnit.SECONDS, 1L);
    }

    public /* synthetic */ ListenableFuture lambda$queryFacebookUserId$0$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.FACEBOOK, AuthTokenType.USER_ID, this.mAuthManager, TimeUnit.SECONDS, 0L);
    }

    public /* synthetic */ ListenableFuture lambda$queryFacebookUserId$1$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.FACEBOOK, AuthTokenType.USER_ID, this.mAuthManager, TimeUnit.SECONDS, 1L);
    }

    public /* synthetic */ ListenableFuture lambda$queryOculusAccessToken$6$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.OCULUS, AuthTokenType.ACCESS_TOKEN, this.mAuthManager, TimeUnit.SECONDS, 0L);
    }

    public /* synthetic */ ListenableFuture lambda$queryOculusAccessToken$7$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.OCULUS, AuthTokenType.ACCESS_TOKEN, this.mAuthManager, TimeUnit.SECONDS, 1L);
    }

    public /* synthetic */ ListenableFuture lambda$queryOculusUserId$4$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.OCULUS, AuthTokenType.USER_ID, this.mAuthManager, TimeUnit.SECONDS, 0L);
    }

    public /* synthetic */ ListenableFuture lambda$queryOculusUserId$5$AuthSystem() {
        return NetworkAwareAuthManager.A00(AccountType.OCULUS, AuthTokenType.USER_ID, this.mAuthManager, TimeUnit.SECONDS, 1L);
    }

    public ListenableFuture queryAppScopedFacebookAccessToken(FacebookAccountUnlinkedListener facebookAccountUnlinkedListener) {
        synchronized (this.mFacebookAccountUnlinkedListeners) {
            this.mFacebookAccountUnlinkedListeners.add(facebookAccountUnlinkedListener);
        }
        return retryWithDelay(new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$kaT_HOQFbzSgv2rOeLggY9UdSK0
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryAppScopedFacebookAccessToken$2$AuthSystem();
            }
        }, new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$K1KzfEKIT6iKFD_QdEJPXWRH7NE
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryAppScopedFacebookAccessToken$3$AuthSystem();
            }
        }, 3, this.mApplicationThreadManager);
    }

    public ListenableFuture queryFacebookUserId(FacebookAccountUnlinkedListener facebookAccountUnlinkedListener) {
        synchronized (this.mFacebookAccountUnlinkedListeners) {
            this.mFacebookAccountUnlinkedListeners.add(facebookAccountUnlinkedListener);
        }
        return retryWithDelay(new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$xbmDDWeVuUd4YpOtRYHu-G5fRVI
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryFacebookUserId$0$AuthSystem();
            }
        }, new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$puu0NSdDuPrIYQ0JDe6Yx2MVqco
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryFacebookUserId$1$AuthSystem();
            }
        }, 3, this.mApplicationThreadManager);
    }

    public AuthSystem(NetworkAwareAuthManager networkAwareAuthManager, ApplicationThreadManager applicationThreadManager) {
        this.mApplicationThreadManager = applicationThreadManager;
        this.mAuthManager = networkAwareAuthManager;
        this.mFacebookAccountUnlinkedListeners = AnonymousClass002.A0w();
        HandlerThread handlerThread = new HandlerThread("AuthSystemHandlerThread");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        if (!this.mHandlerThread.isAlive()) {
            throw AnonymousClass000.A0Z("HandlerThread must be alive when creating the AuthSystem");
        }
        Looper looper = this.mHandlerThread.getLooper();
        C0PR.A00(looper);
        Handler createAsync = Handler.createAsync(looper);
        AccountManager accountManager = this.mAuthManager.mAccountManager;
        C0PR.A00(createAsync);
        accountManager.addOnAccountsUpdatedListener(this, createAsync, false, null);
    }

    public void queryDeviceScopedOculusAccessToken(NativeAuthTokenCallback nativeAuthTokenCallback) {
        createCallbackForNative(queryDeviceScopedOculusAccessToken(), nativeAuthTokenCallback, "queryDeviceScopedOculusAccessToken");
    }

    public void queryOculusAccessToken(NativeAuthTokenCallback nativeAuthTokenCallback) {
        createCallbackForNative(queryOculusAccessToken(), nativeAuthTokenCallback, "queryOculusAccessToken");
    }

    public void queryOculusUserId(NativeAuthTokenCallback nativeAuthTokenCallback) {
        createCallbackForNative(queryOculusUserId(), nativeAuthTokenCallback, "queryOculusUserId");
    }

    public AuthSystem(Context context, ApplicationThreadManager applicationThreadManager) {
        this(new NetworkAwareAuthManager(context, ALog.sProvider, applicationThreadManager.mWorkerExecutorService), applicationThreadManager);
    }

    public void queryAppScopedFacebookAccessToken(NativeAuthTokenCallback nativeAuthTokenCallback, NativeFacebookAccountUnlinkedListener nativeFacebookAccountUnlinkedListener) {
        createCallbackForNative(queryAppScopedFacebookAccessToken(nativeFacebookAccountUnlinkedListener), nativeAuthTokenCallback, "queryAppScopedFacebookAccessToken");
    }

    public ListenableFuture queryDeviceScopedOculusAccessToken() {
        return retryWithDelay(new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$zj2aKYduxqhFskazgiQU0nN1Ojc
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryDeviceScopedOculusAccessToken$8$AuthSystem();
            }
        }, new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$HvjR7QhjXZtE1GnZbaZyDS5iyfw
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryDeviceScopedOculusAccessToken$9$AuthSystem();
            }
        }, 3, this.mApplicationThreadManager);
    }

    public void queryFacebookUserId(NativeAuthTokenCallback nativeAuthTokenCallback, NativeFacebookAccountUnlinkedListener nativeFacebookAccountUnlinkedListener) {
        createCallbackForNative(queryFacebookUserId(nativeFacebookAccountUnlinkedListener), nativeAuthTokenCallback, "queryFacebookUserId");
    }

    public ListenableFuture queryOculusAccessToken() {
        return retryWithDelay(new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$yZpEv_p7yumFdcY20vdtWLb0G5E
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryOculusAccessToken$6$AuthSystem();
            }
        }, new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$qPeRdZ5x2SJO6mApmPR3lpQG2E4
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryOculusAccessToken$7$AuthSystem();
            }
        }, 3, this.mApplicationThreadManager);
    }

    public ListenableFuture queryOculusUserId() {
        return retryWithDelay(new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$8gpUP7jc8Nxr8WpDKC9i-HXCYlQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryOculusUserId$4$AuthSystem();
            }
        }, new Supplier() { // from class: com.oculus.presence.systems.authmanager.-$$Lambda$AuthSystem$9MDqk891mUD3cbmfZLiGJzXB_BI
            @Override // java.util.function.Supplier
            public final Object get() {
                return AuthSystem.this.lambda$queryOculusUserId$5$AuthSystem();
            }
        }, 3, this.mApplicationThreadManager);
    }
}
