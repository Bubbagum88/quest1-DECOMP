package kotlin;

/* loaded from: classes2.dex */
public final class Yz {
    public final int A00;
    public final aK A01;
    public final aK A02;
    public static final aK A03 = aK.A04(":");
    public static final aK A04 = aK.A04(":status");
    public static final aK A06 = aK.A04(":method");
    public static final aK A07 = aK.A04(":path");
    public static final aK A08 = aK.A04(":scheme");
    public static final aK A05 = aK.A04(":authority");

    public final boolean equals(Object obj) {
        if (!(obj instanceof Yz)) {
            return false;
        }
        Yz yz = (Yz) obj;
        return this.A01.equals(yz.A01) && this.A02.equals(yz.A02);
    }

    public final int hashCode() {
        return ((527 + this.A01.hashCode()) * 31) + this.A02.hashCode();
    }

    public final String toString() {
        return C0122Wf.A0D("%s: %s", new Object[]{this.A01.A0A(), this.A02.A0A()});
    }

    public Yz(aK aKVar, aK aKVar2) {
        this.A01 = aKVar;
        this.A02 = aKVar2;
        this.A00 = aKVar.A07() + 32 + aKVar2.A07();
    }

    public Yz(aK aKVar, String str) {
        this(aKVar, aK.A04(str));
    }
}
