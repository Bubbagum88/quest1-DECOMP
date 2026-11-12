package X;

import android.content.Context;
import java.io.File;

/* renamed from: X.11k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C221611k {
    public final int A00;
    public final File A01;
    public final File A02;
    public final C222711y A03;

    public C221611k(Context context) {
        C12060fs.A0P(context, 0);
        C16300oQ c16300oQ = C16300oQ.A01;
        if (c16300oQ == null) {
            Context applicationContext = context.getApplicationContext();
            C12060fs.A0L(applicationContext);
            c16300oQ = new C16300oQ(applicationContext);
            C16300oQ.A01 = c16300oQ;
        }
        this.A02 = c16300oQ.A01(AbstractC221811m.A00);
        C16300oQ c16300oQ2 = C16300oQ.A01;
        if (c16300oQ2 == null) {
            Context applicationContext2 = context.getApplicationContext();
            C12060fs.A0L(applicationContext2);
            c16300oQ2 = new C16300oQ(applicationContext2);
            C16300oQ.A01 = c16300oQ2;
        }
        this.A01 = c16300oQ2.A01(AbstractC221711l.A00);
        C222711y c222711yA00 = C12u.A00(context);
        this.A03 = c222711yA00;
        this.A00 = c222711yA00.A02.A07("native_version_override", c222711yA00.A00);
    }

    public final File A00() {
        String str = File.separator;
        File file = new File(this.A02, AbstractC10410d4.A0Y("developer", str, "updates", str, "ota_info.json"));
        if (file.isFile()) {
            return file;
        }
        return null;
    }

    public final File A01(int i) {
        StringBuilder sb = new StringBuilder("updates");
        String str = File.separator;
        sb.append(str);
        sb.append(this.A00);
        sb.append(str);
        sb.append(i);
        return new File(this.A02, sb.toString());
    }

    public final boolean A02(int i) {
        File file = new File(A01(i), "main.jsbundle");
        return (file.exists() && file.isFile()) || A00() != null;
    }
}
