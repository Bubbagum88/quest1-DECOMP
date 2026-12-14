package com.oculus.widgets;

import android.app.Service;
import android.content.Intent;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.util.Log;
import com.facebook.react.uimanager.BaseViewManager;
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
    public static final String TAG = "BaseWidgetService";
    public Messenger mMessenger = null;
    public BaseWidget mWidget = null;
    public String mWidgetId = null;

    public class IncomingHandler extends Handler {
        public WeakReference serviceWeakRef;

        public IncomingHandler(BaseWidgetService baseWidgetService) {
            this.serviceWeakRef = new WeakReference(baseWidgetService);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            int i = message.what;
            if (i == 1) {
                handleCreate(message);
                return;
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
            Bundle data = message.getData();
            BaseWidgetService.this.mWidgetId = (String) data.get("_oc_shell_widget_id");
            BaseWidgetService.this.mWidget = ((BaseWidgetService) this.serviceWeakRef.get()).createWidgetInstance();
        }

        private void handleDestroy(Message message) {
            ((BaseWidgetService) this.serviceWeakRef.get()).destroyWidget((String) message.getData().get("_oc_shell_widget_id"));
        }

        private void handleRefresh(Message message) {
            Bundle data = message.getData();
            ((BaseWidgetService) this.serviceWeakRef.get()).refreshWidget((String) data.get("_oc_shell_widget_id"), data.getBinder("_oc_shell_widget_reply_channel"));
        }
    }

    public abstract BaseWidget createWidgetInstance();

    public void destroyWidget(String str) {
        BaseWidget baseWidget = this.mWidget;
        if (baseWidget != null && this.mWidgetId.equals(str)) {
            baseWidget.destroy();
        }
        this.mWidget = null;
        this.mWidgetId = null;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mMessenger.getBinder();
    }

    @Override // android.app.Service
    public void onDestroy() {
    }

    public void refreshWidget(String str, IBinder iBinder) {
        BaseWidget baseWidget = this.mWidget;
        if (baseWidget == null || !this.mWidgetId.equals(str)) {
            return;
        }
        Bitmap refresh = baseWidget.refresh();
        Message obtain = Message.obtain((Handler) null, 2);
        Bundle bundle = new Bundle();
        bundle.putString("_oc_shell_widget_id", this.mWidgetId);
        bundle.putParcelable("_oc_shell_widget_bitmap", refresh);
        bundle.putFloat("_oc_shell_widget_offset_x", BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        bundle.putFloat("_oc_shell_widget_offset_y", 2.2f);
        bundle.putFloat("_oc_shell_widget_offset_pitch", 0.2f);
        bundle.putFloat("_oc_shell_widget_offset_yaw", BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        bundle.putInt("_oc_shell_widget_position", this.mWidget.getPosition().ordinal());
        obtain.setData(bundle);
        try {
            new Messenger(iBinder).send(obtain);
        } catch (Exception e) {
            Log.e(TAG, "Error replying shell.", e);
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mMessenger = new Messenger(new IncomingHandler(this));
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }
}
