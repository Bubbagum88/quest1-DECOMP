package com.oculus.ocms.app;

import android.app.Application;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.PowerManager;
import android.os.RemoteException;
import android.text.TextUtils;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.IAuthService2;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.auth.handler.LogoutHandler;
import com.oculus.auth.receiver.BaseLoginHandler;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.common.build.BuildConstants;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.ocms.prefs.OCMSConfigurationPrefs;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OCMSCredentialsManager implements CredentialsManager, BaseLoginHandler {
    public static final int REBOOT_COUNT_SECONDS = 3;
    public static final String TAG = "OCMSCredentialsManager";
    public static volatile OCMSCredentialsManager _UL__ULSEP_com_oculus_ocms_app_OCMSCredentialsManager_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final Context mContext;

    @Nullable
    public Credentials mCredentials;
    public final Set<LoginHandler> mLoginHandlers;
    public final Set<LogoutHandler> mLogoutHandlers;
    public final InterfaceC02590Uh<PowerManager> mPowerManager;
    public final OCMSConfigurationPrefs mOCMSConfigurationPrefs = (OCMSConfigurationPrefs) C02660Uo.A00(C0xV.A2t);
    public final ServiceConnection mServiceConnection = new ServiceConnection() { // from class: com.oculus.ocms.app.OCMSCredentialsManager.1
        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            Bundle credentials;
            OCMSCredentialsManager oCMSCredentialsManager;
            String str;
            String str2;
            try {
                try {
                    credentials = IAuthService2.Stub.asInterface(iBinder).getCredentials();
                    oCMSCredentialsManager = OCMSCredentialsManager.this;
                } catch (RemoteException e) {
                    C0LP.A0M(OCMSCredentialsManager.TAG, "Exception while bound to auth service", e);
                }
                if (credentials == null) {
                    str = OCMSCredentialsManager.TAG;
                    str2 = "null bundle received from OVRAuth";
                } else {
                    String string = credentials.getString("user_id", null);
                    String string2 = credentials.getString("access_token", null);
                    if (!TextUtils.isEmpty(string) && !TextUtils.isEmpty(string2)) {
                        synchronized (oCMSCredentialsManager) {
                            Credentials credentials2 = oCMSCredentialsManager.mCredentials;
                            if (credentials2 != null && string.equals(credentials2.mUserId) && string2.equals(credentials2.mAccessToken)) {
                                C0LP.A0I(OCMSCredentialsManager.TAG, "Credentials have not changed");
                            } else {
                                C0LP.A0I(OCMSCredentialsManager.TAG, "Found new credentials, now saving and propagating");
                                oCMSCredentialsManager.mCredentials = new Credentials(string, string2);
                                oCMSCredentialsManager.mOCMSConfigurationPrefs.A00(string, string2);
                                Iterator<LoginHandler> it = oCMSCredentialsManager.mLoginHandlers.iterator();
                                while (it.hasNext()) {
                                    it.next().afterLoginAsync();
                                }
                            }
                        }
                    }
                    str = OCMSCredentialsManager.TAG;
                    str2 = "Received invalid uid or access token from OVRAuth";
                }
                C0LP.A0K(str, str2);
                oCMSCredentialsManager.onLogout();
            } finally {
                OCMSCredentialsManager.this.mContext.unbindService(this);
            }
        }
    };

    @Override // com.oculus.auth.credentials.CredentialsManager
    @Nullable
    public final synchronized Credentials getCredentials() {
        return this.mCredentials;
    }

    private void A00(Context context) {
        String str = TAG;
        C0LP.A0I(str, "Attempting to fetch credentials from horizon auth service");
        Intent intent = new Intent();
        C04790l0.A15(intent, BuildConstants.PACKAGE_NAME_HORIZON, ServiceContract.BOUND_SERVICE);
        if (context.bindService(intent, this.mServiceConnection, 1)) {
            return;
        }
        C0LP.A0H(str, "Unable to bind to the auth service");
    }

    @Override // com.oculus.auth.receiver.BaseLoginHandler
    public final void onLogin() {
        A00(this.mContext);
    }

    @Override // com.oculus.auth.receiver.BaseLoginHandler
    public final void onLogout() {
        Credentials credentials = this.mCredentials;
        String str = TAG;
        if (credentials == null) {
            C0LP.A0I(str, "Already logged out. Aborting logout.");
            return;
        }
        C0LP.A0I(str, "Logging out");
        Iterator<LogoutHandler> it = this.mLogoutHandlers.iterator();
        while (it.hasNext()) {
            it.next().beforeLogout();
        }
        this.mCredentials = null;
        this.mOCMSConfigurationPrefs.A00(null, null);
    }

    @Override // com.oculus.auth.receiver.BaseLoginHandler
    public final void onRelogin() {
        C0LP.A0E(3, TAG, "Relogging in and rebooting in %d seconds");
        OculusThreadExecutor.A00().mExecutorService.schedule(new Runnable() { // from class: com.oculus.ocms.app.OCMSCredentialsManager.2
            @Override // java.lang.Runnable
            public final void run() {
                C0LP.A0I(OCMSCredentialsManager.TAG, "Rebooting now");
                OCMSCredentialsManager.this.mPowerManager.get().reboot(null);
            }
        }, TimeUnit.MILLISECONDS, (int) TimeUnit.SECONDS.toMillis(3L));
    }

    @Inject
    public OCMSCredentialsManager(InterfaceC02600Ui interfaceC02600Ui) {
        String string;
        String string2;
        Credentials credentials = null;
        this.mContext = (Context) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4g);
        this.mLoginHandlers = (Set) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4W);
        this.mLogoutHandlers = (Set) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4e);
        this.mPowerManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A45);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        OCMSConfigurationPrefs oCMSConfigurationPrefs = this.mOCMSConfigurationPrefs;
        synchronized (oCMSConfigurationPrefs) {
            string = oCMSConfigurationPrefs.mSharedPreferences.getString(OCMSConfigurationPrefs.KEY_USER_ID, null);
        }
        OCMSConfigurationPrefs oCMSConfigurationPrefs2 = this.mOCMSConfigurationPrefs;
        synchronized (oCMSConfigurationPrefs2) {
            string2 = oCMSConfigurationPrefs2.mSharedPreferences.getString(OCMSConfigurationPrefs.KEY_ACCESS_TOKEN, null);
        }
        synchronized (this) {
            if (!TextUtils.isEmpty(string) && !TextUtils.isEmpty(string2)) {
                credentials = new Credentials(string, string2);
            }
            this.mCredentials = credentials;
        }
        A00(this.mContext);
    }
}
