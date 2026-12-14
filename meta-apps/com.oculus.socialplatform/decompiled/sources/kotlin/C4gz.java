package kotlin;

import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.4gz, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4gz {
    public C4h0 A00;
    public C4h2 A01;
    public final /* synthetic */ C4h0 A02;

    public C4gz(C4h0 c4h0, C4h0 c4h02) {
        this.A02 = c4h0;
        this.A00 = c4h02;
    }

    public final String toString() {
        String str = "[ ";
        if (this.A01 != null) {
            int i = 0;
            do {
                StringBuilder A0i = AnonymousClass001.A0i(str);
                A0i.append(this.A01.A0A[i]);
                str = AnonymousClass001.A0Z(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, A0i);
                i++;
            } while (i < 9);
        }
        StringBuilder A0i2 = AnonymousClass001.A0i(str);
        A0i2.append("] ");
        A0i2.append(this.A01);
        return A0i2.toString();
    }
}
