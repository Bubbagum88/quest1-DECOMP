package com.oculus.presence.modules.currentuserfetcher;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02000zV;
import X.C02020zX;
import X.C0dL;
import X.InterfaceC001200u;
import android.content.Context;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.interfaces.MaybeError;
import com.oculus.presence.stable.User;
import com.oculus.presence.systems.authmanager.AuthSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes2.dex */
public class CurrentUserFetcherModule implements IModule {
    public static final long INVALID_USER_ID = 0;
    public final AuthSystem mAuthSystem;
    public User mCurrentUser = null;
    public long mCurrentUserId = 0;
    public final Set mListeners = AnonymousClass002.A0w();
    public final Object mLock = AnonymousClass002.A0j();
    public IModule.Status mStatus = IModule.Status.NOT_READY;
    public final ApplicationThreadManager mApplicationThreadManager = C02000zV.A0f();

    /* JADX INFO: Access modifiers changed from: private */
    public void setStatus(IModule.Status status) {
        synchronized (this.mLock) {
            if (this.mStatus != status) {
                this.mStatus = status;
                Iterator it = this.mListeners.iterator();
                while (it.hasNext()) {
                    ((IModule.IStatusListener) it.next()).A4c(this.mStatus);
                }
            }
        }
    }

    public User getCurrentUser() {
        User user;
        synchronized (this.mLock) {
            if (this.mStatus != IModule.Status.READY) {
                throw AnonymousClass000.A0Z("Cannot fetch current user ID when this module isn't ready!");
            }
            user = this.mCurrentUser;
            if (user == null) {
                user = new User();
                user.id = getCurrentUserId();
                this.mCurrentUser = user;
            }
        }
        return user;
    }

    public long getCurrentUserId() {
        long j;
        synchronized (this.mLock) {
            j = this.mStatus != IModule.Status.READY ? 0L : this.mCurrentUserId;
        }
        return j;
    }

    public MaybeError onCreate(Context context) {
        return new MaybeError();
    }

    public MaybeError onDestroy() {
        return new MaybeError();
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public void unsubscribeFromStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.remove(iStatusListener);
        }
    }

    public CurrentUserFetcherModule() {
        AuthSystem authSystem = (AuthSystem) C02020zX.A01(AuthSystem.class);
        this.mAuthSystem = authSystem;
        C0dL.A01(new InterfaceC001200u() { // from class: com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(CurrentUserFetcherModule.class, "Unable to get Oculus User ID and have already retried.", th, C02000zV.A1a());
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                String str = (String) obj;
                if (str != null) {
                    CurrentUserFetcherModule currentUserFetcherModule = CurrentUserFetcherModule.this;
                    currentUserFetcherModule.mCurrentUserId = Long.parseLong(str);
                    currentUserFetcherModule.setStatus(IModule.Status.READY);
                    TelemetryUtils.qplPointApiStatus("CurrentUserFetcherModule is ready");
                }
            }
        }, authSystem.queryOculusUserId(), this.mApplicationThreadManager.mCallbackExecutorService);
    }
}
