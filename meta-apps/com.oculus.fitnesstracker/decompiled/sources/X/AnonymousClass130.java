package X;

import java.util.Map;

/* renamed from: X.130, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass130 extends AbstractRunnableC145113c {
    public static final String __redex_internal_original_name = "StatefulProducerRunnable";
    public final AnonymousClass124 A00;
    public final C13L A01;
    public final C13J A02;
    public final String A03;

    @Override // X.AbstractRunnableC145113c
    public void A02() {
        C13J c13j = this.A02;
        C13L c13l = this.A01;
        String str = this.A03;
        c13j.A79(c13l, str);
        c13j.A5t(c13l, str, null);
        this.A00.A04();
    }

    @Override // X.AbstractRunnableC145113c
    public void A03(Exception exc) {
        C13J c13j = this.A02;
        C13L c13l = this.A01;
        String str = this.A03;
        c13j.A79(c13l, str);
        c13j.A5v(c13l, str, exc, null);
        this.A00.A08(exc);
    }

    @Override // X.AbstractRunnableC145113c
    public void A04(Object obj) {
        if (this instanceof C13D) {
            return;
        }
        if (this instanceof C12I) {
            AbstractC11280sE.A02((AbstractC11280sE) obj);
            return;
        }
        C11Z c11z = (C11Z) obj;
        if (c11z != null) {
            c11z.close();
        }
    }

    @Override // X.AbstractRunnableC145113c
    public void A05(Object obj) {
        C13J c13j = this.A02;
        C13L c13l = this.A01;
        String str = this.A03;
        c13j.A5x(c13l, str, c13j.A79(c13l, str) ? A06(obj) : null);
        this.A00.A07(obj, 1);
    }

    public Map A06(Object obj) {
        String bool;
        if (this instanceof C12I) {
            bool = String.valueOf(AnonymousClass000.A1T(obj));
        } else {
            if (!(this instanceof C140711b)) {
                return null;
            }
            bool = Boolean.toString(AnonymousClass000.A1T(obj));
        }
        return C0G0.A00("createdThumbnail", bool);
    }

    public AnonymousClass130(AnonymousClass124 anonymousClass124, C13L c13l, C13J c13j, String str) {
        this.A00 = anonymousClass124;
        this.A02 = c13j;
        this.A03 = str;
        this.A01 = c13l;
        c13j.A5z(c13l, str);
    }
}
