package X;

import java.io.IOException;
import java.io.Writer;

/* renamed from: X.17R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17R {
    public boolean A00;
    public boolean A01;
    public final Writer A02;

    public C17R(Writer writer) {
        this.A02 = writer;
    }

    public static void A00(C17R c17r) {
        Writer writer;
        int i;
        if (c17r.A00) {
            writer = c17r.A02;
            i = 44;
        } else {
            c17r.A00 = true;
            writer = c17r.A02;
            i = 123;
        }
        writer.write(i);
    }

    public final void A01(C17S c17s) throws IOException {
        Writer writer;
        if (this.A01) {
            writer = this.A02;
            writer.write(44);
        } else {
            A00(this);
            writer = this.A02;
            writer.write("\"data\":[");
            this.A01 = true;
        }
        AbstractC16150o7.A04(writer, "Writer is null!");
        AbstractC16150o7.A04(c17s.A02, "No encoder set, please call setEncoder() first!");
        c17s.A02.A05(c17s, writer);
    }
}
