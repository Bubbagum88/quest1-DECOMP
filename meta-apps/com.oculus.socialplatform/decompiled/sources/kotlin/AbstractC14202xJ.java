package kotlin;

import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2xJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14202xJ {

    @Nullable
    public static AbstractC14202xJ A00;

    public final void A00(InterfaceC14282xR interfaceC14282xR) {
        C13962wq c13962wq = (C13962wq) this;
        synchronized (c13962wq.A03) {
            c13962wq.A00.remove(interfaceC14282xR);
        }
    }

    public final void A01(InterfaceC14282xR interfaceC14282xR) {
        C13962wq c13962wq = (C13962wq) this;
        if (Looper.getMainLooper().getThread() != Thread.currentThread()) {
            interfaceC14282xR.A7m();
            return;
        }
        synchronized (c13962wq.A03) {
            if (c13962wq.A00.contains(interfaceC14282xR)) {
                return;
            }
            ArrayList<InterfaceC14282xR> arrayList = c13962wq.A00;
            arrayList.add(interfaceC14282xR);
            boolean A1W = C1Gc.A1W(arrayList.size());
            if (A1W) {
                c13962wq.A02.post(c13962wq.A04);
            }
        }
    }
}
