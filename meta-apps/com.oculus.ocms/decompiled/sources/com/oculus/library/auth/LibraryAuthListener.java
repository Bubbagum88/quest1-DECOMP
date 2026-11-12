package com.oculus.library.auth;

import android.os.ResultReceiver;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.auth.handler.LogoutHandler;
import com.oculus.library.database.LibraryStorage;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.defaultapps.DefaultAppsPrefs;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import java.util.concurrent.Callable;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class LibraryAuthListener implements LoginHandler, LogoutHandler {
    public static final String TAG = "LibraryAuthListener";
    public C0NL _UL_mInjectionContext;
    public final LibraryStorage mLibraryStorage = (LibraryStorage) C02660Uo.A00(C0xV.A05);
    public final OVRLibrary mOVRLibrary;

    @Override // com.oculus.auth.handler.LoginHandler
    public final C0HN<Void> afterLoginAsync() {
        C0LP.A0I(TAG, "Refetching on login");
        DefaultAppsSetupManager defaultAppsSetupManager = (DefaultAppsSetupManager) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1c);
        if (!C04780kz.A0C(defaultAppsSetupManager.mPrefs).getBoolean(DefaultAppsPrefs.ENABLE_POST_NUX_SETUP, false) || C04780kz.A0C(defaultAppsSetupManager.mPrefs).getBoolean(DefaultAppsPrefs.POST_NUX_SETUP_COMPLETE, false)) {
            this.mOVRLibrary.A0B();
        } else {
            this.mOVRLibrary.A0C((ResultReceiver) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1a));
        }
        return C0HN.A07;
    }

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() {
        try {
            C0HN.A04(new Callable<Void>() { // from class: com.oculus.library.auth.LibraryAuthListener.1
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Void call() throws Exception {
                    LibraryAuthListener.this.mLibraryStorage.A0D();
                    return null;
                }
            }).A0E();
        } catch (InterruptedException e) {
            C0LP.A0O(TAG, "Interrupted waiting for library clear", e);
        }
    }

    @Inject
    public LibraryAuthListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mOVRLibrary = (OVRLibrary) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A35);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
