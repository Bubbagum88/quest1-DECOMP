package com.oculus.platform;

import android.content.Context;
import android.media.AudioRecord;
import android.media.audiofx.AcousticEchoCanceler;
import android.media.audiofx.NoiseSuppressor;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import org.webrtc.voiceengine.WebRtcAudioEffects;

/* loaded from: classes2.dex */
public class OVRMicrophone {
    public static final int CHANNELS = 16;
    public static final int FORMAT = 2;
    public static int MIC_START_ALREADY_STARTED = -2;
    public static int MIC_START_EXCLUSIVE_FAILURE = -3;
    public static int MIC_START_MISSING_PERMISSION = -1;
    public static int MIC_START_SUCCESS = 0;
    public static final int MODE = 0;
    public static final int SAMPLE_RATE = 48000;
    public ByteBuffer byteBuffer;
    public long nativeMicrophoneImpl;
    public final boolean useRtcEffects;
    public final String TAG = "OVRPlatform-OVRMicrophone";
    public final int AUDIO_THREAD_JOIN_TIME_MS = 150;
    public Object stateLock = AnonymousClass001.A00();
    public AudioRecordThread audioThread = null;
    public AudioRecord recorder = null;
    public State state = State.Uninitialized;
    public Object shutdownLock = AnonymousClass001.A00();
    public boolean usingNoiseSuppressor = true;
    public WebRtcAudioEffects webRtcEffects = null;
    public AcousticEchoCanceler aecEffect = null;
    public NoiseSuppressor nsEffect = null;
    public final int bufferSize = AudioRecord.getMinBufferSize(48000, 16, 2);

    public class AudioRecordThread extends Thread {
        public AudioRecordThread(String str) {
            super(str);
        }

