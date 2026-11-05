package com.oculus.ipc.common;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.ipc.common.ParcelableCallbackReceiver.Callback;

/* loaded from: classes.dex */
public class ParcelableCallbackReceiver<C extends Callback<R>, R extends Parcelable> {
    private static final String EXTRA_RESULT = "extra_callback_receiver_result";
    private final C mCallback;
    private final ResultReceiver mReceiver;

    public interface Callback<R> {
        void onResult(R r);
    }

    public ParcelableCallbackReceiver(C c) {
        if (c == null) {
            throw new IllegalArgumentException("Callback cannot be null!");
        }
        this.mCallback = c;
        this.mReceiver = new ResultReceiver(null) { // from class: com.oculus.ipc.common.ParcelableCallbackReceiver.1
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(ParcelableCallbackReceiver.this.mCallback.getClass().getClassLoader());
                ParcelableCallbackReceiver.this.mCallback.onResult(bundle.getParcelable(ParcelableCallbackReceiver.EXTRA_RESULT));
            }
        };
    }

    public ParcelableCallbackReceiver(Parcelable parcelable) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) parcelable;
    }

    public ResultReceiver getReceiverForIPC() {
        Parcel parcelObtain = Parcel.obtain();
        this.mReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver;
    }

    public void sendResult(R r) {
        Bundle bundle = new Bundle();
        bundle.putParcelable(EXTRA_RESULT, r);
        this.mReceiver.send(0, bundle);
    }
}
