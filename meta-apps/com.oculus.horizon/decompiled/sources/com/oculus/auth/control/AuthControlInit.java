package com.oculus.auth.control;

import android.content.Context;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.common.init.INeedInit;
import com.oculus.os.DumpsysProxyClientService;
import kotlin.C02680Sj;
import kotlin.C03900dT;
import kotlin.C08f;
import kotlin.C1Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0005\u001a\u00020\u0006H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0007"}, d2 = {"Lcom/oculus/auth/control/AuthControlInit;", "Lcom/oculus/common/init/INeedInit;", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "init", "", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AuthControlInit implements INeedInit {

    @NotNull
    public final C1Ho kinjector;

    @Inject
    public AuthControlInit(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
    }

    @Override // com.oculus.common.init.INeedInit
    public void init() {
        Context context = C08f.A00;
        C02680Sj.A00(context);
        DumpsysProxyClientService.register(context, AuthControlDumpsysService.class, AuthControlDumpsysServiceKt.MODULE_NAME);
    }
}
