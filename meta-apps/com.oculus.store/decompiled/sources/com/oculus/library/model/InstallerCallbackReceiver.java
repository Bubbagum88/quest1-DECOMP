package com.oculus.library.model;

import X.AbstractC32351gh;
import X.C1SF;
import X.C1SJ;
import X.C2g5;
import X.ExecutorC18180sI;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.appmanager.info.model.InstallerResult;

@Deprecated
/* loaded from: classes.dex */
public final class InstallerCallbackReceiver implements Parcelable {
    public static final Parcelable.Creator<InstallerCallbackReceiver> CREATOR = new C2g5(1);
    public final ResultReceiver A00;
    public final C1SJ A01;

    public InstallerCallbackReceiver(C1SJ c1sj) {
        this.A01 = c1sj;
        this.A00 = new ResultReceiver(new Handler(Looper.getMainLooper())) { // from class: com.oculus.library.model.InstallerCallbackReceiver.1
            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int i, Bundle bundle) {
                final C1SJ c1sj2 = this.A01;
                if (c1sj2 == null) {
                    Log.w("InstallerCallbackReceiver", "Unable to process Installer result, callback is null!");
                    return;
                }
                bundle.setClassLoader(InstallerResult.class.getClassLoader());
                String string = bundle.getString("EXTRA_ACTION");
                if ("INSTALL_SUSPEND".equals(string) || "ACTION_INSTALL_ACK".equals(string)) {
                    return;
                }
                final InstallerResult installerResult = (InstallerResult) C1SF.A00(bundle, InstallerResult.class, "EXTRA_RESULT");
                ExecutorC18180sI executorC18180sI = ExecutorC18180sI.A02;
                if (executorC18180sI == null) {
                    executorC18180sI = new ExecutorC18180sI(AbstractC32351gh.A00);
                    ExecutorC18180sI.A02 = executorC18180sI;
                }
                executorC18180sI.execute(new Runnable() { // from class: X.1SI
                    public static final String __redex_internal_original_name = "InstallerCallbackReceiver$1$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C1SJ c1sj3 = c1sj2;
                        InstallerResult installerResult2 = installerResult;
                        if (installerResult2 != null) {
                            c1sj3.AEs(installerResult2);
                        }
                    }
                });
            }
        };
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.A00, i);
    }

    public InstallerCallbackReceiver(Parcel parcel) {
        this.A01 = null;
        this.A00 = (ResultReceiver) parcel.readParcelable(ResultReceiver.class.getClassLoader());
    }
}
