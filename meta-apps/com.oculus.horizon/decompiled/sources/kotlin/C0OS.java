package kotlin;

/* renamed from: X.0OS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OS extends AbstractC05360hI {
    public int A00;
    public int A01;
    public String A02;
    public C0OS A03 = null;
    public final C0OS A04;

    public final C0OS A01(int i, int i2) {
        C0OS c0os = this.A03;
        if (c0os == null) {
            C0OS c0os2 = new C0OS(this, 1, i, i2);
            this.A03 = c0os2;
            return c0os2;
        }
        ((AbstractC05360hI) c0os).A01 = 1;
        ((AbstractC05360hI) c0os).A00 = -1;
        c0os.A01 = i;
        c0os.A00 = i2;
        c0os.A02 = null;
        return c0os;
    }

    public final C0OS A02(int i, int i2) {
        C0OS c0os = this.A03;
        if (c0os == null) {
            C0OS c0os2 = new C0OS(this, 2, i, i2);
            this.A03 = c0os2;
            return c0os2;
        }
        ((AbstractC05360hI) c0os).A01 = 2;
        ((AbstractC05360hI) c0os).A00 = -1;
        c0os.A01 = i;
        c0os.A00 = i2;
        c0os.A02 = null;
        return c0os;
    }

    public final String toString() {
        char c;
        StringBuilder sbA0c = AnonymousClass000.A0c(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                sbA0c.append('{');
                String str = this.A02;
                char c2 = '?';
                if (str != null) {
                    c2 = '\"';
                    sbA0c.append('\"');
                    C05260h1.A00(str, sbA0c);
                }
                sbA0c.append(c2);
                c = '}';
            } else {
                sbA0c.append('[');
                int i2 = super.A00;
                if (i2 < 0) {
                    i2 = 0;
                }
                sbA0c.append(i2);
                c = ']';
            }
            sbA0c.append(c);
        } else {
            sbA0c.append("/");
        }
        return sbA0c.toString();
    }

    public C0OS(C0OS c0os, int i, int i2, int i3) {
        super.A01 = i;
        this.A04 = c0os;
        this.A01 = i2;
        this.A00 = i3;
        super.A00 = -1;
    }
}
