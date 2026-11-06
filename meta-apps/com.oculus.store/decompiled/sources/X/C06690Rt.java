package X;

import java.io.IOException;

/* renamed from: X.0Rt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06690Rt extends IOException {
    public final boolean contentIsMalformed;
    public final int dataType;

    public C06690Rt(String str, Throwable th, int i, boolean z) {
        super(str, th);
        this.contentIsMalformed = z;
        this.dataType = i;
    }

    public static C06690Rt A00(String str) {
        return new C06690Rt(str, null, 1, true);
    }

    public static C06690Rt A01(String str) {
        return new C06690Rt(str, null, 1, false);
    }

    public static C06690Rt A02(String str, Throwable th) {
        return new C06690Rt(str, th, 4, true);
    }

    public static C06690Rt A03(String str, Throwable th) {
        return new C06690Rt(str, th, 1, true);
    }

    @Override // java.lang.Throwable
    public final String getMessage() {
        String message = super.getMessage();
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(message != null ? AbstractC10410d4.A0G(message, " ") : "");
        sbA0l.append("{contentIsMalformed=");
        sbA0l.append(this.contentIsMalformed);
        sbA0l.append(", dataType=");
        sbA0l.append(this.dataType);
        return AnonymousClass002.A0t(sbA0l);
    }
}
