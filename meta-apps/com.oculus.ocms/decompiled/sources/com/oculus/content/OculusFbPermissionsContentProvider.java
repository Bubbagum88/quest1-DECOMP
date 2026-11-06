package com.oculus.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ProviderInfo;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.C02660Uo;
import kotlin.C09R;
import kotlin.C0FB;
import kotlin.C0MG;
import kotlin.C0NJ;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02980Yc;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsContentProvider extends AbstractOculusContentProvider implements C0NJ {
    public static final String TAG = "OculusFbPermissionsContentProvider";
    public C0NL _UL_mInjectionContext;
    public final CountDownLatch mHasAttachedContextSignal = new CountDownLatch(1);
    public final InterfaceC02590Uh<OculusContentProviderLogger> mOculusContentProviderLogger = new C09R(this, C0xV.A2N);

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean allowOwnCallingProcess() {
        return true;
    }

    public void doInitialization() {
    }

    public void waitForAppInit() throws InterruptedException {
        try {
            this.mHasAttachedContextSignal.await();
            Context context = getContext();
            C0MG.A00(context);
            C0FB.A00 = context.getApplicationContext();
            ((AppInitLock) C02660Uo.A00(C0xV.A3J)).A00();
        } catch (InterruptedException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // android.content.ContentProvider
    public void attachInfo(Context context, ProviderInfo providerInfo) {
        super.attachInfo(context, providerInfo);
        this.mHasAttachedContextSignal.countDown();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public InterfaceC02980Yc getLogger() throws InterruptedException {
        waitForAppInit();
        return this.mOculusContentProviderLogger.get();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @VisibleForTesting
    public final void onInitialize() throws InterruptedException {
        super.onInitialize();
        waitForAppInit();
        doInitialization();
    }
}
