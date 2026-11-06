package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import java.io.Closeable;
import java.io.IOException;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.29p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C441929p implements C2C0<AbstractC40081ut<InterfaceC40611vl>> {
    public final C442129r A00;
    public final C442229s A01;
    public final Executor A02;
    public final long A03;
    public final C2O3<Resources, InterfaceC40611vl, C29H, C2BZ> A04;

    /* JADX WARN: Incorrect types in method signature: (JLX/29s;LX/2O3<-Landroid/content/res/Resources;-LX/1vl;-LX/29H;+LX/2BZ;>;LX/29r;Ljava/util/concurrent/Executor;)V */
    public C441929p(C442129r c442129r, C442229s c442229s, Executor executor, C2O3 c2o3, long j) {
        C12060fs.A0P(c2o3, 2);
        this.A03 = j;
        this.A01 = c442229s;
        this.A04 = c2o3;
        this.A00 = c442129r;
        this.A02 = executor;
    }

    @Override // X.C2C0
    public final void AEO(C28W c28w) throws Resources.NotFoundException, IOException {
        C440829d c440829d;
        C2BD c2bd;
        C44492Au c44492Au;
        C12060fs.A0P(c28w, 0);
        long j = this.A03;
        C442229s c442229s = this.A01;
        if (j != c442229s.A00 || (c440829d = c442229s.A03) == null) {
            return;
        }
        C44492Au c44492Au2 = c442229s.A0I;
        Resources resources = c440829d.A00;
        C29H c29h = c440829d.A03;
        C12060fs.A0P(c44492Au2, 0);
        C2BZ c2bzA00 = C29x.A00(resources, c29h.A09, c29h.A0Q, c29h.A00);
        if (c2bzA00 == null) {
            c44492Au2.A02(true);
        } else {
            C2TF c2tf = c29h.A0E;
            C44492Au.A00(c44492Au2.A01, c44492Au2.A02, c44492Au2, c2tf != null ? new C2CO(c29h.A07, c2tf) : null, c2bzA00);
        }
        if (c28w.A0A() && (c44492Au = c442229s.A05) != null) {
            c44492Au.A02(true);
        }
        if (c28w.A0A()) {
            Closeable closeable = (Closeable) c28w.A0D();
            try {
                AbstractC40081ut abstractC40081ut = (AbstractC40081ut) closeable;
                C441829o c441829o = c442229s.A0G;
                C2BZ c2bz = c44492Au2.A03;
                Drawable drawable = (!(c2bz instanceof C2BD) || (c2bd = (C2BD) c2bz) == null) ? null : c2bd.A02;
                Throwable thA05 = c28w.A05();
                C2A2 c2a2A00 = C29O.A00(abstractC40081ut, c28w, c442229s, null);
                InterfaceC44762Bv interfaceC44762Bv = c441829o.A01;
                if (interfaceC44762Bv != null) {
                    interfaceC44762Bv.AEU(drawable, thA05, j);
                }
                AtomicLong atomicLong = AbstractC44642Bj.A00;
                String strA0E = AbstractC10410d4.A0E("v", j);
                c441829o.A00.AET(c2a2A00, strA0E, thA05);
                C2H8 c2h8 = c441829o.A02;
                if (c2h8 != null) {
                    c2h8.AET(c2a2A00, strA0E, thA05);
                }
                if (closeable != null) {
                    closeable.close();
                }
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    AbstractC15820nT.A00(closeable, th);
                    throw th2;
                }
            }
        } else {
            C441829o c441829o2 = c442229s.A0G;
            synchronized (c28w) {
            }
            AtomicLong atomicLong2 = AbstractC44642Bj.A00;
            c441829o2.A00.AEt(AbstractC10410d4.A0E("v", j));
        }
        this.A02.execute(new C2C8(c442229s));
        C442129r c442129r = this.A00;
        if (c442129r != null) {
            c442129r.A00(c442229s);
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00a1  */
    @Override // X.C2C0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AFV(X.C28W r15) throws android.content.res.Resources.NotFoundException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 268
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C441929p.AFV(X.28W):void");
    }

    @Override // X.C2C0
    public final void AGQ(C28W c28w) {
        C2BD c2bd;
        Drawable drawable;
        C12060fs.A0P(c28w, 0);
        C442229s c442229s = this.A01;
        C44492Au c44492Au = c442229s.A05;
        C2BZ c2bz = c44492Au != null ? c44492Au.A03 : null;
        if ((c2bz instanceof C2BD) && (c2bd = (C2BD) c2bz) != null && (drawable = c2bd.A02) != null && !c28w.A0A()) {
            C2BA.A00(drawable, c28w.A04());
        }
        C442129r c442129r = this.A00;
        if (c442129r != null) {
            c442129r.A00(c442229s);
        }
    }
}
