package kotlin;

import java.io.IOException;
import java.io.StringWriter;

/* loaded from: classes2.dex */
public abstract class i7 {
    public final String toString() {
        try {
            StringWriter stringWriter = new StringWriter();
            C0222ed c0222ed = new C0222ed(stringWriter);
            c0222ed.A02 = true;
            hS.A0F.A04(c0222ed, this);
            return stringWriter.toString();
        } catch (IOException e) {
            throw C0122Wf.A07(e);
        }
    }
}
