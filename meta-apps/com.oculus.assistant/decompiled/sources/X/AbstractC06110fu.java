package X;

import android.media.AudioManager;
import android.media.AudioRecord;
import android.os.SystemClock;
import android.util.Log;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.assistant.service.audiosources.AudioInputOvrSource$createThread$1;
import java.io.DataOutputStream;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Iterator;
import java.util.Queue;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S0202000;

/* renamed from: X.0fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06110fu extends InputStream {
    public byte[] A00 = new byte[C1L6.FLAG_MOVED];
    public long A01;

    @Override // java.io.InputStream
    public int read() {
        return read(new byte[0], 0, 1);
    }

    public final int A02() {
        AbstractC06110fu abstractC06110fu;
        if (this instanceof C05640ee) {
            C05640ee c05640ee = (C05640ee) this;
            abstractC06110fu = c05640ee.A00;
            if (abstractC06110fu == null) {
                Queue queue = c05640ee.A02;
                if (queue.size() <= 0) {
                    throw AnonymousClass000.A0A("No audio source setup.");
                }
                abstractC06110fu = ((C0i9) queue.peek()).A00;
            }
        } else {
            if (this instanceof C05760eu) {
                return 48000;
            }
            if ((this instanceof C05770ev) || !(this instanceof C05740ep)) {
                return 16000;
            }
            C05740ep c05740ep = (C05740ep) this;
            if (c05740ep.A08) {
                return 16000;
            }
            abstractC06110fu = c05740ep.A03;
        }
        return abstractC06110fu.A02();
    }

    public final String A03() {
        if (!(this instanceof C05640ee)) {
            if (this instanceof C05760eu) {
                return "AudioInputOvrSource";
            }
            if (this instanceof C05770ev) {
                return "AudioInputNativeSource";
            }
            if (!(this instanceof C05740ep)) {
                return "AudioInputAndroidSource";
            }
            AbstractC06110fu abstractC06110fu = ((C05740ep) this).A03;
            return abstractC06110fu != null ? AnonymousClass002.A02(abstractC06110fu.A03(), " [Logged]") : "Audio Input Logger";
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        boolean z = false;
        for (C0i9 c0i9 : ((C05640ee) this).A02) {
            if (A0L.length() > 0) {
                C0SA.A0e(A0L);
            }
            AbstractC06110fu abstractC06110fu2 = c0i9.A00;
            A0L.append(abstractC06110fu2.A03());
            if (!z && abstractC06110fu2.A06()) {
                z = true;
                A0L.append(" [A]");
            }
        }
        A0L.insert(0, "Audio SourceManager [");
        return AnonymousClass000.A0G("]", A0L);
    }

    public final void A04() {
        int A00;
        int A002;
        int A003;
        String str;
        if (this instanceof C05640ee) {
            C05640ee c05640ee = (C05640ee) this;
            synchronized (this) {
                if (c05640ee.A00 != null) {
                    try {
                        c05640ee.close();
                    } catch (IOException e) {
                        C0LX.A0O("AudioSourceManager", "Failed to close active audio source.", e);
                    }
                }
                Log.d("AudioSourceManager", "Opening audio sources...");
                AudioManager audioManager = c05640ee.A03;
                if (audioManager != null) {
                    if (AssistantDeviceSettings.INSTANCE.isAutoMuteMicrophoneEnabled()) {
                        Log.d("AudioSourceManager", "Muting microphone for other channels");
                        str = AnonymousClass002.A02("assistantStreamPackageName=", c05640ee.A04);
                    } else {
                        Log.d("AudioSourceManager", "Not muting microphone for other channels");
                        str = "assistantStreamPackageName=";
                    }
                    audioManager.setParameters(str);
                }
                Iterator it = c05640ee.A02.iterator();
                while (it.hasNext()) {
                    AbstractC06110fu abstractC06110fu = ((C0i9) it.next()).A00;
                    Log.d("AudioSourceManager", AnonymousClass002.A09("  ", abstractC06110fu.A03(), " [", abstractC06110fu.A06() ? "available" : "not available", "]"));
                    if (c05640ee.A00 == null && abstractC06110fu.A06()) {
                        c05640ee.A00 = abstractC06110fu;
                        Log.d("AudioSourceManager", AnonymousClass002.A02("Listening to ", abstractC06110fu.A03()));
                        abstractC06110fu.A04();
                    }
                }
                if (c05640ee.A00 == null) {
                    throw C0S9.A0P("Could not open any audio sources.");
                }
                C0cP.A00().A02("AudioSourceManager");
            }
        }
        if (this instanceof C05760eu) {
            C05760eu c05760eu = (C05760eu) this;
            if (c05760eu.A05.getAndSet(true)) {
                return;
            }
            c05760eu.A00 = SystemClock.elapsedRealtime();
            c05760eu.A04.A00();
            c05760eu.A03 = true;
            C0hF c0hF = c05760eu.A02;
            if (c0hF != null) {
                c0hF.A1T(null);
            }
            C0hF A004 = C06470gh.A00(null, new AudioInputOvrSource$createThread$1(c05760eu, null), c05760eu.A06, 3);
            c05760eu.A02 = A004;
            C07410jw c07410jw = (C07410jw) A004;
            do {
                A003 = C07410jw.A00(c07410jw.A0B(), c07410jw);
                if (A003 == 0) {
                    return;
                }
            } while (A003 != 1);
            return;
        }
        if (this instanceof C05770ev) {
            C05770ev c05770ev = (C05770ev) this;
            C0LX.A0F("AudioInputNativeSource", "open");
            if (c05770ev.A05.getAndSet(true)) {
                return;
            }
            C0LX.A0F("AudioInputNativeSource", "Opening Native Audio Source");
            C05770ev.A0A++;
            C05770ev.A0B++;
            c05770ev.A00 = SystemClock.elapsedRealtime();
            c05770ev.A02 = true;
            C0LX.A0F("AudioInputNativeSource", "Going to create thread to read audio");
            C0hF c0hF2 = c05770ev.A01;
            if (c0hF2 != null) {
                c0hF2.A1T(null);
            }
            C0hF A005 = C06470gh.A00(null, new KtSLambdaShape0S0202000(c05770ev, null, 1), c05770ev.A08, 3);
            c05770ev.A01 = A005;
            C07410jw c07410jw2 = (C07410jw) A005;
            do {
                A002 = C07410jw.A00(c07410jw2.A0B(), c07410jw2);
                if (A002 == 0) {
                    return;
                }
            } while (A002 != 1);
            return;
        }
        if (this instanceof C05740ep) {
            AbstractC06110fu abstractC06110fu2 = ((C05740ep) this).A03;
            if (abstractC06110fu2 != null) {
                C0LX.A0D(abstractC06110fu2.A03(), "AudioInputLogSource", "opening real source %s");
                abstractC06110fu2.A04();
                return;
            }
            return;
        }
        C05780ew c05780ew = (C05780ew) this;
        synchronized (this) {
            C0LX.A0F("AudioInputAndroidSource", "open");
            c05780ew.A00 = SystemClock.elapsedRealtime();
            if (!c05780ew.A06.getAndSet(true)) {
                C0LX.A0F("AudioInputAndroidSource", "Opening Audio Android Source");
                C05780ew.A0C++;
                C05780ew.A0D++;
                AudioRecord audioRecord = new AudioRecord(1, 16000, 16, 2, 1800);
                c05780ew.A01 = audioRecord;
                if (audioRecord.getState() == 1) {
                    c05780ew.A05.set(true);
                    AudioRecord audioRecord2 = c05780ew.A01;
                    if (audioRecord2 != null) {
                        audioRecord2.startRecording();
                    }
                } else {
                    c05780ew.A05.set(false);
                    StringBuilder A0L = AnonymousClass000.A0L();
                    A0L.append("AudioRecordState ");
                    AudioRecord audioRecord3 = c05780ew.A01;
                    C0LX.A0G("AudioInputAndroidSource", AnonymousClass000.A0E(audioRecord3 != null ? Integer.valueOf(audioRecord3.getState()) : null, A0L));
                    AssistantLogger assistantLogger = C09740po.A00;
                    StringBuilder A0N = AnonymousClass000.A0N("AudioRecordState ");
                    AudioRecord audioRecord4 = c05780ew.A01;
                    assistantLogger.logError("MIC_ALREADY_OCCUPIED", AnonymousClass000.A0E(audioRecord4 != null ? Integer.valueOf(audioRecord4.getState()) : null, A0N));
                }
                c05780ew.A03 = true;
                C0hF c0hF3 = c05780ew.A02;
                if (c0hF3 != null) {
                    c0hF3.A1T(null);
                }
                C0hF A006 = C06470gh.A00(null, new KtSLambdaShape0S0202000(c05780ew, null, 0), c05780ew.A0A, 3);
                c05780ew.A02 = A006;
                C07410jw c07410jw3 = (C07410jw) A006;
                do {
                    A00 = C07410jw.A00(c07410jw3.A0B(), c07410jw3);
                    if (A00 == 0) {
                        break;
                    }
                } while (A00 != 1);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0008, code lost:
    
        if (r0 == null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A05() {
        /*
            r2 = this;
            boolean r0 = r2 instanceof X.C05640ee
            if (r0 == 0) goto Lc
            X.0ee r2 = (X.C05640ee) r2
            X.0fu r0 = r2.A00
            if (r0 != 0) goto L2e
        La:
            r1 = 1
        Lb:
            return r1
        Lc:
            boolean r0 = r2 instanceof X.C05760eu
            if (r0 != 0) goto La
            boolean r0 = r2 instanceof X.C05770ev
            if (r0 != 0) goto L33
            boolean r0 = r2 instanceof X.C05740ep
            if (r0 == 0) goto L33
            X.0ep r2 = (X.C05740ep) r2
            int r0 = r2.A00
            r1 = 1
            if (r0 != 0) goto L2a
            java.util.concurrent.ConcurrentLinkedQueue r0 = r2.A0B
            boolean r0 = r0.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto L2a
            return r1
        L2a:
            X.0fu r0 = r2.A03
            if (r0 == 0) goto Lb
        L2e:
            boolean r1 = r0.A05()
            return r1
        L33:
            r1 = 0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC06110fu.A05():boolean");
    }

    public final boolean A06() {
        if (this instanceof C05640ee) {
            Iterator it = ((C05640ee) this).A02.iterator();
            while (it.hasNext()) {
                if (((C0i9) it.next()).A00.A06()) {
                    return true;
                }
            }
            return false;
        }
        if ((this instanceof C05760eu) || (this instanceof C05770ev) || !(this instanceof C05740ep)) {
            return true;
        }
        C05740ep c05740ep = (C05740ep) this;
        if (c05740ep.A06 != null) {
            return true;
        }
        AbstractC06110fu abstractC06110fu = c05740ep.A03;
        return abstractC06110fu != null && abstractC06110fu.A06();
    }

    public final short[] A07() {
        final short[] sArr;
        int length;
        short s;
        String str;
        if (!(this instanceof C05640ee)) {
            if (this instanceof C05760eu) {
                C05760eu c05760eu = (C05760eu) this;
                AtomicBoolean atomicBoolean = c05760eu.A05;
                if (atomicBoolean.get()) {
                    long elapsedRealtime = SystemClock.elapsedRealtime();
                    long elapsedRealtime2 = SystemClock.elapsedRealtime();
                    while (c05760eu.A01.isEmpty() && elapsedRealtime2 - elapsedRealtime < 1000) {
                        elapsedRealtime2 = SystemClock.elapsedRealtime();
                        try {
                            Thread.sleep(15L);
                        } catch (InterruptedException unused) {
                        }
                    }
                    if (!c05760eu.A01.isEmpty()) {
                        if (c05760eu.A03) {
                            C0UL.A00().A05();
                            C09740po.A00.logServiceEvent("first_ovrservice_read");
                            c05760eu.A03 = false;
                        }
                        c05760eu.A00 = SystemClock.elapsedRealtime();
                        short[] sArr2 = (short[]) c05760eu.A01.take();
                        C0LX.A0D(Integer.valueOf(sArr2.length), "AudioInputOvrSource", "Retrieved data: %d");
                        return sArr2;
                    }
                    StringBuilder A0O = AnonymousClass000.A0O("Can't read data from OVRService. Read Once: ");
                    A0O.append(c05760eu.A03 ? "false" : "true");
                    A0O.append(" Open: ");
                    A0O.append(atomicBoolean.get() ? "true" : "false");
                    A0O.append(" Buffers: ");
                    A0O.append(c05760eu.A01.size());
                    A0O.append(" Thread: ");
                    C0hF c0hF = c05760eu.A02;
                    A0O.append(c0hF != null ? AnonymousClass002.A02("okay ", c0hF.toString()) : "null");
                    A0O.append(" OVRService: ");
                    str = AnonymousClass000.A0E(c05760eu.A04, A0O);
                } else {
                    str = "Audio Source is not open.";
                }
            } else if (this instanceof C05770ev) {
                str = "Not implemented";
            } else if (this instanceof C05740ep) {
                C05740ep c05740ep = (C05740ep) this;
                C05740ep.A01(c05740ep);
                if (c05740ep.A08) {
                    int readInt = c05740ep.A04.readInt();
                    int i = readInt << 1;
                    try {
                        byte[] bArr = new byte[i];
                        int read = c05740ep.A06.read(bArr, 0, i);
                        ByteBuffer wrap = ByteBuffer.wrap(bArr);
                        wrap.order(ByteOrder.LITTLE_ENDIAN);
                        sArr = new short[readInt];
                        for (int i2 = 0; i2 < readInt; i2++) {
                            sArr[i2] = wrap.getShort();
                        }
                        c05740ep.A01 += read;
                    } catch (EOFException e) {
                        C0LX.A0M("AudioInputLogSource", "readCurrentFilePcm: ", e);
                        sArr = new short[0];
                    }
                    if (c05740ep.A01 == c05740ep.A02) {
                        C05740ep.A00(c05740ep);
                    }
                } else {
                    AbstractC06110fu abstractC06110fu = c05740ep.A03;
                    if (abstractC06110fu == null || !abstractC06110fu.A06()) {
                        sArr = new short[0];
                    } else {
                        sArr = abstractC06110fu.A07();
                        C05720en c05720en = c05740ep.A09;
                        RunnableC06260gF runnableC06260gF = c05720en.A00;
                        if (runnableC06260gF != null && runnableC06260gF.A01.get()) {
                            final RunnableC06260gF runnableC06260gF2 = c05720en.A00;
                            final byte[] bArr2 = new byte[2];
                            runnableC06260gF2.A02.A00.A00.add(new InterfaceC09050oX() { // from class: X.0eo
                                @Override // X.InterfaceC09050oX
                                public final boolean A5m() {
                                    DataOutputStream dataOutputStream;
                                    C05720en c05720en2 = RunnableC06260gF.this.A02;
                                    synchronized (c05720en2.A08) {
                                        try {
                                            short[] sArr3 = sArr;
                                            int length2 = sArr3.length;
                                            if (length2 > 0 && (dataOutputStream = c05720en2.A02) != null) {
                                                dataOutputStream.writeInt(length2);
                                                int i3 = 0;
                                                do {
                                                    short s2 = sArr3[i3];
                                                    byte[] bArr3 = bArr2;
                                                    ByteBuffer wrap2 = ByteBuffer.wrap(bArr3, 0, 2);
                                                    wrap2.order(ByteOrder.LITTLE_ENDIAN);
                                                    wrap2.putShort(s2);
                                                    c05720en2.A01.write(bArr3);
                                                    i3++;
                                                } while (i3 < length2);
                                            }
                                        } catch (IOException e2) {
                                            Log.e("MicDataLogger", e2.getMessage(), e2);
                                        }
                                    }
                                    return false;
                                }
                            });
                        }
                    }
                }
                if (C0LX.A01.A3m(2) && (System.currentTimeMillis() - ((AbstractC06110fu) c05740ep).A01 > 10000 || (sArr.length > 1 && ((s = sArr[0]) > 10 || s < -10)))) {
                    ((AbstractC06110fu) c05740ep).A01 = System.currentTimeMillis();
                    String A07 = AnonymousClass002.A07(c05740ep.A03(), ": ", "readPcmData");
                    String str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
                    int i3 = 0;
                    do {
                        length = sArr.length;
                        if (i3 >= length) {
                            break;
                        }
                        str2 = AnonymousClass002.A02(str2, String.format("%6s", AnonymousClass002.A01(OacrConstants.AUTO_SPEECH_DOMAIN, sArr[i3])));
                        i3++;
                    } while (i3 < 5);
                    StringBuilder A0N = AnonymousClass000.A0N(A07);
                    A0N.append("[");
                    A0N.append(length << 1);
                    A0N.append(" bytes]:\t");
                    Log.v("AudioSource", AnonymousClass000.A0G(str2, A0N));
                }
            } else {
                byte[] bArr3 = this.A00;
                int read2 = (int) (read(bArr3, 0, bArr3.length) / 2.0f);
                sArr = new short[read2];
                for (int i4 = 0; i4 < read2; i4++) {
                    ByteBuffer wrap2 = ByteBuffer.wrap(bArr3, i4 << 1, 2);
                    wrap2.order(ByteOrder.LITTLE_ENDIAN);
                    sArr[i4] = wrap2.getShort();
                }
            }
            throw C0S9.A0P(str);
        }
        C05640ee c05640ee = (C05640ee) this;
        boolean z = false;
        sArr = new short[0];
        synchronized (c05640ee) {
            AbstractC06110fu abstractC06110fu2 = c05640ee.A00;
            if (abstractC06110fu2 != null) {
                if (abstractC06110fu2.A06()) {
                    sArr = c05640ee.A00.A07();
                } else {
                    z = true;
                }
            }
        }
        if (z) {
            c05640ee.close();
            c05640ee.A04();
            return sArr;
        }
        return sArr;
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }
}
