package X;

import okhttp3.internal.ws.RealWebSocket;

/* renamed from: X.115, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass115 {
    public static final int A00;
    public static volatile C139110j A01;

    static {
        int A0G = (int) C06910gm.A0G();
        int i = A0G >> 1;
        if (A0G > RealWebSocket.MAX_QUEUE_SIZE) {
            i = (A0G >> 2) * 3;
        }
        A00 = i;
    }
}
