package com.oculus.ocms.library.multiuser;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.library.model.App;
import com.oculus.library.model.GrantReason;
import com.oculus.multiuser.UserClassifier;
import com.oculus.userserver.api.sharing.SharingManager;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class SharedAppsHelper {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<SharingManager> mSharingManager;
    public final InterfaceC02590Uh<UserClassifier> mUserClassifier;

    @Nullable
    public final App A00(@Nullable App app) {
        if (this.mUserClassifier.get().A01() || this.mSharingManager.get().A00() || !(app == null || GrantReason.SHARED_ON_DEVICE.equals(app.grantReason))) {
            return app;
        }
        return null;
    }

    @Inject
    public SharedAppsHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mUserClassifier = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1B);
        this.mSharingManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4J);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
