package X;

import android.media.AudioAttributes;
import android.media.AudioFormat;
import android.media.AudioTrack;
import android.os.Handler;
import android.os.Process;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0vL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11550vL {
    public boolean A00;
    public final AudioAttributes A01;
    public final AudioFormat A02;
    public final Handler A03;
    public final C11640vX A04;
    public final Thread A05;
    public final LinkedBlockingQueue A06;
    public final AtomicInteger A07;
    public volatile boolean A08;

    public C11550vL(AudioAttributes audioAttributes, Handler handler, C11640vX c11640vX, int i) {
        AudioFormat build = new AudioFormat.Builder().setChannelMask(4).setEncoding(2).setSampleRate(i).build();
        this.A06 = new LinkedBlockingQueue();
        this.A00 = false;
        this.A08 = false;
        this.A07 = new AtomicInteger(0);
        this.A03 = handler;
        this.A04 = c11640vX;
        this.A05 = new Thread(new Runnable() { // from class: X.0vG
            public static final String __redex_internal_original_name = "AudioTrackPlayer$AudioWorker";
            public int A00;
            public int A01;
            public AudioTrack A02;
            public boolean A03;
            public byte[] A04;

            private void A00(final boolean z) {
                AudioTrack audioTrack = this.A02;
                if (audioTrack != null) {
                    audioTrack.release();
                    this.A02 = null;
                }
                while (true) {
                    final C11550vL c11550vL = C11550vL.this;
                    C11630vV c11630vV = (C11630vV) c11550vL.A06.poll();
                    if (c11630vV == null) {
                        C0LX.A0D(0, "AudioTrackPlayer", "Sending done event with delay %d ms.");
                        c11550vL.A03.postDelayed(new Runnable() { // from class: X.0vQ
                            public static final String __redex_internal_original_name = "AudioTrackPlayer$3";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C11640vX c11640vX2 = C11550vL.this.A04;
                                boolean z2 = z;
                                InterfaceC11600vR interfaceC11600vR = c11640vX2.A00;
                                if (interfaceC11600vR != null) {
                                    interfaceC11600vR.A4O(z2);
                                }
                            }
                        }, 0);
                        return;
                    } else if (c11630vV.A01) {
                        C11610vS.A00(c11630vV.A03);
                    }
                }
            }

            @Override // java.lang.Runnable
            public final void run() {
                C0LX.A0F("AudioTrackPlayer", "Thread start");
                Process.setThreadPriority(-16);
                try {
                    try {
                        final C11550vL c11550vL = C11550vL.this;
                        AudioFormat audioFormat = c11550vL.A02;
                        int minBufferSize = AudioTrack.getMinBufferSize(audioFormat.getSampleRate(), audioFormat.getChannelMask(), audioFormat.getEncoding());
                        this.A00 = minBufferSize;
                        AudioTrack audioTrack = new AudioTrack(c11550vL.A01, audioFormat, minBufferSize, 1, 0);
                        this.A02 = audioTrack;
                        if (audioTrack.getState() != 1) {
                            throw AnonymousClass000.A0A("AudioTrack in a bad state");
                        }
                        this.A02.play();
                        AudioTrack audioTrack2 = this.A02;
                        this.A01 = 0;
                        this.A04 = new byte[this.A00];
                        audioTrack2.getBufferCapacityInFrames();
                        C0LX.A0D(Integer.valueOf(this.A00), "AudioTrackPlayer", "Listening for audio... %d");
                        while (true) {
                            if (c11550vL.A05.isInterrupted()) {
                                break;
                            }
                            C11630vV c11630vV = (C11630vV) c11550vL.A06.poll(30L, TimeUnit.SECONDS);
                            if (c11630vV == null) {
                                throw AnonymousClass000.A0A("No new audio data in awhile, timing out");
                            }
                            if (c11630vV.A01) {
                                byte[] bArr = c11630vV.A03;
                                int i2 = c11630vV.A00;
                                int i3 = 0;
                                if (this.A02 == null) {
                                    throw AnonymousClass000.A0A("Attempted write to audio track after cleanup");
                                }
                                while (i3 < i2) {
                                    int i4 = this.A00;
                                    int i5 = this.A01;
                                    int min = Math.min(i2 - i3, i4 - i5);
                                    System.arraycopy(bArr, i3, this.A04, i5, min);
                                    int i6 = this.A01 + min;
                                    this.A01 = i6;
                                    i3 += min;
                                    if (i6 == this.A00) {
                                        if (!this.A03) {
                                            this.A03 = true;
                                            C0LX.A0F("AudioTrackPlayer", "Sending start");
                                            c11550vL.A03.post(new Runnable() { // from class: X.0vP
                                                public static final String __redex_internal_original_name = "AudioTrackPlayer$2";

                                                @Override // java.lang.Runnable
                                                public final void run() {
                                                    InterfaceC11600vR interfaceC11600vR = C11550vL.this.A04.A00;
                                                    if (interfaceC11600vR != null) {
                                                        interfaceC11600vR.A4p();
                                                    }
                                                }
                                            });
                                        }
                                        int write = this.A02.write(ByteBuffer.wrap(this.A04, 0, this.A01), this.A01, 0);
                                        if (write < 0) {
                                            throw AnonymousClass000.A0A(AnonymousClass002.A01("Bad write result - ", write));
                                        }
                                        this.A01 = 0;
                                    } else if (i3 < i2) {
                                        throw AnonymousClass000.A09("This should never happen");
                                    }
                                }
                                c11550vL.A07.addAndGet(-c11630vV.A00);
                                C11610vS.A00(c11630vV.A03);
                            } else if (c11630vV.A02) {
                                if (this.A02 == null) {
                                    throw AnonymousClass000.A0A("Attempted flush to audio track after cleanup");
                                }
                                int i7 = this.A01;
                                if (i7 > 0) {
                                    Arrays.fill(this.A04, i7, this.A00, (byte) 0);
                                    int write2 = this.A02.write(ByteBuffer.wrap(this.A04, 0, this.A00), this.A00, 0);
                                    if (write2 < 0) {
                                        throw AnonymousClass000.A0A(AnonymousClass002.A01("Bad write result - ", write2));
                                    }
                                }
                                this.A02.stop();
                                C0LX.A0F("AudioTrackPlayer", "Done playing audio");
                            }
                        }
                    } catch (IllegalStateException e) {
                        C0LX.A0N("AudioTrackPlayer", "Error playing audio", e);
                        C11550vL c11550vL2 = C11550vL.this;
                        c11550vL2.A08 = true;
                        c11550vL2.A05.interrupt();
                        C0LX.A0N("AudioTrackPlayer", "Error while playing TTS", e);
                        c11550vL2.A03.post(new RunnableC11570vO(c11550vL2, e));
                    } catch (InterruptedException unused) {
                    }
                    A00(C11550vL.this.A05.isInterrupted());
                    C0LX.A0F("AudioTrackPlayer", "Thread done");
                } catch (Throwable th) {
                    A00(C11550vL.this.A05.isInterrupted());
                    throw th;
                }
            }
        }, "AudioTrackPlayer");
        this.A01 = audioAttributes;
        this.A02 = build;
    }
}