        /* JADX WARN: Removed duplicated region for block: B:14:0x0042  */
        /* JADX WARN: Removed duplicated region for block: B:7:0x002f  */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() throws java.lang.SecurityException, java.lang.IllegalArgumentException {
            /*
                r8 = this;
                r0 = -19
                android.os.Process.setThreadPriority(r0)
                java.lang.System.nanoTime()
            L8:
                com.oculus.platform.OVRMicrophone r0 = com.oculus.platform.OVRMicrophone.this
                android.media.AudioRecord r2 = r0.recorder
                java.nio.ByteBuffer r1 = r0.byteBuffer
                int r0 = r1.capacity()
                int r7 = r2.read(r1, r0)
                com.oculus.platform.OVRMicrophone r0 = com.oculus.platform.OVRMicrophone.this
                java.nio.ByteBuffer r0 = r0.byteBuffer
                int r0 = r0.capacity()
                r5 = 1
                if (r7 == r0) goto L2f
                java.lang.String r0 = "AudioRecord.read returned "
                java.lang.String r1 = kotlin.C003303x.A00(r7, r0)
                java.lang.String r0 = "OVRPlatform-OVRMicrophone"
                android.util.Log.e(r0, r1)
                r6 = 1
                if (r7 < 0) goto L30
            L2f:
                r6 = 0
            L30:
                com.oculus.platform.OVRMicrophone r0 = com.oculus.platform.OVRMicrophone.this
                java.lang.Object r3 = r0.stateLock
                monitor-enter(r3)
                com.oculus.platform.OVRMicrophone r2 = com.oculus.platform.OVRMicrophone.this     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone$State r4 = r2.state     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Recording     // Catch: java.lang.Throwable -> Lab
                if (r4 == r0) goto L42
                com.oculus.platform.OVRMicrophone$State r1 = com.oculus.platform.OVRMicrophone.State.Stopping     // Catch: java.lang.Throwable -> Lab
                r0 = 0
                if (r4 != r1) goto L43
            L42:
                r0 = 1
            L43:
                com.oculus.platform.OVRMicrophone.access$300(r2, r0)     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Stopping     // Catch: java.lang.Throwable -> Lab
                if (r4 == r0) goto L85
                if (r6 != 0) goto L85
                monitor-exit(r3)     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone r1 = com.oculus.platform.OVRMicrophone.this
                com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Recording
                boolean r0 = kotlin.AnonymousClass000.A1Y(r4, r0)
                com.oculus.platform.OVRMicrophone.access$300(r1, r0)
                com.oculus.platform.OVRMicrophone r1 = com.oculus.platform.OVRMicrophone.this
                java.nio.ByteBuffer r0 = r1.byteBuffer
                int r0 = r0.capacity()
                if (r7 == r0) goto L63
                r5 = 0
            L63:
                com.oculus.platform.OVRMicrophone.access$300(r1, r5)
                com.oculus.platform.OVRMicrophone r0 = com.oculus.platform.OVRMicrophone.this
                java.lang.Object r6 = r0.shutdownLock
                monitor-enter(r6)
                com.oculus.platform.OVRMicrophone r5 = com.oculus.platform.OVRMicrophone.this     // Catch: java.lang.Throwable -> L82
                long r3 = r5.nativeMicrophoneImpl     // Catch: java.lang.Throwable -> L82
                r1 = 0
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 != 0) goto L7e
                java.lang.String r1 = "OVRPlatform-OVRMicrophone"
                java.lang.String r0 = "MicrophoneServer already destroyed"
                android.util.Log.w(r1, r0)     // Catch: java.lang.Throwable -> L82
            L7c:
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L82
                goto L8
            L7e:
                r5.nativeOnAudioData(r3, r7)     // Catch: java.lang.Throwable -> L82
                goto L7c
            L82:
                r0 = move-exception
                monitor-exit(r6)     // Catch: java.lang.Throwable -> L82
                throw r0
            L85:
                java.lang.String r2 = "OVRPlatform-OVRMicrophone"
                java.lang.String r1 = "Exiting audio capture thread, about to call AudioRecord.stop(). Current state: "
                java.lang.String r0 = r4.name()     // Catch: java.lang.Throwable -> Lab
                java.lang.String r0 = kotlin.C003303x.A02(r1, r0)     // Catch: java.lang.Throwable -> Lab
                android.util.Log.i(r2, r0)     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone r0 = com.oculus.platform.OVRMicrophone.this     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone.access$400(r0)     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone r1 = com.oculus.platform.OVRMicrophone.this     // Catch: java.lang.Throwable -> Lab
                r0 = 0
                r1.audioThread = r0     // Catch: java.lang.Throwable -> Lab
                r1.recorder = r0     // Catch: java.lang.Throwable -> Lab
                com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Uninitialized     // Catch: java.lang.Throwable -> Lab
                r1.state = r0     // Catch: java.lang.Throwable -> Lab
                java.lang.String r0 = "Exit AudioRecordThread"
                android.util.Log.i(r2, r0)     // Catch: java.lang.Throwable -> Lab
                monitor-exit(r3)     // Catch: java.lang.Throwable -> Lab
                return
            Lab:
                r0 = move-exception
                monitor-exit(r3)     // Catch: java.lang.Throwable -> Lab
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.platform.OVRMicrophone.AudioRecordThread.run():void");
        }
    }

    public enum State {
        Uninitialized,
        Initialized,
        Recording,
        Stopping
    }

    public void disableNoiseSuppressor() {
        this.usingNoiseSuppressor = false;
        waitAudioThread();
    }

    public void enableNoiseSuppressor() {
        this.usingNoiseSuppressor = true;
        waitAudioThread();
    }

    public native void nativeOnAudioData(long j, int i);

    public native void nativeSetDirectByteBuffer(long j, ByteBuffer byteBuffer);

    /* renamed from: com.oculus.platform.OVRMicrophone$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$platform$OVRMicrophone$State;

        static {
            int[] iArr = new int[State.values().length];
            $SwitchMap$com$oculus$platform$OVRMicrophone$State = iArr;
            try {
                iArr[State.Uninitialized.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[State.Initialized.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[State.Recording.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[State.Stopping.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0G("Assertion failed");
        }
    }

    private void enableEffects(int i, boolean z) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (this.useRtcEffects) {
            enableWebRtcEffects(i);
        } else {
            enableAndroidEffects(i, z);
        }
    }

    private void enableWebRtcEffects(int i) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (this.useRtcEffects) {
            if (this.webRtcEffects != null) {
                Log.i("OVRPlatform-OVRMicrophone", "Audio effects already active");
                return;
            }
            WebRtcAudioEffects webRtcAudioEffects = new WebRtcAudioEffects();
            this.webRtcEffects = webRtcAudioEffects;
            webRtcAudioEffects.setAEC(true);
            try {
                Method method = WebRtcAudioEffects.class.getMethod("setAGC", Boolean.TYPE);
                WebRtcAudioEffects webRtcAudioEffects2 = this.webRtcEffects;
                Object[] objArr = new Object[1];
                C08530qc.A1P(objArr, 0, true);
                method.invoke(webRtcAudioEffects2, objArr);
            } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            }
            this.webRtcEffects.setNS(true);
            this.webRtcEffects.enable(i);
        }
    }

    private boolean initializeRecorder() throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        AudioRecord audioRecord = new AudioRecord(this.useRtcEffects ? 7 : 0, 48000, 16, 2, this.bufferSize * 3);
        this.recorder = audioRecord;
        if (audioRecord.getState() != 1) {
            Log.e("OVRPlatform-OVRMicrophone", "Failed to initialize AudioRecord.");
            this.recorder = null;
            return false;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("AudioRecord session ID: ");
        sbA0f.append(this.recorder.getAudioSessionId());
        sbA0f.append(", audio format: ");
        sbA0f.append(this.recorder.getAudioFormat());
        sbA0f.append(", channels: ");
        sbA0f.append(this.recorder.getChannelCount());
        sbA0f.append(", sample rate: ");
        Log.i("OVRPlatform-OVRMicrophone", C08530qc.A0n(sbA0f, this.recorder.getSampleRate()));
        enableEffects(this.recorder.getAudioSessionId(), this.usingNoiseSuppressor);
        return true;
    }

    private void releaseAndroidEffects() {
        if (this.aecEffect != null) {
            Log.i("OVRPlatform-OVRMicrophone", "Disabling AcousticEchoCanceler");
            try {
                this.aecEffect.release();
            } catch (Exception e) {
                Log.e("OVRPlatform-OVRMicrophone", "aecEffect release exception: ", e);
            }
            this.aecEffect = null;
        }
        if (this.nsEffect != null) {
            Log.i("OVRPlatform-OVRMicrophone", "Disabling NoiseSuppressor");
            try {
                this.nsEffect.release();
                this.nsEffect = null;
            } catch (Exception e2) {
                Log.e("OVRPlatform-OVRMicrophone", "nsEffect release exception: ", e2);
            }
        }
    }

    private void releaseEffects() {
        if (this.useRtcEffects) {
            releaseWebRtcEffects();
        } else {
            releaseAndroidEffects();
        }
    }

    private void releaseWebRtcEffects() {
        WebRtcAudioEffects webRtcAudioEffects = this.webRtcEffects;
        if (webRtcAudioEffects != null) {
            webRtcAudioEffects.release();
            this.webRtcEffects = null;
        }
    }

    private void signalNativeObjectDestroy() {
        synchronized (this.shutdownLock) {
            this.nativeMicrophoneImpl = 0L;
        }
        stop();
    }

    private int startRecording() throws IllegalStateException, IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        long jNanoTime = System.nanoTime();
        try {
            this.recorder.startRecording();
            long jNanoTime2 = System.nanoTime();
            StringBuilder sbA0f = AnonymousClass000.A0f("start - recorder.startRecording ");
            sbA0f.append((jNanoTime2 - jNanoTime) / 1000000.0d);
            Log.i("OVRPlatform-OVRMicrophone", AnonymousClass000.A0U("ms", sbA0f));
            if (this.recorder.getRecordingState() != 3) {
                Log.w("OVRPlatform-OVRMicrophone", "AudioRecord.startRecording() failed");
                return MIC_START_EXCLUSIVE_FAILURE;
            }
            enableEffects(this.recorder.getAudioSessionId(), this.usingNoiseSuppressor);
            long jNanoTime3 = System.nanoTime();
            try {
                AudioRecordThread audioRecordThread = new AudioRecordThread("OVRMicRecord");
                this.audioThread = audioRecordThread;
                audioRecordThread.start();
                long jNanoTime4 = System.nanoTime();
                StringBuilder sbA0f2 = AnonymousClass000.A0f("start - AudioThread startup ");
                sbA0f2.append((jNanoTime4 - jNanoTime3) / 1000000.0d);
                Log.i("OVRPlatform-OVRMicrophone", AnonymousClass000.A0U("ms", sbA0f2));
                enableEffects(this.recorder.getAudioSessionId(), this.usingNoiseSuppressor);
                return MIC_START_SUCCESS;
            } catch (IllegalStateException e) {
                Log.i("OVRPlatform-OVRMicrophone", AnonymousClass000.A0T("ILLEGAL STATE ON THREAD ", e));
                return MIC_START_ALREADY_STARTED;
            }
        } catch (IllegalStateException e2) {
            Log.i("OVRPlatform-OVRMicrophone", AnonymousClass000.A0T("ILLEGAL STATE ON START ", e2));
            return MIC_START_MISSING_PERMISSION;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void stopRecording() throws IllegalStateException {
        try {
            this.recorder.stop();
            releaseEffects();
        } catch (IllegalStateException e) {
            Log.e("OVRPlatform-OVRMicrophone", C003303x.A02("AudioRecord.stop failed: ", e.getMessage()));
        }
    }

    private void waitAudioThread() {
        AudioRecordThread audioRecordThread = this.audioThread;
        if (audioRecordThread != null) {
            try {
                audioRecordThread.join(150L, 0);
            } catch (InterruptedException e) {
                Log.e("OVRPlatform-OVRMicrophone", "Got exception while waiting for audioThread", e);
            } catch (NullPointerException unused) {
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:18:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0036 A[Catch: all -> 0x004b, DONT_GENERATE, TryCatch #0 {, blocks: (B:4:0x0003, B:5:0x000a, B:6:0x000d, B:8:0x000f, B:10:0x0015, B:12:0x001e, B:13:0x0020, B:15:0x0022, B:16:0x0026, B:19:0x002b, B:21:0x0036, B:23:0x0038, B:24:0x003d, B:27:0x0045, B:28:0x0047), top: B:35:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0038 A[Catch: all -> 0x004b, TryCatch #0 {, blocks: (B:4:0x0003, B:5:0x000a, B:6:0x000d, B:8:0x000f, B:10:0x0015, B:12:0x001e, B:13:0x0020, B:15:0x0022, B:16:0x0026, B:19:0x002b, B:21:0x0036, B:23:0x0038, B:24:0x003d, B:27:0x0045, B:28:0x0047), top: B:35:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int start() {
        /*
            r3 = this;
            java.lang.Object r2 = r3.stateLock
            monitor-enter(r2)
            com.oculus.platform.OVRMicrophone$State r0 = r3.state     // Catch: java.lang.Throwable -> L4b
            int r0 = r0.ordinal()     // Catch: java.lang.Throwable -> L4b
            r1 = 0
            switch(r0) {
                case 0: goto Lf;
                case 1: goto L26;
                case 2: goto L45;
                case 3: goto L3d;
                default: goto Ld;
            }     // Catch: java.lang.Throwable -> L4b
        Ld:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4b
            goto L42
        Lf:
            android.media.AudioRecord r0 = r3.recorder     // Catch: java.lang.Throwable -> L4b
            boolean r0 = kotlin.AnonymousClass000.A1W(r0)
            r3.assertTrue(r0)     // Catch: java.lang.Throwable -> L4b
            boolean r0 = r3.initializeRecorder()     // Catch: java.lang.Throwable -> L4b
            if (r0 != 0) goto L22
            int r1 = com.oculus.platform.OVRMicrophone.MIC_START_MISSING_PERMISSION     // Catch: java.lang.Throwable -> L4b
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4b
            goto L49
        L22:
            com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Initialized     // Catch: java.lang.Throwable -> L4b
            r3.state = r0     // Catch: java.lang.Throwable -> L4b
        L26:
            com.oculus.platform.OVRMicrophone$AudioRecordThread r0 = r3.audioThread     // Catch: java.lang.Throwable -> L4b
            if (r0 != 0) goto L2b
            r1 = 1
        L2b:
            r3.assertTrue(r1)     // Catch: java.lang.Throwable -> L4b
            int r1 = r3.startRecording()     // Catch: java.lang.Throwable -> L4b
            int r0 = com.oculus.platform.OVRMicrophone.MIC_START_SUCCESS     // Catch: java.lang.Throwable -> L4b
            if (r1 == r0) goto L38
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4b
            goto L4a
        L38:
            com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Recording     // Catch: java.lang.Throwable -> L4b
            r3.state = r0     // Catch: java.lang.Throwable -> L4b
            goto Ld
        L3d:
            com.oculus.platform.OVRMicrophone$State r0 = com.oculus.platform.OVRMicrophone.State.Recording     // Catch: java.lang.Throwable -> L4b
            r3.state = r0     // Catch: java.lang.Throwable -> L4b
            goto Ld
        L42:
            int r1 = com.oculus.platform.OVRMicrophone.MIC_START_SUCCESS
            return r1
        L45:
            int r1 = com.oculus.platform.OVRMicrophone.MIC_START_ALREADY_STARTED     // Catch: java.lang.Throwable -> L4b
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4b
            return r1
        L49:
            return r1
        L4a:
            return r1
        L4b:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.platform.OVRMicrophone.start():int");
    }

    public void stop() {
        synchronized (this.stateLock) {
            Log.i("OVRPlatform-OVRMicrophone", C003303x.A02("Stopping microphone recording.  Current state: ", this.state.name()));
            if (this.state == State.Recording) {
                this.state = State.Stopping;
            }
        }
    }

    public OVRMicrophone(Context context, long j, boolean z) {
        this.nativeMicrophoneImpl = 0L;
        this.useRtcEffects = z;
        this.nativeMicrophoneImpl = j;
        ByteBuffer byteBufferAllocateDirect = ByteBuffer.allocateDirect(960);
        this.byteBuffer = byteBufferAllocateDirect;
        nativeSetDirectByteBuffer(this.nativeMicrophoneImpl, byteBufferAllocateDirect);
    }

    public static boolean checkMicPermission() {
        AudioRecord audioRecord = new AudioRecord(0, 48000, 16, 2, AudioRecord.getMinBufferSize(48000, 16, 2));
        boolean z = audioRecord.getState() == 1;
        audioRecord.release();
        return z;
    }

    private void enableAndroidEffects(int i, boolean z) {
        String strA00;
        if (AcousticEchoCanceler.isAvailable() && this.aecEffect == null) {
            Log.i("OVRPlatform-OVRMicrophone", "AcousticEchoCanceler available");
            AcousticEchoCanceler acousticEchoCancelerCreate = AcousticEchoCanceler.create(i);
            this.aecEffect = acousticEchoCancelerCreate;
            if (acousticEchoCancelerCreate != null) {
                Log.i("OVRPlatform-OVRMicrophone", "AcousticEchoCanceler created, enabling");
                Log.i("OVRPlatform-OVRMicrophone", C003303x.A00(this.aecEffect.setEnabled(true), "AcousticEchoCanceler enable: "));
            }
        }
        if (NoiseSuppressor.isAvailable() && this.nsEffect == null) {
            Log.i("OVRPlatform-OVRMicrophone", "NoiseSuppressor available");
            if (z) {
                NoiseSuppressor noiseSuppressorCreate = NoiseSuppressor.create(i);
                this.nsEffect = noiseSuppressorCreate;
                if (noiseSuppressorCreate == null) {
                    return;
                }
                Log.i("OVRPlatform-OVRMicrophone", "NoiseSuppressor created, enabling");
                strA00 = C003303x.A00(this.nsEffect.setEnabled(true), "NoiseSuppressor enable: ");
            } else {
                strA00 = "Not enabling noise suppresor";
            }
            Log.i("OVRPlatform-OVRMicrophone", strA00);
        }
    }

    private void setState(State state) {
        this.state = state;
    }
}
