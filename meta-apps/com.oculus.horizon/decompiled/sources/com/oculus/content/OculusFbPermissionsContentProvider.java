package com.oculus.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ProviderInfo;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C02680Sj;
import kotlin.C04570f1;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0Tn;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06620m9;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsContentProvider extends AbstractOculusContentProvider implements C0Tn {
    public static final String TAG = "OculusFbPermissionsContentProvider";
    public C0Tp _UL_mInjectionContext;
    public final CountDownLatch mHasAttachedContextSignal = C08530qc.A0s();
    public final InterfaceC04230eN<OculusContentProviderLogger> mOculusContentProviderLogger = new AnonymousClass062(this, AnonymousClass123.A5E);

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
            C02680Sj.A00(context);
            C08f.A00 = context.getApplicationContext();
            ((AppInitLock) C04570f1.A00(AnonymousClass123.A5l)).A01();
        } catch (InterruptedException e) {
            throw C08540qd.A0j(e);
        }
    }

    @Override // android.content.ContentProvider
    public void attachInfo(Context context, ProviderInfo providerInfo) {
        super.attachInfo(context, providerInfo);
        this.mHasAttachedContextSignal.countDown();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public InterfaceC06620m9 getLogger() throws InterruptedException {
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
