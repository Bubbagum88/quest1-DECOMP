package oculus.internal.vrpowermanager;

import android.R;
import android.content.Context;
import android.content.res.AssetFileDescriptor;
import android.content.res.Resources;
import android.media.AudioAttributes;
import android.media.AudioManager;
import android.media.AudioSystem;
import android.media.MediaPlayer;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.SettingsManager;
import java.io.IOException;
import oculus.internal.log.Utils;

/* loaded from: classes.dex */
public class HeadsetSfx {
    private static final String ACTION_OTG_ENABLE_FAILED = "com.oculus.externalstorage.OTG_ENABLE_FAILED";
    private static final boolean DEBUG = false;
    private static final String SLEEP_SOUND_FILENAME = "sleep.ogg";
    private static final int STATE_UNKNOWN = -1;
    private static final String TAG = HeadsetSfx.class.getSimpleName();
    private static final String VR_POWER_MANAGER_SERVICE = "vrpowermanager";
    private static final String WAKE_UP_SOUND_FILENAME = "awake.ogg";
    private AudioManager mAudioManager;
    private final Context mContext;
    private int mCurrentState = -1;
    private final AudioAttributes.Builder mBuilder = new AudioAttributes.Builder();
    private final SettingsManager mSettingsManager = new SettingsManager();

    public HeadsetSfx(Context context) throws RemoteException {
        this.mAudioManager = null;
        this.mContext = context;
        this.mAudioManager = (AudioManager) this.mContext.getSystemService("audio");
        if (this.mAudioManager == null) {
            throw new RemoteException();
        }
        this.mBuilder.setLegacyStreamType(1);
        this.mBuilder.setFlags(64);
    }

    public void shutdown() {
    }

    public void onStateChange(int i) {
        int i2 = this.mCurrentState;
        if (i2 != -1 && i2 != i) {
            if (i2 == 3) {
                playSound(R.raw.color_fade_frag);
            } else if (i == 3) {
                playSound(17825814);
            }
        }
        this.mCurrentState = i;
    }

    private Boolean isDND() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean(SettingsManager.DO_NOT_DISTURB, false, ActivityManagerUtils.getUserIdFromHandle(ActivityManagerUtils.getCurrentUser())));
    }

    private void playSound(int i) {
        if (isDND().booleanValue()) {
            return;
        }
        MediaPlayer mediaPlayer = new MediaPlayer();
        if (!AudioSystem.isSingleVolume(this.mContext)) {
            AudioManager audioManager = this.mAudioManager;
            audioManager.setStreamVolume(1, audioManager.getStreamVolume(3), 0);
        }
        mediaPlayer.setAudioAttributes(this.mBuilder.build());
        try {
            AssetFileDescriptor openRawResourceFd = Resources.getSystem().openRawResourceFd(i);
            try {
                mediaPlayer.setDataSource(openRawResourceFd.getFileDescriptor(), openRawResourceFd.getStartOffset(), openRawResourceFd.getLength());
                mediaPlayer.prepare();
                openRawResourceFd.close();
                mediaPlayer.setOnErrorListener(new MediaPlayer.OnErrorListener() { // from class: oculus.internal.vrpowermanager.HeadsetSfx.1
                    @Override // android.media.MediaPlayer.OnErrorListener
                    public boolean onError(MediaPlayer mediaPlayer2, int i2, int i3) {
                        Log.e(HeadsetSfx.TAG, "Error playing the sound" + i2 + Utils.DEFAULT_HEXSTR_SEPARATOR + i3);
                        if (mediaPlayer2 != null) {
                            mediaPlayer2.release();
                            return true;
                        }
                        return true;
                    }
                });
                mediaPlayer.setOnCompletionListener(new MediaPlayer.OnCompletionListener() { // from class: oculus.internal.vrpowermanager.HeadsetSfx.2
                    @Override // android.media.MediaPlayer.OnCompletionListener
                    public void onCompletion(MediaPlayer mediaPlayer2) {
                        mediaPlayer2.release();
                    }
                });
                try {
                    mediaPlayer.start();
                } catch (IllegalStateException e) {
                    Log.e(TAG, "Error in playing the sound", e);
                }
            } finally {
            }
        } catch (IOException e2) {
            Log.e(TAG, "Failed to prepare sound", e2);
        }
    }
}
