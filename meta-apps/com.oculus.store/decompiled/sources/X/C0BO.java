package X;

import java.util.TreeSet;

/* renamed from: X.0BO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BO implements C0CV {
    public long A00;
    public final long A01;
    public final TreeSet<C0IX> A02 = new TreeSet<>(new C52462ft(22));

    public C0BO(long j) {
        this.A01 = j;
    }

    private void A00(C0BE c0be, long j) {
        C09W.A01("evictCache");
        while (this.A00 + j > this.A01) {
            TreeSet<C0IX> treeSet = this.A02;
            if (treeSet.isEmpty()) {
                break;
            } else {
                c0be.AKU(treeSet.first());
            }
        }
        C09W.A00();
    }

    @Override // X.C0CV
    public final void ADb() {
    }

    @Override // X.C0CV
    public final void AED(int i, int i2, String str, String str2) {
    }

    @Override // X.C0CW
    public final synchronized void AHD(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(c0ix, 1);
        this.A02.add(c0ix);
        this.A00 += c0ix.A03;
        A00(c0be, 0L);
    }

    @Override // X.C0CW
    public final synchronized void AHE(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(c0ix, 1);
        this.A02.remove(c0ix);
        this.A00 -= c0ix.A03;
    }

    @Override // X.C0CW
    public final synchronized void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(c0ix, 1);
        C12060fs.A0P(c0ix2, 2);
        C12060fs.A0P(num, 3);
        AHE(c0be, c0ix);
        AHD(c0be, c0ix2);
    }

    @Override // X.C0CV
    public final synchronized void AHH(C0BE c0be, String str, long j, long j2) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(str, 1);
        if (j2 != -1) {
            A00(c0be, j2);
        }
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return true;
    }

    @Override // X.C0CV
    public final /* synthetic */ void ALY(String str) {
    }
}
