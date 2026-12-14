package com.oculus.vrshell.widgets;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import java.lang.ref.WeakReference;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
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
    public static final String TAG = "BaseWidgetService";
    public Messenger messenger = null;
    public BaseWidget mWidget = null;

    public class IncomingHandler extends Handler {
        public WeakReference<BaseWidgetService> serviceWeakRef;

        public IncomingHandler(BaseWidgetService baseWidgetService) {
            this.serviceWeakRef = new WeakReference<>(baseWidgetService);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            int i = message.what;
            if (i == 1) {
                handleCreate(message);
                throw null;
            }
            if (i == 2) {
                handleRefresh(message);
            } else if (i != 3) {
                super.handleMessage(message);
            } else {
                handleDestroy(message);
            }
        }

        private void handleCreate(Message message) {
            message.getData().get(BaseWidgetService.INTENT_KEY_WIDGET_ID);
            this.serviceWeakRef.get();
            throw AnonymousClass001.A0O("createWidgetInstance");
        }

        private void handleDestroy(Message message) {
            message.getData().get(BaseWidgetService.INTENT_KEY_WIDGET_ID);
            this.serviceWeakRef.get().mWidget = null;
        }

        private void handleRefresh(Message message) {
            Bundle data = message.getData();
            this.serviceWeakRef.get().refreshWidget(BaseWidgetService.this.getBaseContext(), (String) data.get(BaseWidgetService.INTENT_KEY_WIDGET_ID), data.getBinder(BaseWidgetService.INTENT_KEY_WIDGET_REPLY_CHANNEL));
        }
    }

    public enum WidgetPosition {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    public abstract BaseWidget createWidgetInstance(String str);

    public void destroyWidget(String str) {
        this.mWidget = null;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.messenger.getBinder();
    }

    @Override // android.app.Service
    public void onDestroy() {
    }

    public void refreshWidget(Context context, String str, IBinder iBinder) {
        BaseWidget baseWidget = this.mWidget;
        if (baseWidget == null || !baseWidget.mId.equals(str)) {
            return;
        }
        baseWidget.refreshInternal(context);
        throw null;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.messenger = new Messenger(new IncomingHandler(this));
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }
}
