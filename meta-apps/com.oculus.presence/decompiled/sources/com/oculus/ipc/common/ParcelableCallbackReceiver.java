package com.oculus.ipc.common;

import android.os.ResultReceiver;

/* loaded from: classes2.dex */
public class ParcelableCallbackReceiver {
    public static final String EXTRA_RESULT = "extra_callback_receiver_result";
    public final Callback mCallback;
    public final ResultReceiver mReceiver;

    /* renamed from: com.oculus.ipc.common.ParcelableCallbackReceiver$1, reason: invalid class name */
    public class AnonymousClass1 extends ResultReceiver {
        public final /* synthetic */ ParcelableCallbackReceiver this$0;
    }

    public interface Callback {
    }
}
