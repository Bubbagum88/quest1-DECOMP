package X;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03230Dv {
    public final String A00;

    public C03230Dv(String str) {
        this.A00 = str;
    }

    public final void A00(List<String> list) throws Throwable {
        BufferedWriter bufferedWriter;
        BufferedWriter bufferedWriter2 = null;
        try {
            try {
                try {
                    String str = this.A00;
                    AnonymousClass002.A16(AnonymousClass000.A0S(str));
                    File file = new File(str, "vps_network_info_store");
                    if (!file.exists()) {
                        file.createNewFile();
                    }
                    bufferedWriter = new BufferedWriter(new FileWriter(file));
                } catch (IOException | NullPointerException | SecurityException unused) {
                }
            } catch (Throwable th) {
                th = th;
                if (bufferedWriter2 != null) {
                }
                throw th;
            }
            try {
                Iterator<String> it = list.iterator();
                while (it.hasNext()) {
                    bufferedWriter.write(AbstractC10410d4.A0G(AnonymousClass001.A0k(it), "\n"));
                }
                bufferedWriter.flush();
                bufferedWriter.close();
            } catch (IOException | NullPointerException | SecurityException unused2) {
                bufferedWriter2 = bufferedWriter;
                C03090Dg c03090Dg = C03090Dg.A08;
                if (bufferedWriter2 != null) {
                    bufferedWriter2.close();
                }
            } catch (Throwable th2) {
                th = th2;
                bufferedWriter2 = bufferedWriter;
                try {
                    bufferedWriter2.close();
                    throw th;
                } catch (IOException unused3) {
                    C03090Dg c03090Dg2 = C03090Dg.A08;
                    throw th;
                }
            }
        } catch (IOException unused4) {
            C03090Dg c03090Dg3 = C03090Dg.A08;
        }
    }
}
