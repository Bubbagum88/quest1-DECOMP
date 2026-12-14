package com.oculus.content;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ProviderInfo;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass79;
import kotlin.AnonymousClass97;
import kotlin.C0228fR;
import kotlin.C1Q;
import kotlin.GK;
import kotlin.GS;
import kotlin.NX;
import kotlin.Oc;
import kotlin.Oe;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsContentProvider extends AbstractOculusContentProvider implements Oc {
    public static final String TAG = "OculusFbPermissionsContentProvider";
    public Oe _UL_mInjectionContext;
    public final CountDownLatch mHasAttachedContextSignal = new CountDownLatch(1);
    public final GK<OculusContentProviderLogger> mOculusContentProviderLogger = new AnonymousClass79(this, C0228fR.A0C);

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
            NX.A00(context);
            AnonymousClass97.A00 = context.getApplicationContext();
            ((AppInitLock) GS.A00(C0228fR.A18)).A00();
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
    public C1Q getLogger() {
        waitForAppInit();
        return this.mOculusContentProviderLogger.get();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @VisibleForTesting
    public final void onInitialize() {
        waitForAppInit();
    }
}
