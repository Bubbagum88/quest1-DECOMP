package kotlin;

import android.os.Handler;
import androidx.annotation.MainThread;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2wq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13962wq extends AbstractC14202xJ {
    public final Object A03 = C1Gd.A0e();
    public final Runnable A04 = new Runnable() { // from class: X.2x6
        public static final String __redex_internal_original_name = "DeferredReleaserConcurrentImpl$1";

        @Override // java.lang.Runnable
        @MainThread
        public final void run() {
            C13962wq c13962wq = C13962wq.this;
            synchronized (c13962wq.A03) {
                ArrayList<InterfaceC14282xR> arrayList = c13962wq.A01;
                c13962wq.A01 = c13962wq.A00;
                c13962wq.A00 = arrayList;
            }
            int i = 0;
            int size = c13962wq.A01.size();
            while (true) {
                ArrayList<InterfaceC14282xR> arrayList2 = c13962wq.A01;
                if (i >= size) {
                    arrayList2.clear();
                    return;
                } else {
                    arrayList2.get(i).A7m();
                    i++;
                }
            }
        }
    };
    public ArrayList<InterfaceC14282xR> A00 = AnonymousClass001.A0m();
    public ArrayList<InterfaceC14282xR> A01 = AnonymousClass001.A0m();
    public final Handler A02 = C1Gc.A0K();
}
