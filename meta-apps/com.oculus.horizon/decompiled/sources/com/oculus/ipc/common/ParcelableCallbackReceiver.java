package com.oculus.ipc.common;

import android.os.Bundle;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.ipc.common.ParcelableCallbackReceiver.Callback;
import com.oculus.mediaupload.model.MediaUploaderResult;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class ParcelableCallbackReceiver<C extends Callback<R>, R extends Parcelable> {
    public static final String EXTRA_RESULT = "extra_callback_receiver_result";
    public final C mCallback;
    public final ResultReceiver mReceiver;

    public interface Callback<R> {
    }

    public ParcelableCallbackReceiver(C c) {
        this.mCallback = c;
        this.mReceiver = new ResultReceiver() { // from class: com.oculus.ipc.common.ParcelableCallbackReceiver.1
            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(ParcelableCallbackReceiver.this.mCallback.getClass().getClassLoader());
                ((MediaUploaderResult) bundle.getParcelable(ParcelableCallbackReceiver.EXTRA_RESULT)).toString();
            }
        };
    }

    public final void A00(R r) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putParcelable(EXTRA_RESULT, r);
        this.mReceiver.send(0, bundleA06);
    }

    public ParcelableCallbackReceiver(Parcelable parcelable) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) parcelable;
    }
}
