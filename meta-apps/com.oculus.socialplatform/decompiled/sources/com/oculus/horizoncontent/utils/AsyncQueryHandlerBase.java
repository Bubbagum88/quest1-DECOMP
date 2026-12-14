package com.oculus.horizoncontent.utils;

import android.content.AsyncQueryHandler;
import android.content.ContentResolver;
import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import com.oculus.common.logutilities.LoggingUtil;
import java.lang.ref.WeakReference;

@OkToExtend
/* loaded from: classes2.dex */
public class AsyncQueryHandlerBase<CallbackType> extends AsyncQueryHandler {
    public static final int EVENT_ARG_DELETE = 4;
    public static final int EVENT_ARG_INSERT = 2;
    public static final int EVENT_ARG_QUERY = 1;
    public static final int EVENT_ARG_UPDATE = 3;
    public static final String TAG = LoggingUtil.tag(AsyncQueryHandlerBase.class);
    public static final int TOKEN = 1;
    public final WeakReference<CallbackType> mCallback;

    public class NonClownyWorkerHandler extends AsyncQueryHandler.WorkerHandler {
        public NonClownyWorkerHandler(Looper looper) {
            super(AsyncQueryHandlerBase.this, looper);
        }

        /* JADX WARN: Removed duplicated region for block: B:27:0x0040  */
        /* JADX WARN: Removed duplicated region for block: B:28:0x005e  */
        @Override // android.content.AsyncQueryHandler.WorkerHandler, android.os.Handler
        @android.annotation.SuppressLint({"CatchGeneralException", "Field Not Nullable", "LogMethodNoExceptionInCatch"})
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void handleMessage(android.os.Message r7) {
            /*
                r6 = this;
                super.handleMessage(r7)     // Catch: java.lang.Exception -> L4
                goto L68
            L4:
                r5 = move-exception
                if (r7 != 0) goto Lf
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "msg was null.  Not doing any further work"
            Lb:
                android.util.Log.e(r1, r0)
                return
            Lf:
                java.lang.Object r3 = r7.obj
                android.content.AsyncQueryHandler$WorkerArgs r3 = (android.content.AsyncQueryHandler.WorkerArgs) r3
                if (r3 == 0) goto L59
                android.os.Handler r0 = r3.handler
                if (r0 == 0) goto L59
                int r4 = r7.what
                int r1 = r7.arg1
                r0 = 1
                r2 = 0
                if (r1 == r0) goto L4f
                r0 = 2
                if (r1 == r0) goto L4a
                r0 = 3
                r2 = 0
                if (r1 == r0) goto L45
                r0 = 4
                if (r1 != r0) goto L38
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "Exception thrown during handling EVENT_ARG_DELETE"
            L2f:
                android.util.Log.w(r1, r0, r5)
                java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
                r3.result = r0
            L38:
                android.os.Handler r0 = r3.handler
                android.os.Message r1 = r0.obtainMessage(r4)
                if (r1 != 0) goto L5e
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "args.handler.obtainMessage(token) returned null.  Not doing any further work on this message"
                goto Lb
            L45:
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "Exception thrown during handling EVENT_ARG_UPDATE"
                goto L2f
            L4a:
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "Exception thrown during handling EVENT_ARG_INSERT"
                goto L53
            L4f:
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "Exception thrown during handling EVENT_ARG_QUERY"
            L53:
                android.util.Log.w(r1, r0, r5)
                r3.result = r2
                goto L38
            L59:
                java.lang.String r1 = com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.TAG
                java.lang.String r0 = "msg.obj was null.  Not doing any further work on this message"
                goto Lb
            L5e:
                r1.obj = r3
                int r0 = r7.arg1
                r1.arg1 = r0
                r1.sendToTarget()
                return
            L68:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizoncontent.utils.AsyncQueryHandlerBase.NonClownyWorkerHandler.handleMessage(android.os.Message):void");
        }
    }

    public void destroy() {
        super.cancelOperation(1);
        this.mCallback.clear();
    }

    public void onQueryComplete(CallbackType callbacktype, Cursor cursor) {
    }

    public void onUpdateComplete(CallbackType callbacktype, Object obj, int i) {
    }

    public void startQuery(Object obj, Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        super.startQuery(1, obj, uri, strArr, str, strArr2, str2);
    }

    public final void startUpdate(Object obj, Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        super.startUpdate(1, obj, uri, contentValues, str, strArr);
    }

    @Override // android.content.AsyncQueryHandler
    public Handler createHandler(Looper looper) {
        return new NonClownyWorkerHandler(looper);
    }

    @Override // android.content.AsyncQueryHandler
    public final void onQueryComplete(int i, Object obj, Cursor cursor) {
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
    public final void onUpdateComplete(int i, Object obj, int i2) {
        CallbackType callbacktype = this.mCallback.get();
        if (callbacktype != null) {
            onUpdateComplete((AsyncQueryHandlerBase<CallbackType>) callbacktype, obj, i2);
        }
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
}
