package kotlin;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* loaded from: classes2.dex */
public final class NC {

    @Nullable
    public static InterfaceC0150Na A00;
    public static final NG<Object> A01;
    public static final InterfaceC0150Na A02;
    public static final InterfaceC0150Na A03 = new C0152Nc();

    static {
        NQ nq = new NQ();
        A02 = nq;
        A01 = new NN(nq);
    }

    public static synchronized InterfaceC0150Na A00() {
        InterfaceC0150Na interfaceC0150Na;
        synchronized (NC.class) {
            interfaceC0150Na = A00;
            if (interfaceC0150Na == null) {
                throw new IllegalStateException();
            }
        }
        return interfaceC0150Na;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0088 A[Catch: IOException | IllegalArgumentException -> 0x00c1, all -> 0x013b, TRY_LEAVE, TryCatch #2 {IOException | IllegalArgumentException -> 0x00c1, blocks: (B:11:0x0028, B:13:0x0033, B:38:0x0037, B:40:0x0042, B:42:0x004a, B:43:0x004f, B:44:0x00a9, B:44:0x00a9, B:45:0x0052, B:53:0x00ac, B:53:0x00ac, B:54:0x00b1, B:54:0x00b1, B:56:0x007b, B:57:0x0080, B:60:0x00a3, B:60:0x00a3, B:61:0x0088, B:63:0x008d, B:63:0x008d, B:66:0x00b3, B:66:0x00b3, B:67:0x00ba, B:67:0x00ba, B:68:0x0067, B:70:0x006d, B:74:0x00bb, B:74:0x00bb, B:75:0x00c0, B:75:0x00c0), top: B:10:0x0028, outer: #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A01(android.content.Context r18) {
        /*
            Method dump skipped, instructions count: 345
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.NC.A01(android.content.Context):void");
    }
}
