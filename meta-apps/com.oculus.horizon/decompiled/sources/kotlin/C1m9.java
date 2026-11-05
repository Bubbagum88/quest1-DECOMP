package kotlin;

import android.media.AudioRecord;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import org.webrtc.voiceengine.WebRtcAudioUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1m9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1m9 {
    public static String A00;
    public static List<int[]> A01;
    public static final int[] A02 = {8000, 11025, WebRtcAudioUtils.DEFAULT_SAMPLE_RATE_HZ, 22050, 32000, 37800, 44056, 44100, 47250, 48000, 50000, 50400, 88200, 96000, 176400, 192000, 352800, 2822400, 5644800};
    public static final short[] A04 = {3, 2, 4};
    public static final short[] A03 = {16, 12};

    public static String A00(List<int[]> list) {
        String str = A00;
        if (str != null) {
            return str;
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (int[] iArr : list) {
            sbA0b.append("(");
            sbA0b.append(iArr[0]);
            sbA0b.append(",");
            sbA0b.append(iArr[1]);
            sbA0b.append(",");
            sbA0b.append(iArr[2]);
            sbA0b.append(");");
        }
        String string = sbA0b.toString();
        A00 = string;
        return string;
    }

    public static List<int[]> A01() {
        if (A01 == null) {
            A01 = AnonymousClass000.A0j();
            for (short s : A03) {
                for (short s2 : A04) {
                    for (int i : A02) {
                        if (AudioRecord.getMinBufferSize(i, s, s2) >= 0) {
                            A01.add(new int[]{i, s, s2});
                        }
                    }
                }
            }
        }
        return A01;
    }
}
