package kotlin;

import java.io.IOException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Deque;
import java.util.logging.Level;

/* loaded from: classes2.dex */
public final class Yp implements Cloneable {
    public boolean A00;
    public final Yq A01;
    public final C0131Yy A02;
    public final Ye A03;
    public final boolean A04;

    public final Yo A00() throws IOException {
        Object th;
        Deque<Yp> deque;
        synchronized (this) {
            if (this.A00) {
                throw AnonymousClass00.A0A("Already Executed");
            }
            this.A00 = true;
        }
        C0151aI c0151aI = C0151aI.A01;
        if (c0151aI instanceof C0153aR) {
            C0189cJ c0189cJ = ((C0153aR) c0151aI).A01;
            Method method = c0189cJ.A00;
            if (method != null) {
                try {
                    th = method.invoke(null, new Object[0]);
                    C0123Wg.A00("response.body().close()", th, c0189cJ.A01);
                } catch (Exception unused) {
                }
            }
            th = null;
        } else {
            th = C0151aI.A00.isLoggable(Level.FINE) ? new Throwable("response.body().close()") : null;
        }
        Ye ye = this.A03;
        ye.A00 = th;
        try {
            Yq yq = this.A01;
            C0125Ya c0125Ya = yq.A0I;
            synchronized (c0125Ya) {
                deque = c0125Ya.A02;
                deque.add(this);
            }
            ArrayList A0P = AnonymousClass00.A0P();
            A0P.addAll(yq.A07);
            A0P.add(ye);
            A0P.add(new Yg(yq.A0H));
            A0P.add(new C0127Ys());
            A0P.add(new Yc(yq));
            A0P.addAll(yq.A08);
            A0P.add(new Yi());
            C0131Yy c0131Yy = this.A02;
            Yo A00 = new Yk(A0P, c0131Yy, null, null, null, 0).A00(c0131Yy);
            C0125Ya.A00(this, deque, c0125Ya);
            return A00;
        } catch (Throwable th2) {
            C0125Ya c0125Ya2 = this.A01.A0I;
            C0125Ya.A00(this, c0125Ya2.A02, c0125Ya2);
            throw th2;
        }
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return new Yp(this.A01, this.A02, this.A04);
    }

    public Yp(Yq yq, C0131Yy c0131Yy, boolean z) {
        this.A01 = yq;
        this.A02 = c0131Yy;
        this.A04 = z;
        this.A03 = new Ye(yq, z);
    }
}
