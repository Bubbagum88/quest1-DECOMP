package com.oculus.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ProviderInfo;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.init.AppInitLockHelper;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass157;
import kotlin.C02600bf;
import kotlin.C1Gf;
import kotlin.C1q1;
import kotlin.C1ys;
import kotlin.C1yt;
import kotlin.C1z4;
import kotlin.C24q;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsContentProvider extends AbstractOculusContentProvider implements C1yt {
    public static final String TAG = "OculusFbPermissionsContentProvider";
    public C24q _UL_mInjectionContext;
    public final CountDownLatch mHasAttachedContextSignal = new CountDownLatch(1);
    public final C1q1<OculusContentProviderLogger> mOculusContentProviderLogger = new C1ys(this, C1z4.A0A);

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean allowOwnCallingProcess() {
        return true;
    }

    public void doInitialization() {
    }

    public void waitForAppInit() {
        try {
            this.mHasAttachedContextSignal.await();
            Context context = getContext();
            C02600bf.A00(context);
            AppInitLockHelper.waitForInitialization(context);
        } catch (InterruptedException e) {
            throw C1Gf.A0H(e);
        }
    }

    @Override // android.content.ContentProvider
    public void attachInfo(Context context, ProviderInfo providerInfo) {
        super.attachInfo(context, providerInfo);
        this.mHasAttachedContextSignal.countDown();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public AnonymousClass157 getLogger() {
        waitForAppInit();
        return this.mOculusContentProviderLogger.get();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @VisibleForTesting
    public final void onInitialize() {
        waitForAppInit();
        doInitialization();
    }
}
