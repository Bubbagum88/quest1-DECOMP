package kotlin;

import java.io.IOException;
import java.io.StringWriter;

/* renamed from: X.075, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass075 {
    public final C04710nj A02() {
        if (this instanceof C04710nj) {
            return (C04710nj) this;
        }
        throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Not a JSON Object: ", this));
    }

    public final String toString() {
        try {
            StringWriter stringWriter = new StringWriter();
            C0CB c0cb = new C0CB(stringWriter);
            c0cb.A02 = true;
            C01130Bj.A0F.A04(c0cb, this);
            return stringWriter.toString();
        } catch (IOException e) {
            throw AnonymousClass001.A0L(e);
        }
    }
}
