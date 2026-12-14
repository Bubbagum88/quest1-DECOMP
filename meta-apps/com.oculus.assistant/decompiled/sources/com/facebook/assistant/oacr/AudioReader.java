package com.facebook.assistant.oacr;

import X.AbstractRunnableC11840w5;
import X.C0LX;
import android.os.Process;
import android.os.SystemClock;
import com.facebook.assistant.oacr.utils.StreamHandler;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;

/* loaded from: classes2.dex */
public class AudioReader {
    public static final String AUDIOREADER_THREAD = "AudioReader-Thread";
    public static final int MAX_FRAME_SIZE = 1024;
    public static final String TAG = "AudioReader";
    public final int mAudioBufferSize;
    public final Callback mCallback;
    public final InputStream mInputStream;
    public final StreamHandler mOacrStreamHandler;
    public final Runnable mRunnable;
    public final int mSamplingRate;
    public long mStartTime;
    public final Thread mThread;
    public volatile boolean mStop = false;
    public final AtomicLong mAudioDurationMsSentUp = new AtomicLong(0);
    public final AtomicBoolean mClosed = new AtomicBoolean(false);
    public final AtomicLong mByteRead = new AtomicLong(0);

    public interface Callback {
        void onComplete();

        void onError(IOException iOException);
    }

    public void stop() {
        this.mStop = true;
    }

    public void join() {
        this.mThread.join();
    }

    public void start() {
        this.mThread.start();
        C0LX.A0F(TAG, "start AudioReader thread");
        this.mStartTime = SystemClock.elapsedRealtime();
    }

    public AudioReader(InputStream inputStream, StreamHandler streamHandler, int i, int i2, Callback callback) {
        AbstractRunnableC11840w5 abstractRunnableC11840w5 = new AbstractRunnableC11840w5("AudioReader/ReaderThread") { // from class: com.facebook.assistant.oacr.AudioReader.1
            @Override // java.lang.Runnable
            public void run() {
                int read;
                Process.setThreadPriority(-16);
                String str = AudioReader.TAG;
                C0LX.A0F(str, "running audio reader");
                ByteBuffer allocateDirect = ByteBuffer.allocateDirect(AudioReader.this.mAudioBufferSize);
                try {
                    try {
                        byte[] bArr = new byte[AudioReader.this.mAudioBufferSize];
                        while (!AudioReader.this.mStop && (read = AudioReader.this.mInputStream.read(bArr)) >= 0) {
                            AudioReader.this.mByteRead.addAndGet(read);
                            AudioReader.this.mAudioDurationMsSentUp.addAndGet(((read * 1000) >> 1) / r0.mSamplingRate);
                            allocateDirect.clear();
                            allocateDirect.put(bArr, 0, read);
                            allocateDirect.flip();
                            AudioReader.this.mOacrStreamHandler.write(allocateDirect);
                        }
                        AudioReader.this.mOacrStreamHandler.eos();
                        AudioReader.this.mClosed.set(true);
                        AudioReader.this.mCallback.onComplete();
                    } catch (IOException e) {
                        C0LX.A0N(str, "exception during audio read", e);
                        AudioReader.this.mCallback.onError(e);
                    }
                } finally {
                    if (!AudioReader.this.mClosed.get()) {
                        AudioReader.this.mOacrStreamHandler.eos();
                    }
                }
            }
        };
        this.mRunnable = abstractRunnableC11840w5;
        this.mInputStream = inputStream;
        this.mOacrStreamHandler = streamHandler;
        this.mSamplingRate = i;
        this.mCallback = callback;
        this.mThread = new Thread(abstractRunnableC11840w5, AUDIOREADER_THREAD);
        this.mAudioBufferSize = i2 == 0 ? 1024 : i2;
    }

    public AtomicLong getAudioDurationMsSentUp() {
        return this.mAudioDurationMsSentUp;
    }

    public final AtomicLong getBytesRead() {
        return this.mByteRead;
    }

    public long getStartTime() {
        return this.mStartTime;
    }

    public boolean isStopped() {
        return this.mStop;
    }
}
