package oculus.internal;

import android.media.AudioFormat;
import android.media.AudioRecord;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import oculus.internal.IVoiceAssistantService;

/* loaded from: classes.dex */
public class VoiceAssistantService implements IBinder.DeathRecipient {
    private static final int CHANNEL_MASK = 1;
    private static final int PCM_ENCODING = 2;
    private static final int SAMPLE_RATE = 16000;
    private static final String VOICE_SERVICE = "VoiceAssistantService";
    private static VoiceAssistantService sInstance;
    private AudioRecord mAudioRecord;
    private IVoiceAssistantService mService;
    private Gatekeeper nativeMicApiGk;
    private static final String TAG = VoiceAssistantService.class.getSimpleName();
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    private static class InstanceHolder {
        static final VoiceAssistantService INSTANCE = new VoiceAssistantService();

        private InstanceHolder() {
        }
    }

    public static VoiceAssistantService getInstance() {
        return InstanceHolder.INSTANCE;
    }

    private VoiceAssistantService() {
        this.nativeMicApiGk = new Gatekeeper(Gatekeeper.ENABLE_ASSISTANT_NATIVE_MIC_API);
        ensureServiceConnected();
    }

    private boolean ensureServiceConnected() {
        if (this.mService == null) {
            IBinder service = ServiceManager.getService(VOICE_SERVICE);
            this.mService = IVoiceAssistantService.Stub.asInterface(service);
            if (this.mService == null) {
                Log.w(TAG, "Failed to get VoiceAssistantService");
                return false;
            }
            try {
                service.linkToDeath(this, 0);
                return true;
            } catch (RemoteException e) {
                Log.e(TAG, "linkToDeath failed", e);
                return true;
            }
        }
        return true;
    }

    @Override // android.os.IBinder.DeathRecipient
    public void binderDied() {
        Log.d(TAG, "Remote service died, resetting mService to null");
        this.mService = null;
    }

    public byte[] getMicData() {
        if (!ensureServiceConnected()) {
            return null;
        }
        MicrophoneData microphoneData = new MicrophoneData();
        try {
            this.mService.getMicData(microphoneData);
            return microphoneData.getData();
        } catch (Exception e) {
            Log.e(TAG, "Exception while calling VoiceAssistantService getMicData method: ", e);
            return null;
        }
    }

    public void initialize(boolean z) {
        if (!ensureServiceConnected()) {
            return;
        }
        try {
            this.mService.initialize(z);
        } catch (Exception e) {
            Log.e(TAG, "Exception while calling VoiceAssistantService initialize method: ", e);
        }
    }

    public void resetWakeWordRecognition() {
        if (!ensureServiceConnected()) {
            return;
        }
        try {
            this.mService.resetWakeWordRecognition();
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while calling VoiceAssistantService resetWakeWordRecognition method: ", e);
        }
    }

    public void stopWakeWordRecognition() {
        if (!ensureServiceConnected()) {
            return;
        }
        try {
            this.mService.stopWakeWordRecognition();
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while calling VoiceAssistantService stopWakeWordRecognition method: ", e);
        }
    }

    public void stopAudioCapture() {
        if (!ensureServiceConnected()) {
            return;
        }
        try {
            if (this.mAudioRecord != null) {
                if (DEBUG) {
                    Log.d(TAG, "AudioRecord is not null, stop and release");
                }
                this.mAudioRecord.stop();
                this.mAudioRecord.release();
                this.mAudioRecord = null;
            }
            this.mService.stopAudioCapture();
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while calling VoiceAssistantService stopAudioCapture method: ", e);
        }
    }

    public void startAudioCapture() {
        if (!ensureServiceConnected()) {
            return;
        }
        try {
            this.mService.startAudioCapture();
        } catch (RemoteException e) {
            Log.e(TAG, "Exception while calling VoiceAssistantService startAudioCapture method: ", e);
        }
        reopenAudioRecordChannel();
    }

    private void reopenAudioRecordChannel() {
        if (DEBUG) {
            Log.d(TAG, "Reopening AudioRecord channel.");
        }
        try {
            int minBufferSize = AudioRecord.getMinBufferSize(SAMPLE_RATE, 1, 2);
            if (this.mAudioRecord != null) {
                if (DEBUG) {
                    Log.d(TAG, "AudioRecord already exists, clean it up");
                }
                this.mAudioRecord.stop();
                this.mAudioRecord.release();
                this.mAudioRecord = null;
            }
            if (DEBUG) {
                Log.d(TAG, "Creating AudioRecord object");
            }
            this.mAudioRecord = new AudioRecord.Builder().setAudioFormat(new AudioFormat.Builder().setSampleRate(SAMPLE_RATE).setChannelMask(1).setEncoding(2).build()).setAudioSource(1).setBufferSizeInBytes(minBufferSize).build();
            this.mAudioRecord.startRecording();
        } catch (Exception e) {
            Log.e(TAG, "Exception while creating AudioRecord object: ", e);
        }
    }

    private boolean isAssistantNativeMicApiEnabled() {
        return this.nativeMicApiGk.isEnabled();
    }
}
