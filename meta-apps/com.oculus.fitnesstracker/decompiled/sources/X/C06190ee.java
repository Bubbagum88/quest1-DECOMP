package X;

import com.facebook.react.animated.NativeAnimatedModule;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.0ee, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06190ee {
    public final /* synthetic */ NativeAnimatedModule A02;
    public final Queue A01 = new ConcurrentLinkedQueue();
    public AbstractC06200ef A00 = null;

    public /* synthetic */ C06190ee(NativeAnimatedModule nativeAnimatedModule) {
        this.A02 = nativeAnimatedModule;
    }

    public final void A00(C03240Qt c03240Qt, long j) {
        Queue queue = this.A01;
        if (queue.isEmpty() && this.A00 == null) {
            return;
        }
        ArrayList A0i = AnonymousClass000.A0i();
        while (true) {
            AbstractC06200ef abstractC06200ef = this.A00;
            if (abstractC06200ef != null) {
                if (abstractC06200ef.A00 > j) {
                    break;
                }
                A0i.add(abstractC06200ef);
                this.A00 = null;
            }
            AbstractC06200ef abstractC06200ef2 = (AbstractC06200ef) queue.poll();
            if (abstractC06200ef2 == null) {
                break;
            }
            if (abstractC06200ef2.A00 > j) {
                this.A00 = abstractC06200ef2;
                break;
            }
            A0i.add(abstractC06200ef2);
        }
        Iterator it = A0i.iterator();
        while (it.hasNext()) {
            ((AbstractC06200ef) it.next()).A00(c03240Qt);
        }
    }
}
