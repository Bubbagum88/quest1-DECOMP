package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC11850tc;
import X.AnonymousClass000;
import X.C0QP;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.PreferencesManager;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import java.text.DateFormat;

@ReactModule(name = "UserManagerModule")
/* loaded from: classes.dex */
public final class UserManagerModule extends AbstractC11850tc {
    public final PreferencesManager A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "UserManagerModule";
    }

    @Override // X.AbstractC11850tc
    public final void disableLocalAccountMode() {
        this.A00.set("local_account_mode_enabled_v1", false);
    }

    @Override // X.AbstractC11850tc
    public final void enableLocalAccountMode() {
        this.A00.set("local_account_mode_enabled_v1", true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (X.AnonymousClass000.A1V(r1.second) == false) goto L6;
     */
    @Override // X.AbstractC11850tc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void isLocalAccountModeEnabled(com.facebook.react.bridge.Promise r3) {
        /*
            r2 = this;
            com.oculus.os.PreferencesManager r1 = r2.A00
            java.lang.String r0 = "local_account_mode_enabled_v1"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L19
            java.lang.Object r0 = r1.second
            boolean r1 = X.AnonymousClass000.A1V(r0)
            r0 = 1
            if (r1 != 0) goto L1a
        L19:
            r0 = 0
        L1a:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r3.resolve(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.UserManagerModule.isLocalAccountModeEnabled(com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC11850tc
    public final void launchUnlockPattern(String str) {
        throw new Error("launchUnlockPattern is not implemented yet in RN");
    }

    public UserManagerModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = new PreferencesManager();
    }

    private final ReadableMap A00(OculusUser oculusUser) {
        double userId = oculusUser.getUserId();
        String userName = oculusUser.getUserName();
        String pictureUri = oculusUser.getPictureUri();
        long creationTime = oculusUser.getCreationTime();
        String format = creationTime <= 0 ? "" : DateFormat.getDateInstance(2).format(Long.valueOf(creationTime));
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("dateCreated", format);
        A0A.putDouble("id", userId);
        A0A.putString("name", userName);
        A0A.putString("pictureUri", pictureUri);
        return A0A;
    }

    public final /* synthetic */ void A01(Promise promise) {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(AbstractC01330Di.A06(this));
            try {
                oculusUserManager.removeSelf();
                oculusUserManager.close();
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (RemoteException | RuntimeException e) {
            Log.w("UserManagerModule", "Exception when calling removeSelf(): ", e);
            promise.reject(e);
        }
    }

    @Override // X.AbstractC11850tc
    public final void getSelf(Promise promise) {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(AbstractC01330Di.A06(this));
            try {
                promise.resolve(A00(oculusUserManager.getSelf()));
                oculusUserManager.close();
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass000.A0O("RemoteException when calling getSelf(): ", e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC11850tc
    public final void removeSelf(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Jp
            public static final String __redex_internal_original_name = "UserManagerModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A01(promise);
            }
        });
    }
}
