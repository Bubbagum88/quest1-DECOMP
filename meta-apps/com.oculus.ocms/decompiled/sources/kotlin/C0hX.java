package kotlin;

import java.io.IOException;
import java.io.StringWriter;

/* renamed from: X.0hX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0hX {
    public final C0Q9 A02() {
        if (this instanceof C0Q9) {
            return (C0Q9) this;
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0P("Not a JSON Object: ", this));
    }

    public final String toString() {
        try {
            StringWriter stringWriter = new StringWriter();
            C03440go c03440go = new C03440go(stringWriter);
            c03440go.A04 = true;
            C03490gu.A0F.A03(c03440go, this);
            return stringWriter.toString();
        } catch (IOException e) {
            throw AnonymousClass000.A0F(e);
        }
    }
}
