package oculus.internal;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.content.res.AssetFileDescriptor;
import android.content.res.Resources;
import android.media.AudioAttributes;
import android.media.AudioManager;
import android.media.AudioSystem;
import android.media.MediaPlayer;
import android.os.SystemProperties;
import android.text.TextUtils;
import android.util.Log;
import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class ShutdownService extends OculusSystemService {
    private static final String TAG = ShutdownService.class.getSimpleName();
    private final BroadcastReceiver mReceiver;

    public ShutdownService(Context context) {
        super(context);
        this.mReceiver = new ShutdownReceiver();
    }

    public void onStart() {
        getContext().registerReceiver(this.mReceiver, new IntentFilter("android.intent.action.ACTION_SHUTDOWN"));
    }

    private static class ShutdownReceiver extends BroadcastReceiver {
        private static final long SHUTDOWN_DELAY_SECONDS = 4;
        private static final String SHUTDOWN_PROP_KEY = "sys.shutdown.requested";
        private static final String TAG = ShutdownReceiver.class.getSimpleName();

        private ShutdownReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, android.content.Intent intent) {
            if ("android.intent.action.ACTION_SHUTDOWN".equals(intent.getAction())) {
                playShutdownTone(context, intent);
                return;
            }
            Log.e(TAG, "Received unknown intent: " + intent);
        }

        private void playShutdownTone(Context context, android.content.Intent intent) {
            AudioManager audioManager = (AudioManager) context.getSystemService("audio");
            if (audioManager == null) {
                return;
            }
            if (TextUtils.equals(SystemProperties.get(SHUTDOWN_PROP_KEY, "0"), "1upgrade")) {
                Log.d(TAG, "Shutting down because of upgrade.");
                return;
            }
            try {
                AssetFileDescriptor openRawResourceFd = Resources.getSystem().openRawResourceFd(17825813);
                if (!AudioSystem.isSingleVolume(context)) {
                    float streamMaxVolume = audioManager.getStreamMaxVolume(3);
                    audioManager.setStreamVolume(1, (int) Math.ceil((audioManager.getStreamVolume(3) / streamMaxVolume) * audioManager.getStreamMaxVolume(1)), 0);
                }
                AudioAttributes.Builder builder = new AudioAttributes.Builder();
                builder.setLegacyStreamType(1);
                builder.setFlags(64);
                MediaPlayer mediaPlayer = new MediaPlayer();
                mediaPlayer.setAudioAttributes(builder.build());
                try {
                    mediaPlayer.setDataSource(openRawResourceFd.getFileDescriptor(), openRawResourceFd.getStartOffset(), openRawResourceFd.getLength());
                    mediaPlayer.prepare();
                    mediaPlayer.start();
                    try {
                        TimeUnit.SECONDS.sleep(4L);
                    } catch (InterruptedException e) {
                    }
                } catch (IOException e2) {
                    Log.e(TAG, "Failed to prepare shutdown sound.");
                }
            } catch (Exception e3) {
                Log.e(TAG, "Failed to access shutdown sound.", e3);
            }
        }
    }
}
