package X;

/* renamed from: X.2Hx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45812Hx {
    public static final void A00(AbstractC35291m2 abstractC35291m2, AbstractC45932Io abstractC45932Io, C2HD c2hd) throws NoSuchMethodException, SecurityException {
        AutoCloseable autoCloseable;
        C12060fs.A0V(c2hd, abstractC35291m2);
        C2Ip c2Ip = abstractC45932Io.A00;
        synchronized (c2Ip.A00) {
            autoCloseable = c2Ip.A01.get("androidx.lifecycle.savedstate.vm.tag");
        }
        C36441nt c36441nt = (C36441nt) autoCloseable;
        if (c36441nt == null || c36441nt.A00) {
            return;
        }
        c36441nt.A00(abstractC35291m2, c2hd);
        A01(abstractC35291m2, c2hd);
    }

    public static final void A01(AbstractC35291m2 abstractC35291m2, C2HD c2hd) throws NoSuchMethodException, SecurityException {
        EnumC35191ls enumC35191ls = ((C35141ln) abstractC35291m2).A01;
        if (enumC35191ls == EnumC35191ls.A04 || enumC35191ls.compareTo(EnumC35191ls.A06) >= 0) {
            c2hd.A02();
        } else {
            abstractC35291m2.A04(new C06670Rr(c2hd, 1, abstractC35291m2));
        }
    }
}
