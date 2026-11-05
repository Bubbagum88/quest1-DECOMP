package kotlin;

import android.annotation.TargetApi;
import android.os.Handler;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.capture.VideoCapture;
import java.util.concurrent.atomic.AtomicBoolean;

@RequiresApi(18)
@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1bV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bV implements C1Yr {
    public final Handler A00;
    public final Handler A01;
    public final C1gQ A02;
    public final C1Ys A03;
    public final C1vX A04;
    public final AtomicBoolean A05;
    public final AtomicBoolean A06;

    public static String A00(int i) {
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? "Unknown message" : "MSG_RELEASE" : "MSG_STOP_RECORDING" : "MSG_PREPARE_AND_START_RECORDING" : "MSG_START_RECORDING" : "MSG_PREPARE";
    }

    @Override // kotlin.C1Yr
    public final void A8J(boolean z) {
        Handler handler = this.A00;
        if (handler.hasMessages(5)) {
            return;
        }
        handler.removeCallbacksAndMessages(null);
        this.A06.set(true);
        C1Ys c1Ys = this.A03;
        hashCode();
        C08540qd.A1C((VideoCapture.AnonymousClass4) c1Ys, null);
        handler.sendMessage(handler.obtainMessage(4, C08540qd.A1Z()));
    }

    public C1bV(C1gQ c1gQ, C1Ys c1Ys, C1vX c1vX) {
        this.A04 = c1vX;
        this.A03 = c1Ys;
        this.A02 = c1gQ;
        C1gP c1gP = C1gP.A02;
        Handler handlerA00 = C1gP.A00(null, c1gP, "RecordingThread");
        this.A01 = handlerA00;
        this.A04.A01 = handlerA00;
        this.A00 = C1gP.A00(new C1bW(handlerA00, this.A03, this), c1gP, "RecordingControllerMessageThread");
        this.A06 = new AtomicBoolean(false);
        this.A05 = new AtomicBoolean(false);
    }
}
