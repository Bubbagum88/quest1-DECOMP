package com.oculus.binder;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.ServiceConnection;
import android.os.Looper;
import com.facebook.acra.util.minidump.MinidumpReader;
import java.util.concurrent.CompletableFuture;
import kotlin.AnonymousClass000;

@SuppressLint({"BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.e"})
@TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
/* loaded from: classes2.dex */
public abstract class BinderServiceClient<T> implements AutoCloseable {
    public static final long DEFAULT_TIMEOUT_MILLIS = 5000;
    public static final Runnable NOT_MAIN_THREAD_VERIFIER = new Runnable() { // from class: com.oculus.binder.BinderServiceClient.1
        @Override // java.lang.Runnable
        public final void run() {
            if (Looper.getMainLooper().isCurrentThread()) {
                throw AnonymousClass000.A0H("Called on main thread");
            }
        }
    };
    public static final String TAG = "BinderServiceClient";
    public final ServiceConnection mConnection;
    public final Context mContext;
    public final CompletableFuture<T> mFuture;
    public final Runnable mNotMainThreadVerifier;

    public final class BinderConnection implements ServiceConnection {
        public final /* synthetic */ BinderServiceClient this$0;
    }
}
