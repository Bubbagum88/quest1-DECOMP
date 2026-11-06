package X;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0BA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BA implements C0BZ {
    public List<? extends C0BZ> A00 = new ArrayList();
    public final C0D8 A01 = new Object(this) { // from class: X.0D8
        public final C0BA A00;

        {
            this.A00 = this;
        }
    };
    public final boolean A02;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0D8] */
    public C0BA(boolean z) {
        this.A02 = z;
    }

    public final void A00(List<? extends C0BZ> list) {
        ArrayList arrayList = new ArrayList();
        for (C0BZ c0bz : list) {
            if (c0bz != null) {
                arrayList.add(c0bz);
            }
        }
        this.A00 = arrayList;
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
        C12060fs.A0P(c0cr, 0);
        C12060fs.A0P(c0cp, 1);
        if (this.A02) {
            Iterator<? extends C0BZ> it = this.A00.iterator();
            while (it.hasNext()) {
                it.next().ADa(c0cr, c0cp, i, z);
            }
        } else {
            synchronized (this) {
                Iterator<? extends C0BZ> it2 = this.A00.iterator();
                while (it2.hasNext()) {
                    it2.next().ADa(c0cr, c0cp, i, z);
                }
            }
        }
    }

    @Override // X.C0BZ
    public final void AEZ(C08f c08f, long j, long j2, long j3) {
        C12060fs.A0P(c08f, 0);
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().AEZ(c08f, j, j2, j3);
        }
    }

    @Override // X.C0BZ
    public final void AEa(long j, long j2) {
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().AEa(j, j2);
        }
    }

    @Override // X.C0BZ
    public final void AGR() {
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().AGR();
        }
    }

    @Override // X.C0BZ
    public final void AHi() {
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().AHi();
        }
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        C12060fs.A0P(c0cr, 0);
        C12060fs.A0P(c0cp, 1);
        if (this.A02) {
            Iterator<? extends C0BZ> it = this.A00.iterator();
            while (it.hasNext()) {
                it.next().AHj(c0cr, c0cp, z);
            }
        } else {
            synchronized (this) {
                Iterator<? extends C0BZ> it2 = this.A00.iterator();
                while (it2.hasNext()) {
                    it2.next().AHj(c0cr, c0cp, z);
                }
            }
        }
    }

    @Override // X.C0BZ
    public final void AHk(IOException iOException) {
        C12060fs.A0P(iOException, 0);
        if (this.A02) {
            Iterator<? extends C0BZ> it = this.A00.iterator();
            while (it.hasNext()) {
                it.next().AHk(iOException);
            }
        } else {
            synchronized (this) {
                Iterator<? extends C0BZ> it2 = this.A00.iterator();
                while (it2.hasNext()) {
                    it2.next().AHk(iOException);
                }
            }
        }
    }

    @Override // X.C0DD
    public final void AHl(String str, Object obj) {
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().AHl(str, obj);
        }
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void AHn(C0CP c0cp, C08f c08f) {
        C12060fs.A0P(c0cp, 0);
        C12060fs.A0P(c08f, 1);
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().AHn(c0cp, c08f);
        }
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
        C12060fs.A0P(c0cr, 0);
        C12060fs.A0P(c0cp, 1);
        if (this.A02) {
            Iterator<? extends C0BZ> it = this.A00.iterator();
            while (it.hasNext()) {
                it.next().AHo(c0cr, c0cp, z);
            }
        } else {
            synchronized (this) {
                Iterator<? extends C0BZ> it2 = this.A00.iterator();
                while (it2.hasNext()) {
                    it2.next().AHo(c0cr, c0cp, z);
                }
            }
        }
    }

    @Override // X.C0BZ
    public final void ALc(long j) {
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ALc(j);
        }
    }

    @Override // X.C0BZ
    public final void ALf(String str) {
        C12060fs.A0P(str, 0);
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ALf(str);
        }
    }

    @Override // X.C0BZ
    public final void ALq(boolean z) {
        Iterator<? extends C0BZ> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ALq(z);
        }
    }
}
