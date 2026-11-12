package com.oculus.ocms.defaultapps;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.coreapps.CoreApp;
import com.oculus.coreapps.CoreAppManager;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.ocms.defaultapps.net.DefaultAppsMethods;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.oculustestsettings.OculusTestSettings;
import com.oculus.util.thread.ThreadUtils;
import kotlin.C04780kz;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultAppsInstaller {
    public static final String TAG = "DefaultAppsInstaller";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<DefaultAppsMethods> mDefaultAppsMethods;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<OculusTestSettings> mOculusTestSettings;
    public final InterfaceC02590Uh<DefaultAppsPrefs> mPrefs;
    public final InterfaceC02590Uh<ThreadUtils> mThreadUtils;
    public final InterfaceC02590Uh<CoreAppManager> mCoreAppManager = C04780kz.A0J(C0xV.A1E);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    /* renamed from: com.oculus.ocms.defaultapps.DefaultAppsInstaller$1, reason: invalid class name */
    public class AnonymousClass1 implements C0HF<DefaultAppsResponse, C0HN<CoreApp[]>> {
        public final /* synthetic */ boolean val$isHighPriorityAppsList = true;

        public AnonymousClass1() {
        }

        /* JADX WARN: Removed duplicated region for block: B:47:0x0139  */
        /* JADX WARN: Removed duplicated region for block: B:98:0x0146 A[SYNTHETIC] */
        @Override // kotlin.C0HF
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final /* bridge */ /* synthetic */ kotlin.C0HN<com.oculus.coreapps.CoreApp[]> then(kotlin.C0HN<com.oculus.ocms.defaultapps.net.DefaultAppsResponse> r12) throws java.lang.Exception {
            /*
                Method dump skipped, instructions count: 429
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsInstaller.AnonymousClass1.then(X.0HN):java.lang.Object");
        }
    }

    @Inject
    public DefaultAppsInstaller(InterfaceC02600Ui interfaceC02600Ui) {
        this.mDefaultAppsMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1L);
        this.mPrefs = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3b);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mOculusTestSettings = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3u);
        this.mThreadUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
