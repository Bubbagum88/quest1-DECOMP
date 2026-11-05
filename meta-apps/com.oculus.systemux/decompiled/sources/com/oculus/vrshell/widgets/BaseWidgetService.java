package com.oculus.vrshell.widgets;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import java.lang.ref.WeakReference;

/* loaded from: classes.dex */
public abstract class BaseWidgetService extends Service {
    public static final String INTENT_KEY_WIDGET_BITMAP = "_oc_shell_widget_bitmap";
    public static final String INTENT_KEY_WIDGET_ID = "_oc_shell_widget_id";
    public static final String INTENT_KEY_WIDGET_OFFSET_PITCH = "_oc_shell_widget_offset_pitch";
    public static final String INTENT_KEY_WIDGET_OFFSET_X = "_oc_shell_widget_offset_x";
    public static final String INTENT_KEY_WIDGET_OFFSET_Y = "_oc_shell_widget_offset_y";
    public static final String INTENT_KEY_WIDGET_OFFSET_YAW = "_oc_shell_widget_offset_yaw";
    public static final String INTENT_KEY_WIDGET_POSITION = "_oc_shell_widget_position";
    public static final String INTENT_KEY_WIDGET_REPLY_CHANNEL = "_oc_shell_widget_reply_channel";
    public static final int MSG_CREATE = 1;
    public static final int MSG_DESTROY = 3;
    public static final int MSG_REFRESH = 2;
    private static final String TAG = "BaseWidgetService";
    private Messenger messenger = null;
    private BaseWidget mWidget = null;

    public enum WidgetPosition {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    public abstract BaseWidget createWidgetInstance(String str);

    class IncomingHandler extends Handler {
        WeakReference<BaseWidgetService> serviceWeakRef;

        IncomingHandler(BaseWidgetService baseWidgetService) {
            this.serviceWeakRef = new WeakReference<>(baseWidgetService);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) throws RemoteException {
            int i = message.what;
            if (i == 1) {
                handleCreate(message);
                return;
            }
            if (i == 2) {
                handleRefresh(message);
            } else if (i == 3) {
                handleDestroy(message);
            } else {
                super.handleMessage(message);
            }
        }

        private void handleCreate(Message message) {
            Log.d(BaseWidgetService.TAG, "Initializing widget via MSG_CREATE.");
            String str = (String) message.getData().get(BaseWidgetService.INTENT_KEY_WIDGET_ID);
            BaseWidgetService baseWidgetService = this.serviceWeakRef.get();
            BaseWidgetService.this.mWidget = baseWidgetService.createWidgetInstance(str);
        }

        private void handleRefresh(Message message) throws RemoteException {
            Bundle data = message.getData();
            this.serviceWeakRef.get().refreshWidget(BaseWidgetService.this.getBaseContext(), (String) data.get(BaseWidgetService.INTENT_KEY_WIDGET_ID), data.getBinder(BaseWidgetService.INTENT_KEY_WIDGET_REPLY_CHANNEL));
        }

        private void handleDestroy(Message message) {
            this.serviceWeakRef.get().destroyWidget((String) message.getData().get(BaseWidgetService.INTENT_KEY_WIDGET_ID));
        }
    }

    public BaseWidgetService() {
        Log.d(TAG, "BaseWidgetService()");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.d(TAG, "onStartCommand()");
        return 2;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind()");
        return this.messenger.getBinder();
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.messenger = new Messenger(new IncomingHandler(this));
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy()");
    }

    public void refreshWidget(Context context, String str, IBinder iBinder) throws RemoteException {
        BaseWidget baseWidget = this.mWidget;
        if (baseWidget == null || !baseWidget.getId().equals(str)) {
            return;
        }
        Bitmap bitmapRefreshInternal = this.mWidget.refreshInternal(context);
        Message messageObtain = Message.obtain((Handler) null, 2);
        Bundle bundle = new Bundle();
        bundle.putString(INTENT_KEY_WIDGET_ID, this.mWidget.getId());
        bundle.putParcelable(INTENT_KEY_WIDGET_BITMAP, bitmapRefreshInternal);
        bundle.putFloat(INTENT_KEY_WIDGET_OFFSET_X, this.mWidget.getOffsetX());
        bundle.putFloat(INTENT_KEY_WIDGET_OFFSET_Y, this.mWidget.getOffsetY());
        bundle.putFloat(INTENT_KEY_WIDGET_OFFSET_PITCH, this.mWidget.getOffsetPitch());
        bundle.putFloat(INTENT_KEY_WIDGET_OFFSET_YAW, this.mWidget.getOffsetYaw());
        bundle.putInt(INTENT_KEY_WIDGET_POSITION, this.mWidget.getPosition().ordinal());
        messageObtain.setData(bundle);
        try {
            new Messenger(iBinder).send(messageObtain);
        } catch (Exception e) {
            Log.e(TAG, "Error replying shell.", e);
        }
    }

    public void destroyWidget(String str) {
        this.mWidget = null;
    }
}
