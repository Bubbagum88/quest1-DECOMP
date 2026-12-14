package X;

import android.os.Process;
import android.os.SystemClock;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Set;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0UK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0UK {
    public final Set A02 = C0S9.A0n();
    public boolean A00 = true;
    public final QuickPerformanceLogger A01 = C09640pe.A00;

    public final int A00() {
        return this instanceof C0UN ? 50790402 : 50790404;
    }

    public final void A01() {
        String str;
        str = "warm";
        if (this.A00) {
            str = SystemClock.uptimeMillis() - Process.getStartUptimeMillis() < TimeUnit.SECONDS.toMillis(10L) ? "cold" : "warm";
            this.A00 = false;
        }
        this.A01.markerAnnotate(A00(), "start_type", str);
    }

    public final void A02(String str) {
        Set set = this.A02;
        C0Uj c0Uj = C0Uj.INTERACTION_STARTED;
        if (C04420bS.A02(set, c0Uj)) {
            A03((short) 2);
        }
        C04420bS.A00(set, c0Uj);
        C0Uj c0Uj2 = C0Uj.ALREADY_LOGGED_ATTENTION_SYSTEM;
        C04420bS.A01(set, c0Uj2, c0Uj2);
        QuickPerformanceLogger quickPerformanceLogger = this.A01;
        int A00 = A00();
        quickPerformanceLogger.markerStart(A00);
        quickPerformanceLogger.markerAnnotate(A00, "assistant_app_version", C05310dj.A00);
        C0LX.A0B(Integer.valueOf(A00), str, "OculusAssistantAbstractVoiceLatencyLogger", "startMarker %d %s");
        quickPerformanceLogger.markerAnnotate(A00, "reason", str);
    }

    public void A03(short s) {
        int A00 = A00();
        C0LX.A0D(Integer.valueOf(A00), "OculusAssistantAbstractVoiceLatencyLogger", "endInteraction %d");
        Set set = this.A02;
        C0Uj c0Uj = C0Uj.INTERACTION_STARTED;
        if (C04420bS.A02(set, c0Uj)) {
            C04420bS.A01(set, c0Uj);
            this.A01.markerEnd(A00, s);
        }
    }
}
