package X;

import java.io.IOException;
import java.io.StringWriter;

/* renamed from: X.11i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC129911i {
    public final String toString() {
        try {
            StringWriter stringWriter = new StringWriter();
            C11V c11v = new C11V(stringWriter);
            c11v.A02 = true;
            C130411n.A0F.A02(c11v, this);
            return stringWriter.toString();
        } catch (IOException e) {
            throw C0SA.A0F(e);
        }
    }
}
