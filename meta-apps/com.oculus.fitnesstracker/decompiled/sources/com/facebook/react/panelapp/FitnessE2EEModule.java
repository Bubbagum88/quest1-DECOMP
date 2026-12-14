package com.facebook.react.panelapp;

import X.AbstractC11840tb;
import X.AnonymousClass000;
import X.C0QP;
import X.C1CU;
import X.C1CZ;
import android.content.Context;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.e2ee.FitnessDeviceUUIDUtils;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEKeypairRegistrationWorker;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEKeypairUtils;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEProductUseCase;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEPublicKeyDownloadWorker;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEPublicKeyUtils;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

@ReactModule(name = "FitnessE2EEModule")
/* loaded from: classes.dex */
public final class FitnessE2EEModule extends AbstractC11840tb {
    public Context A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessE2EEModule";
    }

    public final /* synthetic */ void A00(Promise promise) {
        FitnessDeviceUUIDUtils.wipeDeviceUUID(this.A00);
        promise.resolve(null);
    }

    public final /* synthetic */ void A01(String str, Promise promise) {
        List<C1CZ> keypairs = FitnessE2EEKeypairUtils.getKeypairs(this.A00, FitnessE2EEProductUseCase.valueOf(str));
        ArrayList A0i = AnonymousClass000.A0i();
        for (C1CZ c1cz : keypairs) {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("creationTimeOnDevice", Integer.valueOf(c1cz.A00()));
            A0j.put("pkFingerprint", c1cz.A01());
            A0i.add(A0j);
        }
        promise.resolve(Arguments.makeNativeArray(A0i));
    }

    public final /* synthetic */ void A02(String str, Promise promise) {
        List<C1CU> publicKeys = FitnessE2EEPublicKeyUtils.getPublicKeys(this.A00, FitnessE2EEProductUseCase.valueOf(str));
        ArrayList A0i = AnonymousClass000.A0i();
        for (C1CU c1cu : publicKeys) {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("creationTimeOnDevice", Integer.valueOf(c1cu.A00()));
            A0j.put("deviceUuid", c1cu.A01());
            A0j.put("pkFingerprint", c1cu.A02());
            A0i.add(A0j);
        }
        promise.resolve(Arguments.makeNativeArray(A0i));
    }

    public final /* synthetic */ void A03(String str, Promise promise) {
        FitnessE2EEKeypairUtils.wipeKeypairs(this.A00, FitnessE2EEProductUseCase.valueOf(str));
        promise.resolve(null);
    }

    public final /* synthetic */ void A04(String str, Promise promise) {
        FitnessE2EEPublicKeyUtils.wipePublicKeys(this.A00, FitnessE2EEProductUseCase.valueOf(str));
        promise.resolve(null);
    }

    @Override // X.AbstractC11840tb
    public final void getDeviceUUID(Promise promise) {
        promise.resolve(FitnessDeviceUUIDUtils.getDeviceUUID(this.A00));
    }

    @Override // X.AbstractC11840tb
    public final void scheduleKeypairRegistration() {
        FitnessE2EEKeypairRegistrationWorker.schedule(this.A00);
    }

    @Override // X.AbstractC11840tb
    public final void schedulePublicKeyDownload() {
        FitnessE2EEPublicKeyDownloadWorker.schedule(this.A00);
    }

    public FitnessE2EEModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = c0qp;
    }

    @Override // X.AbstractC11840tb
    public final void getKeypairs(final String str, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0OC
            public static final String __redex_internal_original_name = "FitnessE2EEModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A01(str, promise);
            }
        });
    }

    @Override // X.AbstractC11840tb
    public final void getPublicKeys(final String str, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0O5
            public static final String __redex_internal_original_name = "FitnessE2EEModule$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                this.A02(str, promise);
            }
        });
    }

    @Override // X.AbstractC11840tb
    public final void wipeDeviceUUID(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0OZ
            public static final String __redex_internal_original_name = "FitnessE2EEModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00(promise);
            }
        });
    }

    @Override // X.AbstractC11840tb
    public final void wipeKeypairs(final String str, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Nb
            public static final String __redex_internal_original_name = "FitnessE2EEModule$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                this.A03(str, promise);
            }
        });
    }

    @Override // X.AbstractC11840tb
    public final void wipePublicKeys(final String str, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0MI
            public static final String __redex_internal_original_name = "FitnessE2EEModule$$ExternalSyntheticLambda4";

            @Override // java.lang.Runnable
            public final void run() {
                this.A04(str, promise);
            }
        });
    }
}
