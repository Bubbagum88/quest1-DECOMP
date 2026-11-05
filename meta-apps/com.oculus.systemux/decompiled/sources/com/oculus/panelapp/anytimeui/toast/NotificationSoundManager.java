package com.oculus.panelapp.anytimeui.toast;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
import android.media.AudioAttributes;
import android.media.AudioManager;
import android.media.SoundPool;
import android.os.PowerManager;
import android.os.SystemClock;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import android.util.SparseArray;
import androidx.annotation.Nullable;
import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import java.util.LinkedList;
import java.util.List;
import java.util.ListIterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationSoundManager {
    private static final String DBG_NOTIFICATION_SOUND = "persist.oculus.dbg_notification_sound";
    private static final String DBG_NOTIFICATION_SOUND_ATTENUATION = "persist.oculus.dbg_notification_sound_attenuation";
    private static final float DEFAULT_SOUND_ATTENUATION = 0.8f;
    private static final long SOUND_COOLDOWN_MS = 500;
    private static final long SOUND_SUPPRESSED_UPTIME_MS = 30000;
    private static final String TAG = LoggingUtil.tag(NotificationSoundManager.class);

    @Nullable
    private final AudioManager mAudioManager;
    private final Context mContext;
    private final SimpleArrayMap<String, Integer> mCurrentStreamIds;

    @Nullable
    private String mLastNotificationKey;
    private final SparseArray<List<NotificationSoundAttributes>> mPendingSoundLoadListeners;
    private final int mSoundIdDefaultNotification;
    private long mLastSoundTime = 0;
    private final SettingsManager mSettingsManager = new SettingsManager();
    private final SoundPool mSoundPool = new SoundPool.Builder().setAudioAttributes(new AudioAttributes.Builder().setUsage(10).setContentType(4).build()).build();

    NotificationSoundManager(Context context) {
        this.mContext = context;
        this.mAudioManager = (AudioManager) this.mContext.getSystemService("audio");
        this.mSoundPool.setOnLoadCompleteListener(new SoundPool.OnLoadCompleteListener() { // from class: com.oculus.panelapp.anytimeui.toast.-$$Lambda$NotificationSoundManager$Gb3aYgn7d1ZHsYGa_0LFPNXV09s
            @Override // android.media.SoundPool.OnLoadCompleteListener
            public final void onLoadComplete(SoundPool soundPool, int i, int i2) {
                this.f$0.lambda$new$0$NotificationSoundManager(soundPool, i, i2);
            }
        });
        this.mSoundIdDefaultNotification = this.mSoundPool.load(this.mContext, R.raw.oc_notif_toast, 1);
        this.mPendingSoundLoadListeners = new SparseArray<>();
        this.mCurrentStreamIds = new SimpleArrayMap<>();
    }

    public void playNotificationSoundIfEligibleAndThen(StatusBarNotification statusBarNotification, OnNotificationSoundReadyStep onNotificationSoundReadyStep) throws PackageManager.NameNotFoundException {
        if (!isNotifEligibleForToastSound(statusBarNotification)) {
            onNotificationSoundReadyStep.onNotificationSoundReadyStep();
        } else {
            if (hasCustomSound(statusBarNotification)) {
                loadNotificationSoundAndThen(statusBarNotification, onNotificationSoundReadyStep);
                return;
            }
            int notificationSoundLoop = NotifAttributeChecker.getNotificationSoundLoop(statusBarNotification);
            onNotificationSoundReadyStep.onNotificationSoundReadyStep();
            playSoundWithId(this.mSoundIdDefaultNotification, statusBarNotification.getKey(), notificationSoundLoop);
        }
    }

    public void onNotificationDismissed(String str) {
        String str2 = this.mLastNotificationKey;
        if (str2 == null || !str2.equals(str)) {
            return;
        }
        this.mLastNotificationKey = null;
        Integer num = this.mCurrentStreamIds.get(str);
        if (num != null) {
            this.mSoundPool.stop(num.intValue());
            this.mCurrentStreamIds.remove(str, num);
        }
    }

    public void onNotificationCompleted() {
        Integer num;
        String str = this.mLastNotificationKey;
        if (str != null && (num = this.mCurrentStreamIds.get(str)) != null) {
            this.mSoundPool.stop(num.intValue());
            this.mCurrentStreamIds.remove(this.mLastNotificationKey, num);
        }
        this.mLastNotificationKey = null;
    }

    @SuppressLint({"CatchGeneralException"})
    private boolean isNotifEligibleForToastSound(StatusBarNotification statusBarNotification) {
        PowerManager powerManager;
        if (!isNewNotificationsSoundEnabled()) {
            return false;
        }
        try {
            if (statusBarNotification.getNotification().extras.getBoolean("prevent_sound") || (powerManager = (PowerManager) this.mContext.getSystemService("power")) == null || !powerManager.isInteractive() || SystemClock.uptimeMillis() < SOUND_SUPPRESSED_UPTIME_MS) {
                return false;
            }
            if (this.mLastSoundTime + 500 > System.currentTimeMillis()) {
                return false;
            }
            String key = statusBarNotification.getKey();
            String str = this.mLastNotificationKey;
            return str == null || !str.equals(key);
        } catch (Exception unused) {
            Log.e(TAG, "Failed to load whether the notification prevented sound.");
            return false;
        }
    }

    private boolean isNewNotificationsSoundEnabled() {
        return this.mSettingsManager.getBoolean("new_notifications_sound", true) && isNotificationSoundSysPropEnabled();
    }

    private int getCustomSoundResourceId(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getNotification().extras.getInt("custom_sound_resource_id", 0);
    }

    public boolean hasCustomSound(StatusBarNotification statusBarNotification) {
        return getCustomSoundResourceId(statusBarNotification) > 0;
    }

    @SuppressLint({"CatchGeneralException"})
    private void loadNotificationSoundAndThen(StatusBarNotification statusBarNotification, OnNotificationSoundReadyStep onNotificationSoundReadyStep) throws PackageManager.NameNotFoundException {
        if (!isNotifEligibleForToastSound(statusBarNotification)) {
            onNotificationSoundReadyStep.onNotificationSoundReadyStep();
            return;
        }
        try {
            int customSoundResourceId = getCustomSoundResourceId(statusBarNotification);
            int notificationSoundLoop = NotifAttributeChecker.getNotificationSoundLoop(statusBarNotification);
            Context contextCreatePackageContext = this.mContext.createPackageContext(statusBarNotification.getPackageName(), 0);
            synchronized (this.mPendingSoundLoadListeners) {
                int iLoad = this.mSoundPool.load(contextCreatePackageContext, customSoundResourceId, 1);
                List<NotificationSoundAttributes> linkedList = this.mPendingSoundLoadListeners.get(iLoad);
                if (linkedList == null) {
                    linkedList = new LinkedList<>();
                    this.mPendingSoundLoadListeners.put(iLoad, linkedList);
                }
                linkedList.add(new NotificationSoundAttributes(onNotificationSoundReadyStep, statusBarNotification.getKey(), Integer.valueOf(notificationSoundLoop)));
            }
        } catch (Exception e) {
            Log.e(TAG, "Exception loading custom sound, using default", e);
            onNotificationSoundReadyStep.onNotificationSoundReadyStep();
            playSoundWithId(this.mSoundIdDefaultNotification, statusBarNotification.getKey(), NotificationsSoundLoop.DEFAULT.getLoop());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: processLoadedSounds, reason: merged with bridge method [inline-methods] */
    public void lambda$new$0$NotificationSoundManager(SoundPool soundPool, int i, int i2) {
        if (i == this.mSoundIdDefaultNotification) {
            return;
        }
        synchronized (this.mPendingSoundLoadListeners) {
            List<NotificationSoundAttributes> list = this.mPendingSoundLoadListeners.get(i);
            if (list != null && list.size() != 0) {
                ListIterator<NotificationSoundAttributes> listIterator = list.listIterator();
                while (listIterator.hasNext()) {
                    NotificationSoundAttributes next = listIterator.next();
                    Assertions.assertNotNull(next);
                    OnNotificationSoundReadyStep onNotificationSoundReadyStep = next.mListener;
                    String str = next.mNotificationKey;
                    int iIntValue = next.mSoundLoop.intValue();
                    onNotificationSoundReadyStep.onNotificationSoundReadyStep();
                    if (i2 == 0) {
                        playSoundWithId(i, str, iIntValue);
                    } else {
                        Log.e(TAG, "Failed to load custom sound, using default");
                        playSoundWithId(this.mSoundIdDefaultNotification, str, NotificationsSoundLoop.DEFAULT.getLoop());
                    }
                    listIterator.remove();
                }
                this.mSoundPool.unload(i);
                return;
            }
            this.mSoundPool.unload(i);
        }
    }

    private synchronized void playSoundWithId(int i, String str, int i2) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        if (this.mLastSoundTime + 500 > jCurrentTimeMillis) {
            return;
        }
        this.mLastSoundTime = jCurrentTimeMillis;
        this.mLastNotificationKey = str;
        if (this.mAudioManager != null) {
            int streamVolume = this.mAudioManager.getStreamVolume(3);
            int streamMaxVolume = this.mAudioManager.getStreamMaxVolume(3);
            float notificationSoundAttenuation = (streamMaxVolume != 0 ? streamVolume / streamMaxVolume : 0.0f) * getNotificationSoundAttenuation();
            int iPlay = this.mSoundPool.play(i, notificationSoundAttenuation, notificationSoundAttenuation, 1, i2, 1.0f);
            this.mCurrentStreamIds.put(str, Integer.valueOf(iPlay));
            if (iPlay == 0) {
                Log.e(TAG, "Could not play sound with soundId " + i);
            }
        }
    }

    private boolean isNotificationSoundSysPropEnabled() {
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString(DBG_NOTIFICATION_SOUND, null);
        return TextUtils.isEmpty(systemPropertyString) || Boolean.parseBoolean(systemPropertyString) || "1".equals(systemPropertyString);
    }

    private float getNotificationSoundAttenuation() {
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString(DBG_NOTIFICATION_SOUND_ATTENUATION, null);
        if (TextUtils.isEmpty(systemPropertyString)) {
            return DEFAULT_SOUND_ATTENUATION;
        }
        try {
            Log.i(TAG, "Using sound attenuation system property of " + systemPropertyString + ".");
            return Float.parseFloat(systemPropertyString);
        } catch (Exception e) {
            Log.e(TAG, "Failed to parse sound attenuation system property.", e);
            return DEFAULT_SOUND_ATTENUATION;
        }
    }

    class NotificationSoundAttributes {
        private final OnNotificationSoundReadyStep mListener;
        private final String mNotificationKey;
        private final Integer mSoundLoop;

        public NotificationSoundAttributes(OnNotificationSoundReadyStep onNotificationSoundReadyStep, String str, Integer num) {
            this.mListener = onNotificationSoundReadyStep;
            this.mNotificationKey = str;
            this.mSoundLoop = num;
        }
    }
}
