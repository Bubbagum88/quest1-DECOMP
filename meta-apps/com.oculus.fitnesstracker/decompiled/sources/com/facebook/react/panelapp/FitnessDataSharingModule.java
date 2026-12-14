package com.facebook.react.panelapp;

import X.AbstractC11820tZ;
import X.AnonymousClass000;
import X.C0QP;
import android.content.Context;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.datasharing.FitnessDataSharingDeleteWorker;
import com.oculus.fitnesstracker.datasharing.FitnessDataSharingDownloadUtils;
import com.oculus.fitnesstracker.datasharing.FitnessDataSharingWorker;
import com.oculus.fitnesstracker.datasharing.FitnessSharedData;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@ReactModule(name = "FitnessDataSharingModule")
/* loaded from: classes.dex */
public final class FitnessDataSharingModule extends AbstractC11820tZ {
    public Context A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessDataSharingModule";
    }

    @Override // X.AbstractC11820tZ
    public final void downloadFitnessSharedData(Promise promise) {
        List downloadFitnessSharedData = FitnessDataSharingDownloadUtils.downloadFitnessSharedData(this.A00);
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = downloadFitnessSharedData.iterator();
        while (it.hasNext()) {
            A0i.add(((FitnessSharedData) it.next()).toMap());
        }
        promise.resolve(Arguments.makeNativeArray(A0i));
    }

    @Override // X.AbstractC11820tZ
    public final void scheduleFitnessDataSharing() {
        FitnessDataSharingWorker.schedule(this.A00);
    }

    @Override // X.AbstractC11820tZ
    public final void scheduleFitnessSharedDataDelete() {
        FitnessDataSharingDeleteWorker.schedule(this.A00);
    }

    public FitnessDataSharingModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = c0qp;
    }
}
