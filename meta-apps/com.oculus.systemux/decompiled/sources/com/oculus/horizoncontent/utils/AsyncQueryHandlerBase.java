package com.oculus.horizoncontent.utils;

import android.annotation.SuppressLint;
import android.content.AsyncQueryHandler;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import com.oculus.common.logutilities.LoggingUtil;
import java.lang.ref.WeakReference;

@OkToExtend
/* loaded from: classes.dex */
public class AsyncQueryHandlerBase<CallbackType> extends AsyncQueryHandler {
    private static final int EVENT_ARG_DELETE = 4;
    private static final int EVENT_ARG_INSERT = 2;
    private static final int EVENT_ARG_QUERY = 1;
    private static final int EVENT_ARG_UPDATE = 3;
    private static final String TAG = LoggingUtil.tag(AsyncQueryHandlerBase.class);
    private static final int TOKEN = 1;
    private final WeakReference<CallbackType> mCallback;

    protected void onQueryComplete(CallbackType callbacktype, Cursor cursor) {
    }

    protected void onUpdateComplete(CallbackType callbacktype, Object obj, int i) {
    }

    public AsyncQueryHandlerBase(ContentResolver contentResolver, CallbackType callbacktype) {
        super(contentResolver);
        this.mCallback = new WeakReference<>(callbacktype);
    }

    @Override // android.content.AsyncQueryHandler
    public final void startQuery(int i, Object obj, Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        Log.w(TAG, "Overriding token value, call startQuery without token instead.");
        startQuery(obj, uri, strArr, str, strArr2, str2);
    }

    public void startQuery(Object obj, Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        super.startQuery(1, obj, uri, strArr, str, strArr2, str2);
    }

    public final void startUpdate(Object obj, Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        super.startUpdate(1, obj, uri, contentValues, str, strArr);
    }

    @Override // android.content.AsyncQueryHandler
    protected final void onQueryComplete(int i, Object obj, Cursor cursor) {
        CallbackType callbacktype = this.mCallback.get();
        if (callbacktype != null) {
            onQueryComplete(callbacktype, cursor);
        } else {
            Log.w(TAG, "Callback reference is null");
        }
        if (cursor != null) {
            cursor.close();
        }
    }

    @Override // android.content.AsyncQueryHandler
    protected final void onUpdateComplete(int i, Object obj, int i2) {
        CallbackType callbacktype = this.mCallback.get();
        if (callbacktype != null) {
            onUpdateComplete((AsyncQueryHandlerBase<CallbackType>) callbacktype, obj, i2);
        }
    }

    public void destroy() {
        super.cancelOperation(1);
        this.mCallback.clear();
    }

    protected class NonClownyWorkerHandler extends AsyncQueryHandler.WorkerHandler {
        public NonClownyWorkerHandler(Looper looper) {
            super(AsyncQueryHandlerBase.this, looper);
        }

        @Override // android.content.AsyncQueryHandler.WorkerHandler, android.os.Handler
        @SuppressLint({"CatchGeneralException", "Field Not Nullable", "LogMethodNoExceptionInCatch"})
        public void handleMessage(Message message) {
            try {
                super.handleMessage(message);
            } catch (Exception e) {
                if (message == null) {
                    Log.e(AsyncQueryHandlerBase.TAG, "msg was null.  Not doing any further work");
                    return;
                }
                AsyncQueryHandler.WorkerArgs workerArgs = (AsyncQueryHandler.WorkerArgs) message.obj;
                if (workerArgs == null || workerArgs.handler == null) {
                    Log.e(AsyncQueryHandlerBase.TAG, "msg.obj was null.  Not doing any further work on this message");
                    return;
                }
                int i = message.what;
                int i2 = message.arg1;
                if (i2 == 1) {
                    Log.w(AsyncQueryHandlerBase.TAG, "Exception thrown during handling EVENT_ARG_QUERY", e);
                    workerArgs.result = null;
                } else if (i2 == 2) {
                    Log.w(AsyncQueryHandlerBase.TAG, "Exception thrown during handling EVENT_ARG_INSERT", e);
                    workerArgs.result = null;
                } else if (i2 == 3) {
                    Log.w(AsyncQueryHandlerBase.TAG, "Exception thrown during handling EVENT_ARG_UPDATE", e);
                    workerArgs.result = 0;
                } else if (i2 == 4) {
                    Log.w(AsyncQueryHandlerBase.TAG, "Exception thrown during handling EVENT_ARG_DELETE", e);
                    workerArgs.result = 0;
                }
                Message messageObtainMessage = workerArgs.handler.obtainMessage(i);
                if (messageObtainMessage == null) {
                    Log.e(AsyncQueryHandlerBase.TAG, "args.handler.obtainMessage(token) returned null.  Not doing any further work on this message");
                    return;
                }
                messageObtainMessage.obj = workerArgs;
                messageObtainMessage.arg1 = message.arg1;
                messageObtainMessage.sendToTarget();
            }
        }
    }

    @Override // android.content.AsyncQueryHandler
    protected Handler createHandler(Looper looper) {
        return new NonClownyWorkerHandler(looper);
    }
}
