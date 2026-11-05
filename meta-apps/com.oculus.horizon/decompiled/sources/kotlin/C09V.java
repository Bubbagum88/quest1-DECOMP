package kotlin;

import java.io.IOException;
import java.io.StringWriter;

/* renamed from: X.09V, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09V {
    public final C0K4 A02() {
        if (this instanceof C0K4) {
            return (C0K4) this;
        }
        throw AnonymousClass000.A0J(AnonymousClass000.A0T("Not a JSON Object: ", this));
    }

    public final String toString() {
        try {
            StringWriter stringWriter = new StringWriter();
            C03Y c03y = new C03Y(stringWriter);
            c03y.A02 = true;
            C003403y.A0F.A03(c03y, this);
            return stringWriter.toString();
        } catch (IOException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public String A03() {
        throw new UnsupportedOperationException(AnonymousClass000.A0P(this));
    }
}
