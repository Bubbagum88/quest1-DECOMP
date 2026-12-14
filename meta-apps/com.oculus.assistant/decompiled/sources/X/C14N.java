package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.lang.reflect.Method;
import java.util.Deque;
import java.util.logging.Level;

/* renamed from: X.14N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14N implements Cloneable {
    public boolean A00;
    public final C14H A01;
    public final C133313s A02;
    public final C14E A03;
    public final boolean A04;

    public final void A02(C11I c11i) {
        Object th;
        synchronized (this) {
            if (this.A00) {
                throw AnonymousClass000.A0A("Already Executed");
            }
            this.A00 = true;
        }
        C14M c14m = C14M.A01;
        if (c14m instanceof C14K) {
            C15R c15r = ((C14K) c14m).A01;
            Method method = c15r.A00;
            if (method != null) {
                try {
                    th = method.invoke(null, new Object[0]);
                    C0S9.A1D("response.body().close()", th, c15r.A01);
                } catch (Exception unused) {
                }
            }
            th = null;
        } else {
            th = C14M.A00.isLoggable(Level.FINE) ? new Throwable("response.body().close()") : null;
        }
        this.A03.A00 = th;
        C14X c14x = this.A01.A0H;
        C14D c14d = new C14D(c11i, this);
        synchronized (c14x) {
            Deque deque = c14x.A02;
            if (deque.size() >= 64 || C14X.A00(c14x, c14d) >= 5) {
                c14x.A01.add(c14d);
            } else {
                deque.add(c14d);
                C14X.A01(c14x).execute(c14d);
            }
        }
    }

    public final String A00() {
        C132713m c132713m = this.A02.A03;
        C132813n c132813n = new C132813n();
        if (c132813n.A03("/...", c132713m) != AnonymousClass001.A00) {
            c132813n = null;
        }
        int length = OacrConstants.AUTO_SPEECH_DOMAIN.length();
        c132813n.A03 = C132713m.A03(OacrConstants.AUTO_SPEECH_DOMAIN, " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        c132813n.A02 = C132713m.A03(OacrConstants.AUTO_SPEECH_DOMAIN, " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        return c132813n.A04().toString();
    }

    public final void A01() {
        AnonymousClass158 anonymousClass158;
        C14J c14j;
        C14E c14e = this.A03;
        c14e.A04 = true;
        C14I c14i = c14e.A01;
        if (c14i != null) {
            synchronized (c14i.A08) {
                c14i.A04 = true;
                anonymousClass158 = c14i.A03;
                c14j = c14i.A02;
            }
            if (anonymousClass158 != null) {
                anonymousClass158.cancel();
            } else if (c14j != null) {
                C132613l.A06(c14j.A03);
            }
        }
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        return new C14N(this.A01, this.A02, this.A04);
    }

    public C14N(C14H c14h, C133313s c133313s, boolean z) {
        this.A01 = c14h;
        this.A02 = c133313s;
        this.A04 = z;
        this.A03 = new C14E(c14h, z);
    }
}
