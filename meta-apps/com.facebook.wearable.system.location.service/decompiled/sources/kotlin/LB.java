package kotlin;

import java.io.IOException;

/* loaded from: classes.dex */
public class LB extends IOException {
    public static final long serialVersionUID = -1616151763072450476L;
    public C8I unfinishedMessage;

    public static LB A00() {
        return new LB("While parsing a protocol message, the input ended unexpectedly in the middle of a field.  This could mean either that the input has been truncated or that an embedded message misreported its own length.");
    }

    public static LB A01(String str) {
        return new LB(str);
    }

    public LB(String str) {
        super(str);
        this.unfinishedMessage = null;
    }
}
