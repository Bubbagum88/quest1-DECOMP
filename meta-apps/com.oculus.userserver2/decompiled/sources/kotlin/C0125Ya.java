package kotlin;

import java.util.ArrayDeque;
import java.util.Deque;
import okhttp3.RealCall;

/* renamed from: X.Ya, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0125Ya {
    public final Deque<RealCall.AsyncCall> A00 = new ArrayDeque();
    public final Deque<RealCall.AsyncCall> A01 = new ArrayDeque();
    public final Deque<Yp> A02 = new ArrayDeque();

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/util/Deque<TT;>;TT;Z)V */
    public static void A00(Object obj, Deque deque, C0125Ya c0125Ya) {
        synchronized (c0125Ya) {
            if (!deque.remove(obj)) {
                throw C0122Wf.A07("Call wasn't in-flight!");
            }
            try {
                c0125Ya.A01.size();
                c0125Ya.A02.size();
            } catch (Throwable th) {
            }
        }
    }
}
