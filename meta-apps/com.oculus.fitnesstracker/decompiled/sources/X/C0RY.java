package X;

import android.content.Context;
import android.util.Log;
import java.io.File;

/* renamed from: X.0RY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RY implements C0KR {
    public File A00;
    public Integer A01 = AnonymousClass003.A00;
    public String A02;
    public C0KP A03;
    public volatile boolean A04;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00bb, code lost:
    
        if (r3.renameTo(r2) == false) goto L17;
     */
    /* JADX WARN: Removed duplicated region for block: B:33:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0146  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0062 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0013  */
    @Override // X.C0KR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0KP A2y() {
        /*
            Method dump skipped, instructions count: 374
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0RY.A2y():X.0KP");
    }

    public C0RY(Context context) {
        File A0E = AnonymousClass001.A0E(context.getFilesDir(), "profilo");
        this.A00 = A0E;
        if (A0E.exists() || this.A00.mkdir()) {
            return;
        }
        this.A03 = C0RZ.A00;
        Log.w("Profilo/ProfiloConfigProvider", AnonymousClass000.A0P(this.A00.getName(), AnonymousClass000.A0g("Failed to mkdir ")));
    }
}
