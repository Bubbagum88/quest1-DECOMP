package X;

import java.io.PrintWriter;
import java.io.StringWriter;
import org.webrtc.voiceengine.WebRtcAudioUtils;

/* renamed from: X.0LO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LO {
    public static PrintWriter A00;
    public static StringWriter A01;

    static {
        StringWriter stringWriter = new StringWriter(WebRtcAudioUtils.DEFAULT_SAMPLE_RATE_HZ);
        A01 = stringWriter;
        A00 = new PrintWriter(stringWriter);
    }

    public static String A00(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.close();
        return stringWriter.toString();
    }
}
