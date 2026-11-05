package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vQ implements InterfaceC09651wa {
    public C09641vz A00 = new C09641vz();
    public C1vV A01;

    public C1vQ(C1lf c1lf, Integer num) {
        int i = 10000;
        int i2 = 200;
        int iBitCount = Integer.bitCount(16);
        if (c1lf != null) {
            i = (int) 10000;
            i2 = (int) 200;
        }
        this.A01 = new C1vV(iBitCount, i, i2);
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1vQ c1vQ = (C1vQ) obj;
            if (!this.A00.equals(c1vQ.A00) || !this.A01.equals(c1vQ.A01)) {
                return false;
            }
        }
        return true;
    }

    public final Map<String, String> A00() {
        C1vV c1vV = this.A01;
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("AudioEncoderConfig.bitRate", "64000");
        mapA0l.put("AudioEncoderConfig.sampleRate", String.valueOf(48000));
        mapA0l.put("AudioEncoderConfig.channelCount", String.valueOf(c1vV.A00));
        mapA0l.put("AudioEncoderConfig.bufferSize", "409600");
        mapA0l.put("AudioEncoderConfig.pcmEncoding", "2");
        mapA0l.put("AudioEncoderConfig.dequeueInputBufferTimeoutMs", "100");
        mapA0l.put("AudioEncoderConfig.endOfStreamDequeueOutputBufferTimeoutUs", String.valueOf(c1vV.A01));
        mapA0l.put("AudioEncoderConfig.maxTryAgainLaterRetries", String.valueOf(c1vV.A02));
        HashMap mapA0l2 = AnonymousClass000.A0l();
        mapA0l2.put("AudioRecorderConfig.channelType", "16");
        mapA0l2.put("AudioRecorderConfig.encoding", "2");
        mapA0l2.put("AudioRecorderConfig.sampleRateHz", String.valueOf(48000));
        mapA0l2.put("AudioRecorderConfig.readBufferSizeInBytes", "409600");
        HashMap mapA0q = C08540qd.A0q(mapA0l.size() + mapA0l2.size());
        mapA0q.putAll(mapA0l2);
        mapA0q.putAll(mapA0l);
        return mapA0q;
    }

    @Override // kotlin.InterfaceC09651wa
    public final C1w3 A3n() {
        return C1w3.AUDIO;
    }

    public final int hashCode() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.A00;
        objArrA1Z[1] = this.A01;
        return Arrays.hashCode(objArrA1Z);
    }
}
