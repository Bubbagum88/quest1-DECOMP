package X;

import java.io.FilterOutputStream;
import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.1KJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KJ extends C1KE {
    public long A00;
    public final C1Kn A01;
    public final C1KE A02;

    public C1KJ(C1Kn c1Kn, C1KE c1ke) {
        this.A02 = c1ke;
        this.A01 = c1Kn;
    }

    @Override // X.C1KE
    public final long A02() {
        long j = this.A00;
        if (j != 0) {
            return j;
        }
        long jA02 = this.A02.A02();
        this.A00 = jA02;
        return jA02;
    }

    @Override // X.C1KE
    public final C12470gv A03() {
        return this.A02.A03();
    }

    @Override // X.C1KE
    public final void A04(C1KI c1ki) {
        C12060fs.A0P(c1ki, 0);
        final OutputStream outputStreamAIS = c1ki.AIS();
        C26091Mg c26091Mg = new C26091Mg(new C26231Mu(new FilterOutputStream(outputStreamAIS) { // from class: X.1KM
            public long A00;

            @Override // java.io.FilterOutputStream, java.io.OutputStream
            public final void write(int i) throws IOException {
                super.write(i);
                long j = this.A00 + 1;
                this.A00 = j;
                C1KJ c1kj = this.A01;
                long jA02 = c1kj.A02();
                c1kj.A01.AGO(j, jA02, j == jA02);
            }

            @Override // java.io.FilterOutputStream, java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) throws IOException {
                C12060fs.A0P(bArr, 0);
                super.write(bArr, i, i2);
                long j = this.A00 + i2;
                this.A00 = j;
                C1KJ c1kj = this.A01;
                long jA02 = c1kj.A02();
                C1Kn c1Kn = c1kj.A01;
                boolean z = false;
                if (j == jA02) {
                    z = true;
                }
                c1Kn.AGO(j, jA02, z);
            }
        }, new C1N0()));
        A02();
        this.A02.A04(c26091Mg);
        c26091Mg.flush();
    }
}
