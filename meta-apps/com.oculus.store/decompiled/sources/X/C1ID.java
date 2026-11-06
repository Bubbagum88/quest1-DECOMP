package X;

import android.os.AsyncTask;
import java.util.concurrent.Executor;

/* renamed from: X.1ID, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1ID<Params, Progress> extends AsyncTask<Params, Progress, Void> {
    public static final Executor A01;
    public final C1IG A00;

    static {
        Executor executor = AsyncTask.THREAD_POOL_EXECUTOR;
        C12060fs.A0M(executor);
        A01 = executor;
    }

    public C1ID(C1H7 c1h7) {
        C1IG c1hx = c1h7.A00;
        if (c1hx == null) {
            c1hx = new C1HX(c1h7);
            c1h7.A00 = c1hx;
        }
        this.A00 = c1hx;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0047 A[Catch: RuntimeException -> 0x01e2, TryCatch #0 {RuntimeException -> 0x01e2, blocks: (B:3:0x0004, B:5:0x000d, B:7:0x0022, B:9:0x0028, B:11:0x002e, B:13:0x0034, B:16:0x0043, B:17:0x0047, B:19:0x004f, B:21:0x0057, B:24:0x0062, B:25:0x0065, B:26:0x006c, B:28:0x007a, B:29:0x0083, B:31:0x008f, B:33:0x00a3, B:34:0x00b2, B:36:0x0133, B:37:0x0140, B:39:0x014a, B:40:0x016a, B:42:0x0176, B:52:0x018e, B:58:0x01a3, B:59:0x01d4), top: B:64:0x0004 }] */
    @Override // android.os.AsyncTask
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Void doInBackground(java.lang.Object[] r11) {
        /*
            Method dump skipped, instructions count: 490
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1ID.doInBackground(java.lang.Object[]):java.lang.Object");
    }
}
