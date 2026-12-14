package X;

import java.util.Map;

/* renamed from: X.0Ff, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02040Ff {
    public C0DJ A00;

    public int A09(byte b) {
        return 1;
    }

    public abstract byte A0A();

    public abstract double A0B();

    public abstract float A0C();

    public abstract int A0D();

    public abstract long A0E();

    public abstract C0GB A0F();

    public abstract C0Fw A0G();

    public abstract C02080Fp A0H();

    public abstract C0FF A0I();

    public abstract C0FA A0J(Map map);

    public abstract String A0K();

    public abstract short A0L();

    public abstract void A0N();

    public abstract void A0O();

    public abstract void A0P();

    public abstract void A0Q();

    public abstract void A0R();

    public abstract void A0S();

    public abstract void A0T();

    public abstract void A0U();

    public abstract void A0V();

    public abstract void A0W(byte b);

    public abstract void A0X(double d);

    public abstract void A0Y(float f);

    public abstract void A0Z(int i);

    public abstract void A0a(long j);

    public abstract void A0b(C0GB c0gb);

    public abstract void A0c(C0Fw c0Fw);

    public abstract void A0d(C02080Fp c02080Fp);

    public abstract void A0e(C0FF c0ff);

    public abstract void A0f(C0FA c0fa);

    public abstract void A0g(String str);

    public abstract void A0h(short s);

    public abstract void A0i(boolean z);

    public abstract void A0j(byte[] bArr);

    public abstract boolean A0n();

    public abstract byte[] A0o();

    public boolean A0k() {
        throw new C0JJ("Peeking into a list not supported, likely because it's sized");
    }

    public boolean A0l() {
        throw new C0JJ("Peeking into a map not supported, likely because it's sized");
    }

    public boolean A0m() {
        throw new C0JJ("Peeking into a set not supported, likely because it's sized");
    }

    public AbstractC02040Ff(C0DJ c0dj) {
        this.A00 = c0dj;
    }

    public void A0M() {
        A0o();
    }
}
