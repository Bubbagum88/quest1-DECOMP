package com.oculus.ocms.antipiracy.push;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.concurrent.Callable;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracyPushHelper {
    public static final String EVENT_FAILED_TO_REVOKE_DEVELOPER_ACCESS = "oculus_anti_piracy_failed_to_revoke_developer_access";
    public static final String TAG = "AntiPiracyPushHelper";
    public C0NL _UL_mInjectionContext;

    /* renamed from: com.oculus.ocms.antipiracy.push.AntiPiracyPushHelper$1, reason: invalid class name */
    public class AnonymousClass1 implements Callable<Void> {
        public final /* synthetic */ AntiPiracyPushHelper this$0;
    }

    @Inject
    public AntiPiracyPushHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
