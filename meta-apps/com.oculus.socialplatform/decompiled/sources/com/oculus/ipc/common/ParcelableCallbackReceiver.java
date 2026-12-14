package com.oculus.ipc.common;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.ipc.common.ParcelableCallbackReceiver.Callback;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

/* loaded from: classes3.dex */
public class ParcelableCallbackReceiver<C extends Callback<R>, R extends Parcelable> {
    public static final String EXTRA_RESULT = "extra_callback_receiver_result";
    public final C mCallback;
    public final ResultReceiver mReceiver;

    public interface Callback<R> {
        void onResult(R r);
    }

    public ParcelableCallbackReceiver(C c) {
        if (c == null) {
            throw AnonymousClass001.A0M("Callback cannot be null!");
        }
        this.mCallback = c;
        this.mReceiver = new ResultReceiver(null) { // from class: com.oculus.ipc.common.ParcelableCallbackReceiver.1
            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(ParcelableCallbackReceiver.this.mCallback.getClass().getClassLoader());
                ParcelableCallbackReceiver.this.mCallback.onResult(bundle.getParcelable(ParcelableCallbackReceiver.EXTRA_RESULT));
            }
        };
    }

    public ResultReceiver getReceiverForIPC() {
        Parcel obtain = Parcel.obtain();
        this.mReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
        return resultReceiver;
    }

    public void sendResult(R r) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putParcelable(EXTRA_RESULT, r);
        this.mReceiver.send(0, A00);
    }

    public ParcelableCallbackReceiver(Parcelable parcelable) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) parcelable;
    }
}
