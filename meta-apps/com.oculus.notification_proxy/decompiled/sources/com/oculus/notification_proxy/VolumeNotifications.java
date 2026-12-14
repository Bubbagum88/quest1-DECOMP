package com.oculus.notification_proxy;

import android.app.NotificationManager;
import android.content.Context;
import android.media.AudioManager;
import android.media.IVolumeController;
import android.os.Handler;
import android.os.Message;
import android.os.RemoteException;
import android.util.Log;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class VolumeNotifications {
    private static final int MSG_SAFE_VOLUME_WARNING = 1;
    private static final long STATE_RESET_PERIOD = TimeUnit.SECONDS.toNanos(10);
    private static final String TAG = "VolumeNotifications";
    private final Context mContext;
    private final NotificationBuilder mNotificationBuilder;
    private final VC mVolumeController = new VC();
    private State mState = State.INITIAL;
    private long mLastStateChange = System.nanoTime();
    private Handler mHandler = new Handler() { // from class: com.oculus.notification_proxy.VolumeNotifications.1
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            if (message.what != VolumeNotifications.MSG_SAFE_VOLUME_WARNING) {
                Log.e(VolumeNotifications.TAG, "Invalid message received: " + message);
                return;
            }
            long nanoTime = System.nanoTime();
            if (nanoTime > VolumeNotifications.this.mLastStateChange + VolumeNotifications.STATE_RESET_PERIOD) {
                VolumeNotifications.this.mState = State.INITIAL;
            }
            int i = AnonymousClass2.$SwitchMap$com$oculus$notification_proxy$VolumeNotifications$State[VolumeNotifications.this.mState.ordinal()];
            if (i == VolumeNotifications.MSG_SAFE_VOLUME_WARNING) {
                VolumeNotifications.this.postSafeVolumeWarningNotification(R.string.safe_volume_warning_text_1);
                VolumeNotifications.this.mState = State.FIRST_WARNING_SHOWN;
            } else if (i == 2) {
                VolumeNotifications.this.postSafeVolumeWarningNotification(R.string.safe_volume_warning_text_2);
                VolumeNotifications.this.mState = State.SECOND_WARNING_SHOWN;
            } else if (i == 3) {
                VolumeNotifications.this.disableSafeVolumeWarning();
            }
            VolumeNotifications.this.mLastStateChange = nanoTime;
        }
    };

    private enum State {
        INITIAL,
        FIRST_WARNING_SHOWN,
        SECOND_WARNING_SHOWN
    }

    /* renamed from: com.oculus.notification_proxy.VolumeNotifications$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$notification_proxy$VolumeNotifications$State = new int[State.values().length];

        static {
            try {
                $SwitchMap$com$oculus$notification_proxy$VolumeNotifications$State[State.INITIAL.ordinal()] = VolumeNotifications.MSG_SAFE_VOLUME_WARNING;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$notification_proxy$VolumeNotifications$State[State.FIRST_WARNING_SHOWN.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$notification_proxy$VolumeNotifications$State[State.SECOND_WARNING_SHOWN.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public VolumeNotifications(Context context, NotificationBuilder notificationBuilder) throws RemoteException {
        this.mContext = context;
        this.mNotificationBuilder = notificationBuilder;
        AudioManager audioManager = (AudioManager) this.mContext.getSystemService("audio");
        if (audioManager == null) {
            throw new RemoteException();
        }
        try {
            audioManager.setVolumeController(this.mVolumeController);
        } catch (SecurityException e) {
            Log.e(TAG, "Unable to set the volume controller", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void postSafeVolumeWarningNotification(int i) {
        this.mNotificationBuilder.notify(this.mContext, R.string.safe_volume_warning_title, i, NotificationIds.SAFE_VOLUME_WARNING);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void disableSafeVolumeWarning() {
        ((NotificationManager) this.mContext.getSystemService("notification")).cancel(NotificationIds.SAFE_VOLUME_WARNING);
    }

    private final class VC extends IVolumeController.Stub {
        public void dismiss() {
        }

        public void masterMuteChanged(int i) {
        }

        public void setA11yMode(int i) {
        }

        public void setLayoutDirection(int i) {
        }

        public void volumeChanged(int i, int i2) {
        }

        private VC() {
        }

        public void displaySafeVolumeWarning(int i) {
            VolumeNotifications.this.mHandler.sendEmptyMessage(VolumeNotifications.MSG_SAFE_VOLUME_WARNING);
        }
    }
}
