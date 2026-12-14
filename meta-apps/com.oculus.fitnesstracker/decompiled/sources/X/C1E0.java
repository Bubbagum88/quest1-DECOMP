package X;

import java.io.IOException;

/* renamed from: X.1E0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1E0 extends IOException {
    public static final long serialVersionUID = -1616151763072450476L;
    public C1EM unfinishedMessage;

    public static C1E0 A00() {
        return new C1E0("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
    }

    public static C1E0 A01(String str) {
        return new C1E0(str);
    }

    public C1E0(String str) {
        super(str);
        this.unfinishedMessage = null;
    }
}
