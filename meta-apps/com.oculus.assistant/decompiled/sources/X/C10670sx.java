package X;

import android.content.Context;
import android.os.Looper;
import com.facebook.papaya.client.ICallback;
import com.facebook.papaya.client.PapayaJNI;
import com.facebook.papaya.client.engine.IEngineFactory;
import com.facebook.papaya.log.LogSink;
import com.google.common.base.Preconditions;
import java.util.Map;

/* renamed from: X.0sx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10670sx {
    public boolean A00 = false;
    public final Context A01;
    public final ICallback A02;
    public final C10710t2 A03;
    public final LogSink A04;

    public final synchronized void A00() {
        Preconditions.checkState(C0SA.A0j(Looper.myLooper(), Looper.getMainLooper()));
        if (!this.A00) {
            C10710t2 c10710t2 = this.A03;
            PapayaJNI.initialize("assistant", this.A01, c10710t2.A00, null, null, null, null, c10710t2.A04, c10710t2.A05, c10710t2.A01.A00());
            C01U it = c10710t2.A03.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(it);
                PapayaJNI.nativeRegisterEngine(C0S9.A0k(A0W), (IEngineFactory) A0W.getValue());
            }
            PapayaJNI.addLogSink("global_log_sink", c10710t2.A02, this.A04);
            PapayaJNI.nativeSetCallback(this.A02);
            C0LX.A04(C10670sx.class, "Initialized Papaya client runtime");
            this.A00 = true;
        }
    }

    public C10670sx(Context context, ICallback iCallback, C10710t2 c10710t2, LogSink logSink) {
        this.A01 = context;
        this.A03 = c10710t2;
        this.A04 = logSink;
        this.A02 = iCallback;
    }
}
